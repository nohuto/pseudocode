/*
 * XREFs of KsepCacheUninitialize
 * Callers:
 *     KseInitialize
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepPoolFreePaged
 */

void __fastcall KsepCacheUninitialize(__int64 a1)
{
  _QWORD *v1; // rsi
  _QWORD *v3; // rdi
  __int64 v4; // rcx

  v1 = (_QWORD *)(a1 + 32);
  v3 = *(_QWORD **)(a1 + 32);
  while ( v3 != v1 )
  {
    v4 = (__int64)(v3 - 3);
    v3 = (_QWORD *)*v3;
    guard_dispatch_icall_no_overrides(v4);
  }
  KsepPoolFreePaged(*(void **)(a1 + 16));
  KsepPoolFreePaged((void *)a1);
}
