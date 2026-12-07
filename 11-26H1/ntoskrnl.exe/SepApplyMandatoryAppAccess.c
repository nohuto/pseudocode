/*
 * XREFs of SepApplyMandatoryAppAccess
 * Callers:
 *     SepMandatoryAccessCheck
 * Callees:
 *     RtlIsValidAntiTamperSid
 *     SepSidInToken
 *     SepSidInTokenSidHash
 */

void __fastcall SepApplyMandatoryAppAccess(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rbp

  if ( *(_QWORD *)(a1 + 1176) )
  {
    if ( SepSidInToken(a1, 0LL, (unsigned __int8 *)(a2 + 8), 0, 0, 0) )
    {
      v6 = a2 + 4LL * *(unsigned __int8 *)(a2 + 9);
      if ( RtlIsValidAntiTamperSid(v6 + 16)
        && SepSidInTokenSidHash(a1 + 1192, 0LL, (unsigned __int8 *)(v6 + 16), 0, 0, 0) )
      {
        *a3 |= *(_DWORD *)(a2 + 4);
      }
    }
  }
}
