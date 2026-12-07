/*
 * XREFs of KsepCacheReset
 * Callers:
 *     KseResetDeviceCache
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall KsepCacheReset(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  __int64 result; // rax
  unsigned int i; // edx
  __int64 v7; // rcx
  _QWORD *v8; // rcx

  v1 = (_QWORD *)(a1 + 32);
  v3 = *(_QWORD **)(a1 + 32);
  while ( v3 != v1 )
  {
    v4 = (__int64)(v3 - 3);
    v3 = (_QWORD *)*v3;
    result = guard_dispatch_icall_no_overrides(v4);
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 12); *v8 = v8 )
  {
    v7 = i++;
    v8 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 16 * v7);
    v8[1] = v8;
  }
  *(_QWORD *)(a1 + 40) = v1;
  *v1 = v1;
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}
