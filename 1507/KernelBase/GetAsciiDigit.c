/*
 * XREFs of GetAsciiDigit @ 0x1800A0F78
 * Callers:
 *     FoldDigits @ 0x1800A0C64 (FoldDigits.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetAsciiDigit(__int64 a1, unsigned __int16 a2)
{
  __int16 v3; // dx

  v3 = *(_WORD *)(a1
                + 2
                * ((a2 & 0xF)
                 + (unsigned __int64)*(unsigned __int16 *)(a1
                                                         + 2
                                                         * (((unsigned __int8)a2 >> 4)
                                                          + (unsigned __int64)*(unsigned __int16 *)(a1 + 2LL * HIBYTE(a2))))));
  if ( v3 )
    return (unsigned __int8)(a2 + v3);
  else
    return a2;
}
