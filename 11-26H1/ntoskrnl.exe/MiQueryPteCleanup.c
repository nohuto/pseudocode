/*
 * XREFs of MiQueryPteCleanup
 * Callers:
 *     MiGetWorkingSetInfoList
 * Callees:
 *     ExFreePoolWithTag
 *     KiUnstackDetachProcess
 *     MiModeCopyExceptionFilterEx
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockPageTableInternal
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetShared
 *     MmUnlockPages
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiQueryPteCleanup(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  ULONG_PTR v10; // rcx
  void *v11; // r14
  volatile void *v12; // rcx
  volatile void *v13; // rdx
  size_t v14; // r8

  v8 = *(_QWORD *)(a2 + 112);
  if ( v8 )
  {
    MiUnlockProtoPoolPage(v8, 0x11u);
    *(_QWORD *)(a2 + 112) = 0LL;
    *(_QWORD *)(a2 + 104) = 0LL;
  }
  v9 = *(_QWORD *)(a2 + 40);
  if ( v9 )
  {
    MiUnlockPageTableInternal(*(_QWORD *)a2, v9);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  LOBYTE(v9) = *(_BYTE *)(a2 + 48);
  if ( (_BYTE)v9 != 17 )
  {
    MiUnlockWorkingSetShared(*(_QWORD *)a2, v9);
    *(_BYTE *)(a2 + 48) = 17;
  }
  v10 = *(_QWORD *)(a2 + 32);
  if ( v10 )
  {
    MiUnlockAndDereferenceVadShared(v10);
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  if ( *(_BYTE *)(a2 + 51) )
  {
    KiUnstackDetachProcess(a2 + 56, 0);
  }
  v11 = *(void **)(a2 + 24);
  if ( v11 )
  {
    MmUnlockPages(*(PMDL *)(a2 + 24));
    ExFreePoolWithTag(v11, 0);
  }
  else
  {
    v12 = *(volatile void **)(a1 + 8);
    v13 = (volatile void *)(a2 + 120);
    v14 = (a3 - a2 - 120) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( *(_BYTE *)(a1 + 32) )
    {
      RtlCopyToUser(v12, v13, v14);
    }
    else
    {
      RtlCopyVolatileMemory(v12, v13, v14);
    }
  }
  return a4;
}
