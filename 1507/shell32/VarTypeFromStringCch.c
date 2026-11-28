/*
 * XREFs of VarTypeFromStringCch @ 0x180556930
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x18051E1E4 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall VarTypeFromStringCch(PCWSTR psz1, int nChar, _WORD *a3)
{
  LPCWSTR *v4; // rdi
  unsigned int v7; // esi
  int v8; // ebx

  v4 = (LPCWSTR *)&off_1806B3110;
  v7 = -2147467259;
  v8 = 0;
  while ( nChar != lstrlenW(*v4) || StrCmpNW(psz1, *v4, nChar) )
  {
    ++v8;
    v4 += 2;
    if ( (unsigned __int64)v8 >= 0x13 )
      return v7;
  }
  v7 = 0;
  *a3 = *((_WORD *)&off_1806B3110 + 8 * v8 + 4);
  return v7;
}
