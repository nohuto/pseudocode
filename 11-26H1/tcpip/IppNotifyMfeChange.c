/*
 * XREFs of IppNotifyMfeChange @ 0x140196194
 * Callers:
 *     IppMfeSetTimeOut @ 0x14001F238 (IppMfeSetTimeOut.c)
 *     IppForwardMulticastPackets @ 0x1400D83D4 (IppForwardMulticastPackets.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppNotifyMfeChange(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 ***a7)
{
  __int64 v7; // rbp
  unsigned int v12; // r10d
  PIO_WORKITEM *Pool2; // rbx
  __int64 v14; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v17; // r8
  struct _IO_WORKITEM *v18; // r15
  int v19; // esi
  __int64 v20; // rsi
  __int64 v21; // rcx
  unsigned int v22; // edi
  char *v23; // rax
  _DWORD *v24; // rsi
  __int64 **v25; // rdi
  __int64 *v26; // rdx
  void *v27; // rcx
  __int64 v28; // r9
  size_t v29; // rbp
  __int64 *v30; // rdx
  int v31; // r12d
  __int64 v32; // rax
  char *v33; // rdx

  v7 = *(_QWORD *)(a1 + 40);
  if ( !RoReferenceEx((volatile signed __int32 *)(v7 + 19536)) )
    return 3221225473LL;
  if ( !*(_BYTE *)(*(_QWORD *)(v7 + 19528) + 49LL) )
  {
LABEL_6:
    IppDereferenceNsiClientContext(v7);
    return 3221225473LL;
  }
  Pool2 = (PIO_WORKITEM *)ExAllocatePool2(64LL, v12 + 16LL, 1735290953LL);
  if ( !Pool2 )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"Mfe work item context (IPNG)");
    goto LABEL_6;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  v18 = WorkItem;
  if ( !WorkItem )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v17,
        L"Mfe work item (IPNG)");
    ExFreePoolWithTag(Pool2, 0);
    goto LABEL_6;
  }
  *Pool2 = WorkItem;
  Pool2[1] = (PIO_WORKITEM)a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
    __fastfail(0xEu);
  *((_DWORD *)Pool2 + 4) = a2;
  if ( !a2 )
    goto LABEL_17;
  v19 = a2 - 1;
  if ( v19 )
  {
    if ( v19 == 1 )
    {
LABEL_17:
      *((_DWORD *)Pool2 + 5) = *(_DWORD *)(a4 + 8);
      v20 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
      v21 = *(_QWORD *)(v20 + 8);
      v22 = *(_DWORD *)(v21 + 40) - *(_DWORD *)(v20 + 16);
      if ( v22 >= 0x100 )
        v22 = 256;
      if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
        v23 = *(char **)(v21 + 24);
      else
        v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
      v33 = &v23[*(unsigned int *)(v20 + 16)];
      *((_DWORD *)Pool2 + 7) = v22;
      memmove(Pool2 + 4, v33, v22);
    }
  }
  else
  {
    v24 = Pool2 + 3;
    *((_DWORD *)Pool2 + 5) = a6;
    v25 = *a7;
    while ( v25 != (__int64 **)a7 )
    {
      v26 = v25[6];
      v27 = v24 + 1;
      v28 = v26[5];
      v29 = *(unsigned __int16 *)(*(_QWORD *)(v28 + 16) + 6LL);
      *v24 = *(_DWORD *)v26;
      v30 = v25[3];
      v31 = 8 * v29;
      if ( (int *)v28 == &Ipv4Global )
      {
        memmove(v27, v30, v29);
        memmove(v24 + 2, v25[4], (unsigned int)v29);
        v32 = 16LL;
        v24[3] = v31;
      }
      else
      {
        memmove(v27, v30, v29);
        memmove(v24 + 5, v25[4], v29);
        v32 = 40LL;
        v24[9] = v31;
      }
      v25 = (__int64 **)*v25;
      v24 = (_DWORD *)((char *)v24 + v32);
    }
  }
  IoQueueWorkItem(v18, (PIO_WORKITEM_ROUTINE)IppNotifyMfeChangeWorker, DelayedWorkQueue, Pool2);
  return 0LL;
}
