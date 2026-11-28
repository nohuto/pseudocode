/*
 * XREFs of ?GetFilterName@CFilterCondition@@UEAAJW4FC_FILTERNAME@@PEAPEAG@Z @ 0x180532CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterCondition::GetFilterName(__int64 a1, int a2, LPWSTR *a3)
{
  const WCHAR *v3; // rcx
  HRESULT result; // eax

  *a3 = 0LL;
  if ( !a2 )
  {
    v3 = *(const WCHAR **)(a1 + 24);
    return SHStrDupW(v3, a3);
  }
  result = -2147467259;
  if ( a2 == 1 )
  {
    v3 = *(const WCHAR **)(a1 + 32);
    if ( v3 )
      return SHStrDupW(v3, a3);
  }
  return result;
}
