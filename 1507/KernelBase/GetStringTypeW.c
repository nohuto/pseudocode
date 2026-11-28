/*
 * XREFs of GetStringTypeW @ 0x18004FFA0
 * Callers:
 *     IsCharAlphaNumericW @ 0x18004FA30 (IsCharAlphaNumericW.c)
 *     GetStringTypeA @ 0x18004FAC0 (GetStringTypeA.c)
 *     IsCharAlphaW @ 0x18004FE90 (IsCharAlphaW.c)
 *     CharPrevW @ 0x18004FF10 (CharPrevW.c)
 *     IsCharLowerW @ 0x1800955E0 (IsCharLowerW.c)
 *     IsCharUpperW @ 0x180095640 (IsCharUpperW.c)
 *     IsCharAlphaA @ 0x180095720 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800957C0 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x180095860 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800958E0 (IsCharUpperA.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 */

BOOL __stdcall GetStringTypeW(DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  int v5; // eax
  DWORD v6; // edx
  __int64 v7; // r11
  signed __int64 v8; // rbx
  __int16 v9; // r10
  signed __int64 v11; // rbx
  __int16 v12; // r10
  DWORD v13; // ecx
  signed __int64 v14; // rbx
  __int16 v15; // r10

  v5 = cchSrc;
  v6 = dwInfoType;
  if ( lpSrcStr && cchSrc && lpCharType && lpSrcStr != lpCharType )
  {
    if ( cchSrc <= -1 )
      v5 = NlsStrLenW(lpSrcStr) + 1;
    v7 = v5;
    switch ( v6 )
    {
      case 1u:
        if ( v5 > 0 )
        {
          v8 = (char *)lpSrcStr - (char *)lpCharType;
          do
          {
            v9 = *(LPWORD)((char *)lpCharType++ + v8);
            *(lpCharType - 1) = *(_WORD *)(qword_1801B8450
                                         + 6LL
                                         * *(unsigned __int8 *)((v9 & 0xF)
                                                              + qword_1801B8458
                                                              + *(unsigned __int16 *)(qword_1801B8458
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v9 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1801B8458 + 2LL * HIBYTE(v9)) >> 1)))));
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 4u:
        if ( v5 > 0 )
        {
          v11 = (char *)lpSrcStr - (char *)lpCharType;
          do
          {
            v12 = *(LPWORD)((char *)lpCharType++ + v11);
            *(lpCharType - 1) = *(_WORD *)(qword_1801B8450
                                         + 6LL
                                         * *(unsigned __int8 *)((v12 & 0xF)
                                                              + qword_1801B8458
                                                              + *(unsigned __int16 *)(qword_1801B8458
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v12 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1801B8458 + 2LL * HIBYTE(v12)) >> 1))))
                                         + 4);
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 2u:
        if ( v5 > 0 )
        {
          v14 = (char *)lpSrcStr - (char *)lpCharType;
          do
          {
            v15 = *(LPWORD)((char *)lpCharType++ + v14);
            *(lpCharType - 1) = *(_WORD *)(qword_1801B8450
                                         + 6LL
                                         * *(unsigned __int8 *)((v15 & 0xF)
                                                              + qword_1801B8458
                                                              + *(unsigned __int16 *)(qword_1801B8458
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v15 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1801B8458 + 2LL * HIBYTE(v15)) >> 1))))
                                         + 2);
            --v7;
          }
          while ( v7 );
        }
        return 1;
    }
    v13 = 1004;
  }
  else
  {
    v13 = 87;
  }
  SetLastError_0(v13);
  return 0;
}
