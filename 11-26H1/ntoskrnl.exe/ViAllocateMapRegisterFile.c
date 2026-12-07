/*
 * XREFs of ViAllocateMapRegisterFile
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfBuildScatterGatherList
 *     VfGetScatterGatherList
 *     VfHalAllocateMapRegisters
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInterlockedInsertHeadList
 *     IoAllocateMdl
 *     IoFreeMdl
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 *     MmGetPhysicalAddress
 *     MmMapLockedPagesSpecifyCache
 *     RtlFindClearBitsAndSet
 *     ViFreeToContiguousMemory
 */

char *__fastcall ViAllocateMapRegisterFile(__int64 a1, unsigned int a2)
{
  unsigned int v3; // esi
  char *Pool2; // rax
  char *v5; // rdi
  PMDL Mdl; // r14
  PVOID v7; // rax
  struct _MDL *v8; // rbx
  char *i; // r13
  __int64 v10; // r15
  ULONG v11; // ebx
  KIRQL v12; // r12
  ULONG ClearBitsAndSet; // eax
  __int64 v14; // rax
  PVOID v15; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  PVOID v17; // rax
  int v19; // ebx
  char *j; // rsi
  __int64 v21; // rdx
  void *v22; // rcx
  struct _MDL *v23; // [rsp+80h] [rbp+8h]

  v3 = a2;
  if ( a2 + *(_DWORD *)(a1 + 192) <= 0x20 )
  {
    if ( a2 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 32 * (a2 - 1) + 120, 'VlaH');
      v5 = Pool2;
      if ( Pool2 )
      {
        *((_DWORD *)Pool2 + 7) = v3;
        Mdl = IoAllocateMdl(0LL, v3 << 12, 0, 0, 0LL);
        if ( Mdl )
        {
          v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int64)v3 << 12, 'VlaH');
          *((_QWORD *)v5 + 9) = v7;
          if ( v7 )
          {
            v8 = Mdl + 1;
            for ( i = v5 + 88; ; i += 32 )
            {
              v23 = v8;
              if ( !v3 )
              {
                break;
              }
              v10 = 0LL;
              if ( *(_QWORD *)(a1 + 296) )
              {
                v11 = *((_DWORD *)v5 + 7) - v3;
                v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
                ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(a1 + 328), 1u, v11);
                if ( ClearBitsAndSet != -1 )
                {
                  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 296) + 8LL * ClearBitsAndSet);
                }
                KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 312), v12);
                v8 = v23;
              }
              *((_QWORD *)i + 2) = v10;
              if ( v10 )
              {
                v14 = 344LL;
              }
              else
              {
                v15 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x3000uLL, 'VlaH');
                *((_QWORD *)i + 2) = v15;
                if ( !v15 )
                {
                  goto LABEL_19;
                }
                v14 = 348LL;
              }
              _InterlockedIncrement((volatile signed __int32 *)(v14 + a1));
              memset_0(*((void **)i + 2), 15, 0x3000uLL);
              PhysicalAddress = MmGetPhysicalAddress((PVOID)(*((_QWORD *)i + 2) + 4096LL));
              --v3;
              v8->Next = (struct _MDL *)((unsigned __int64)PhysicalAddress.QuadPart >> 12);
              v8 = (struct _MDL *)((char *)v8 + 8);
            }
            Mdl->MdlFlags |= 2u;
            v17 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
            *((_QWORD *)v5 + 8) = v17;
            if ( v17 )
            {
              *((_QWORD *)v5 + 7) = Mdl;
              *(_DWORD *)v5 = -1393569779;
              *((_QWORD *)v5 + 10) = 0LL;
              ExInterlockedInsertHeadList((PLIST_ENTRY)(a1 + 136), (PLIST_ENTRY)(v5 + 8), (PKSPIN_LOCK)(a1 + 152));
              return v5;
            }
          }
        }
LABEL_19:
        v19 = *((_DWORD *)v5 + 7);
        for ( j = v5 + 88; v19; --v19 )
        {
          v21 = *((_QWORD *)j + 2);
          if ( !v21 )
          {
            break;
          }
          if ( !(unsigned int)ViFreeToContiguousMemory(a1, v21, *((_DWORD *)v5 + 7) - v19) )
          {
            ExFreePoolWithTag(*((PVOID *)j + 2), 0);
          }
          j += 32;
        }
        if ( Mdl )
        {
          IoFreeMdl(Mdl);
        }
        v22 = (void *)*((_QWORD *)v5 + 9);
        if ( v22 )
        {
          ExFreePoolWithTag(v22, 0);
        }
        ExFreePoolWithTag(v5, 0);
      }
    }
  }
  return 0LL;
}
