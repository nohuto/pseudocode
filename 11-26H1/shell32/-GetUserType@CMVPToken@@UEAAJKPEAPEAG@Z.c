/*
 * XREFs of ?GetUserType@CMVPToken@@UEAAJKPEAPEAG@Z @ 0x18043A600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPToken::GetUserType(CMVPToken *this, __int64 a2, unsigned __int16 **a3)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, a2, &pszStart, a3);
}
