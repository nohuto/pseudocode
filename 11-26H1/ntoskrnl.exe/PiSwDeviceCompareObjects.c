/*
 * XREFs of PiSwDeviceCompareObjects
 * Callers:
 *     <none>
 * Callees:
 *     _wcsicmp
 */

__int64 __fastcall PiSwDeviceCompareObjects(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  int v5; // r8d
  __int64 result; // rax

  v3 = *a2;
  v4 = *a3;
  v5 = wcsicmp(*(const wchar_t **)(*a2 + 16), *(const wchar_t **)(*a3 + 16));
  if ( !v5 )
  {
    v5 = wcsicmp(*(const wchar_t **)(v3 + 8), *(const wchar_t **)(v4 + 8));
  }
  result = 0LL;
  if ( v5 >= 0 )
  {
    LOBYTE(result) = v5 <= 0;
    return (unsigned int)(result + 1);
  }
  return result;
}
