/*
 * XREFs of MiWriteSegmentSignatureFlags
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     SeCompareSigningLevels
 */

char __fastcall MiWriteSegmentSignatureFlags(__int64 a1, __int64 a2)
{
  signed __int8 v2; // bl
  char v3; // bp
  signed __int8 v4; // di
  __int64 v5; // r14
  bool v6; // zf
  int v7; // eax

  v2 = *(_BYTE *)(a1 + 15);
  v3 = a2 & 0xF;
  v4 = a2;
  v5 = a1;
  do
  {
    LOBYTE(a2) = 12;
    LOBYTE(a1) = v2 & 0xF;
    if ( (unsigned int)SeCompareSigningLevels(a1, a2) )
    {
      LOBYTE(a2) = v2 & 0xF;
      LOBYTE(a1) = v3;
      v7 = SeCompareSigningLevels(a1, a2);
      if ( !v7 )
      {
        break;
      }
    }
    LOBYTE(v7) = _InterlockedCompareExchange8((volatile signed __int8 *)(v5 + 15), v4, v2);
    v6 = v2 == (signed __int8)v7;
    v2 = v7;
  }
  while ( !v6 );
  return v7;
}
