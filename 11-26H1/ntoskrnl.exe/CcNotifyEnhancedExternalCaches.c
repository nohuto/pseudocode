/*
 * XREFs of CcNotifyEnhancedExternalCaches
 * Callers:
 *     CcNotifyExternalCachesInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 */

void __fastcall CcNotifyEnhancedExternalCaches(int a1, __int64 a2, __int64 a3)
{
  KIRQL v5; // r14
  _QWORD *i; // rdi
  int v7; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+28h] [rbp-50h]
  __int64 v9; // [rsp+30h] [rbp-48h]
  __int64 v10; // [rsp+38h] [rbp-40h]
  __int64 v11; // [rsp+40h] [rbp-38h]

  memset_0(&v7, 0, 0x40uLL);
  v5 = KeAcquireSpinLockRaiseToDpc(&CcExternalCacheListLock);
  for ( i = *(_QWORD **)(a3 + 1264); i != (_QWORD *)(a3 + 1264); i = (_QWORD *)*i )
  {
    v7 = 1;
    v8 = 0LL;
    v9 = 0LL;
    v11 = 0LL;
    v10 = 0LL;
    if ( a1 == 4 || a1 == 8 )
    {
      goto LABEL_6;
    }
    if ( a1 != 16 )
    {
      if ( a1 != 32 )
      {
        goto LABEL_8;
      }
LABEL_6:
      v8 = *(_QWORD *)(a3 + 1016);
      v9 = *(unsigned int *)(a3 + 1040);
    }
    v10 = 0x80000LL;
    v11 = 0x40000LL;
LABEL_8:
    guard_dispatch_icall_no_overrides((__int64)(i - 4), &v7);
  }
  KeReleaseSpinLock(&CcExternalCacheListLock, v5);
}
