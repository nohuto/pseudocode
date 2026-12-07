/*
 * XREFs of ObpCallPreOperationCallbacks
 * Callers:
 *     ObpCreateHandle
 *     ObpPreInterceptHandleDuplicate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExReleaseRundownProtection_0
 *     KeCallbackValidationEpilogue
 *     KeCallbackValidationPrologue
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpCallPostOperationCallbacks
 *     ObpLockObjectTypeShared
 *     ObpUnlockObjectType
 */

__int64 __fastcall ObpCallPreOperationCallbacks(__int64 a1, __int64 a2, _QWORD *a3)
{
  _EX_RUNDOWN_REF **v3; // r13
  _EX_RUNDOWN_REF *v4; // r12
  _QWORD *v5; // r15
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // rbx
  _EX_RUNDOWN_REF *i; // rsi
  unsigned __int64 Count; // rbx
  _QWORD *Pool2; // rax
  _QWORD *v14; // rax
  __int128 v15; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h]
  __int128 v17; // [rsp+40h] [rbp-10h]
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  v3 = (_EX_RUNDOWN_REF **)(a1 + 200);
  v15 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v9 = a1;
  v19 = 0LL;
  --CurrentThread->KernelApcDisable;
  ObfReferenceObjectWithTag(*(PVOID *)(a2 + 8), 'bCbO');
  ObpLockObjectTypeShared(v9);
  for ( i = *v3; i != (_EX_RUNDOWN_REF *)v3; i = (_EX_RUNDOWN_REF *)i->Count )
  {
    if ( (HIDWORD(i[2].Ptr) & 1) != 0 && (i[2].Count & *(_DWORD *)a2) != 0 )
    {
      if ( ExAcquireRundownProtection_0(i + 7) )
      {
        ObpUnlockObjectType(v9);
        if ( v4 )
        {
          ExReleaseRundownProtection_0(v4);
          v4 = 0LL;
        }
        if ( i[6].Count )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'lFbO');
          v5 = Pool2;
          if ( !Pool2 )
          {
            ExReleaseRundownProtection_0(i + 7);
            if ( (_QWORD *)*a3 == a3 )
            {
              KeLeaveCriticalRegion();
              ObfDereferenceObjectWithTag(*(PVOID *)(a2 + 8), 'bCbO');
            }
            else
            {
              *(_QWORD *)&v15 = *(_QWORD *)a2;
              v16 = *(unsigned __int64 *)(a2 + 16);
              *((_QWORD *)&v15 + 1) = *(_QWORD *)(a2 + 8);
              v17 = 0xC000009AuLL;
              ObpCallPostOperationCallbacks((__int64)&v15, a3);
            }
            return 3221225626LL;
          }
          Pool2[2] = i;
          Pool2[3] = 0LL;
          v14 = (_QWORD *)a3[1];
          if ( (_QWORD *)*v14 != a3 )
          {
            __fastfail(3u);
          }
          *v5 = a3;
          v5[1] = v14;
          *v14 = v5;
          a3[1] = v5;
        }
        if ( i[5].Count )
        {
          Count = i[3].Count;
          KeCallbackValidationPrologue((__int64)&v19);
          guard_dispatch_icall_no_overrides(*(_QWORD *)(Count + 8), a2);
          KeCallbackValidationEpilogue((__int64)&v19, i[5].Count, 0x101u);
          if ( i[6].Count )
          {
            v5[3] = *(_QWORD *)(a2 + 24);
          }
          else
          {
            v4 = i + 7;
          }
          v9 = a1;
          *(_QWORD *)(a2 + 24) = 0LL;
        }
        ObpLockObjectTypeShared(v9);
      }
      v3 = (_EX_RUNDOWN_REF **)(v9 + 200);
    }
  }
  ObpUnlockObjectType(v9);
  if ( v4 )
  {
    ExReleaseRundownProtection_0(v4);
  }
  if ( (_QWORD *)*a3 == a3 )
  {
    ObfDereferenceObjectWithTag(*(PVOID *)(a2 + 8), 'bCbO');
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
