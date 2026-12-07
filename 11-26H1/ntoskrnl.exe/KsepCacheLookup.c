/*
 * XREFs of KsepCacheLookup
 * Callers:
 *     KseAddHardwareId
 *     KseLookupHardwareId
 *     KsepDbCacheInsertDevice
 *     KsepDbCacheQueryDevice
 *     KseQueryDeviceDataList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

_QWORD *__fastcall KsepCacheLookup(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  _QWORD *i; // rdi
  _QWORD *result; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // r8
  _QWORD *v10; // rdx

  v4 = guard_dispatch_icall_no_overrides(a2);
  for ( i = *(_QWORD **)(*(_QWORD *)(a1 + 16) + 16LL * (v4 % *(_DWORD *)(a1 + 12))); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL * (v4 % *(_DWORD *)(a1 + 12))) )
    {
      ++*(_DWORD *)(a1 + 52);
      return 0LL;
    }
    if ( v4 == *((_DWORD *)i - 2) && (unsigned int)guard_dispatch_icall_no_overrides(a2, i - 1) )
    {
      break;
    }
  }
  v7 = i + 2;
  v8 = i[2];
  if ( *(_QWORD **)(v8 + 8) != i + 2
    || (v9 = (_QWORD *)i[3], (_QWORD *)*v9 != v7)
    || (*v9 = v8, *(_QWORD *)(v8 + 8) = v9, v10 = *(_QWORD **)(a1 + 40), *v10 != a1 + 32) )
  {
    __fastfail(3u);
  }
  *v7 = a1 + 32;
  result = i - 1;
  i[3] = v10;
  *v10 = v7;
  *(_QWORD *)(a1 + 40) = v7;
  ++*(_DWORD *)(a1 + 48);
  return result;
}
