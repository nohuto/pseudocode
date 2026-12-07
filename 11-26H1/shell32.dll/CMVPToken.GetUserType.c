/*
 * XREFs of ?GetUserType@CMVPToken@@UEAAJKPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CMVPToken::GetUserType(CMVPToken *this, __int64 a2, unsigned __int16 **a3)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, a2, &pszStart, a3);
}
