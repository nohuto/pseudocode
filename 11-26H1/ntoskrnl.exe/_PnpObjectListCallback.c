/*
 * XREFs of _PnpObjectListCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlStringCchCopyExW
 */

__int64 __fastcall PnpObjectListCallback(__int64 a1, __int64 a2, const wchar_t *a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v7; // esi
  unsigned int v8; // eax

  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a3[v4] );
  if ( !*(_QWORD *)a4 || (unsigned __int8)guard_dispatch_icall_no_overrides(a1, a3, 0LL, *(_QWORD *)(a4 + 8)) )
  {
    *(_DWORD *)(a4 + 28) += v4 + 1;
    v7 = v4 + 1;
    v8 = *(_DWORD *)(a4 + 24);
    if ( v8 > (int)v4 + 1 )
    {
      RtlStringCchCopyExW(*(NTSTRSAFE_PWSTR *)(a4 + 16), v8, a3, 0LL, 0LL, 0x900u);
      *(_QWORD *)(a4 + 16) += 2LL * v7;
      *(_DWORD *)(a4 + 24) -= v7;
    }
  }
  return 0LL;
}
