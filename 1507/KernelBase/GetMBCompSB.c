/*
 * XREFs of GetMBCompSB @ 0x180058204
 * Callers:
 *     GetMBDefaultComp @ 0x180058138 (GetMBDefaultComp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMBCompSB(
        _QWORD *a1,
        int a2,
        _WORD *a3,
        char *a4,
        unsigned __int64 a5,
        int a6,
        __int16 a7,
        _DWORD *a8,
        _DWORD *a9)
{
  unsigned int v9; // esi
  __int64 v10; // rcx
  __int16 v11; // r10
  char v13; // dl

  v9 = 0;
  *a9 = 0;
  if ( (a2 & 0x50) != 0
    && (*(_WORD *)(qword_1801B8450
                 + 6LL
                 * *(unsigned __int8 *)((*a3 & 0xF)
                                      + qword_1801B8458
                                      + *(unsigned __int16 *)(qword_1801B8458
                                                            + 2
                                                            * (((unsigned __int64)(unsigned __int8)*a3 >> 4)
                                                             + ((unsigned __int64)*(unsigned __int16 *)(qword_1801B8458 + 2LL * (unsigned __int8)HIBYTE(*a3)) >> 1))))
                 + 4) & 0x8001) == 1 )
  {
    if ( (a2 & 0x10) != 0 )
      return 0LL;
    if ( a6 >= 1 && a2 >= 0 )
      --a4;
    if ( (unsigned __int64)a4 < a5 )
    {
      LOBYTE(v9) = a6 < 1;
      *a8 = 1;
      *a4 = a7;
      return v9;
    }
LABEL_6:
    *a9 = 1;
    return 0LL;
  }
  if ( (unsigned __int64)a4 >= a5 )
    goto LABEL_6;
  *a4 = *(_BYTE *)((unsigned __int16)*a3 + a1[7]);
  if ( (a2 & 0x400) != 0 )
  {
    _mm_lfence();
    if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)*a4) != *a3 )
      *a4 = *(_BYTE *)(a1[2] + 4LL);
  }
  v10 = a1[2];
  v11 = *(_WORD *)(v10 + 4);
  if ( *a4 == (_BYTE)v11 && *a3 != *(_WORD *)(v10 + 8) )
  {
    *a8 = 1;
    v13 = *a4;
    if ( v11 != a7 )
      v13 = a7;
    *a4 = v13;
  }
  return 1LL;
}
