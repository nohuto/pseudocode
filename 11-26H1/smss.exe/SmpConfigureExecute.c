/*
 * XREFs of SmpConfigureExecute
 * Callers:
 *     <none>
 * Callees:
 *     SmpSaveRegistryValue
 */

__int64 __fastcall SmpConfigureExecute(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4, int a5, __int64 a6)
{
  __int64 result; // rax
  _UNICODE_STRING *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  result = SmpSaveRegistryValue((_UNICODE_STRING **)(a6 + 40), a3, 0LL, 1, &v7);
  if ( (int)result >= 0 )
  {
    ++*(_DWORD *)a6;
    *(_DWORD *)(a6 + 4) += v7[1].Length + 2;
  }
  return result;
}
