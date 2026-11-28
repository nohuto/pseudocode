/*
 * XREFs of ?OnCompareCategory@CDetailCategorizer@@MEAAHKK@Z @ 0x180221A00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCategoryName@CDetailCategorizer@@AEAAJKPEAPEAG@Z @ 0x180223F5C (-_GetCategoryName@CDetailCategorizer@@AEAAJKPEAPEAG@Z.c)
 *     StrCmpLogicalRestricted @ 0x180555C5C (StrCmpLogicalRestricted.c)
 */

__int64 __fastcall CDetailCategorizer::OnCompareCategory(CDetailCategorizer *this, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  PCWSTR psz1; // [rsp+28h] [rbp-30h] BYREF

  v4 = a2 - a3;
  if ( (int)CDetailCategorizer::_GetCategoryName(this, a2, (unsigned __int16 **)&psz1) >= 0 )
  {
    if ( (int)CDetailCategorizer::_GetCategoryName(this, a3, (unsigned __int16 **)&pv) >= 0 )
    {
      v4 = StrCmpLogicalRestricted(psz1, (PCWSTR)pv);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree((LPVOID)psz1);
  }
  return v4;
}
