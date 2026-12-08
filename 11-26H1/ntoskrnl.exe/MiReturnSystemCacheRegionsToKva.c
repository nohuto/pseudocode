/*
 * XREFs of MiReturnSystemCacheRegionsToKva
 * Callers:
 *     MiDeleteUnmappedSystemCacheViews
 * Callees:
 *     ExFreePoolWithTag
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiReturnSystemVa
 *     MiSetSystemCacheReverseMap
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiReturnSystemCacheRegionsToKva(__int64 a1, _QWORD **a2)
{
  _KPROCESS *v4; // r12
  _QWORD *v5; // r14
  _QWORD *v6; // rax
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  char v9; // di
  __int64 v10; // rcx
  __int64 v11; // rdx

  v4 = (_KPROCESS *)(a1 + 22592);
  while ( 1 )
  {
    v5 = *a2;
    if ( *a2 == a2 )
    {
      break;
    }
    if ( (_QWORD **)v5[1] != a2 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *a2 = v6;
    v6[1] = a2;
    v7 = v5[2];
    v8 = (((((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v9 = MiLockWorkingSetShared(v4);
    MiLockPageTableInternal((__int64)v4, v8, 0);
    MiSetSystemCacheReverseMap(v10, v7, 0LL);
    MiUnlockPageTableInternal((__int64)v4, v8);
    LOBYTE(v11) = v9;
    MiUnlockWorkingSetShared((__int64)v4, v11);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2768));
    MiReturnSystemVa(v7, v7 + 0x200000, 7);
    ExFreePoolWithTag(v5, 0);
  }
}
