/*
 * XREFs of IppNotifyDad
 * Callers:
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

void __fastcall IppNotifyDad(__int64 a1, unsigned int a2, int a3, __int64 a4, size_t Size)
{
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  char *Pool2; // rdi
  __int64 v12; // r8
  const wchar_t *v13; // r9
  PIO_WORKITEM WorkItem; // rax
  __int64 v15; // rdx
  _IO_WORKITEM *v16; // rbp
  int v17; // esi
  __int64 i; // rdx

  v9 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v10 = (v9 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v9) >> 1)) >> 8;
  if ( (unsigned int)(v10 - LastDadTickTime) >= 0x258 || !LastDadTickTime )
  {
    LastDadTickTime = v10;
    if ( !(_DWORD)v10 )
    {
      LastDadTickTime = -1;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'gnpI');
    if ( !Pool2 )
    {
      if ( unk_140236823 >= 0 )
      {
        return;
      }
      v13 = L"DAD notify context (IPNG)";
      goto LABEL_8;
    }
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    v15 = 0LL;
    v16 = WorkItem;
    if ( WorkItem )
    {
      if ( a2 )
      {
        do
        {
          Pool2[v15 + 8] = *(_BYTE *)(a1 + v15);
          v15 = (unsigned int)(v15 + 1);
        }
        while ( (unsigned int)v15 < a2 );
      }
      if ( a4 )
      {
        v17 = Size;
        for ( i = 0LL; (unsigned int)i < (unsigned int)Size; i = (unsigned int)(i + 1) )
        {
          Pool2[i + 24] = *(_BYTE *)(a4 + i);
        }
      }
      else
      {
        v17 = Size;
        if ( (_DWORD)Size )
        {
          memset(Pool2 + 24, 0, (unsigned int)Size);
        }
      }
      *(_QWORD *)Pool2 = v16;
      *((_DWORD *)Pool2 + 15) = a2;
      *((_DWORD *)Pool2 + 16) = v17;
      *((_DWORD *)Pool2 + 17) = -1073737625;
      *((_DWORD *)Pool2 + 14) = a3;
      IoQueueWorkItem(v16, IppNotifyDadWorker, DelayedWorkQueue, Pool2);
    }
    else
    {
      ExFreePoolWithTag(Pool2, 0);
      if ( unk_140236823 < 0 )
      {
        v13 = L"DAD notify workitem (IPNG)";
LABEL_8:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, v13);
      }
    }
  }
}
