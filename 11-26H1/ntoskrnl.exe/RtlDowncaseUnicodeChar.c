/*
 * XREFs of RtlDowncaseUnicodeChar
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

WCHAR __stdcall RtlDowncaseUnicodeChar(WCHAR SourceCharacter)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int64 v2; // r9
  __int64 v3; // r10

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( (unsigned int)v2 >= 0x41 )
  {
    if ( (unsigned int)v2 <= 0x5A )
    {
      LOWORD(v2) = v2 + 32;
    }
    else
    {
      v3 = CurrentServerSiloGlobals[151];
      if ( v3 && (unsigned __int16)v2 >= 0xC0u )
      {
        LOWORD(v2) = *(_WORD *)(v3
                              + 2
                              * ((v2 & 0xF)
                               + *(unsigned __int16 *)(v3
                                                     + 2LL
                                                     * (((unsigned __int8)v2 >> 4)
                                                      + (unsigned int)*(unsigned __int16 *)(v3 + 2 * (v2 >> 8))))))
                   + v2;
      }
    }
  }
  return v2;
}
