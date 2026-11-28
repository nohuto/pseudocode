/*
 * XREFs of CompareStringOrdinalNullTerminated @ 0x1800390F0
 * Callers:
 *     CompareStringOrdinal @ 0x180039080 (CompareStringOrdinal.c)
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180039740 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareStringOrdinalNullTerminated(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v3; // r9
  unsigned __int16 v4; // r10
  unsigned __int16 v5; // r10
  unsigned __int16 v6; // r11
  unsigned __int16 v7; // r10
  unsigned __int16 v8; // r11
  unsigned __int16 v9; // r10
  unsigned __int16 v10; // r11
  unsigned __int16 v11; // r10
  unsigned __int16 v12; // r11
  unsigned __int16 v13; // r10
  unsigned __int16 v14; // r11
  unsigned __int16 v15; // r10
  unsigned __int16 v16; // r11
  unsigned __int16 v17; // r10
  unsigned __int16 v18; // r11
  unsigned __int16 v19; // di
  unsigned __int16 v20; // dx
  bool v21; // cc
  __int64 result; // rax
  unsigned __int16 v23; // di
  unsigned __int16 v24; // dx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  unsigned __int16 v30; // ax
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // ax

  v3 = a2;
  if ( a3 )
  {
    while ( 1 )
    {
      v4 = *a1;
      if ( *a1 != *v3 )
      {
        v19 = v4
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v4 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v4 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v4))))));
        v20 = *v3
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((*v3 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)*v3 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * (unsigned __int8)HIBYTE(*v3))))));
        if ( v19 != v20 )
          goto LABEL_20;
      }
      if ( !v4 )
        return 2LL;
      v5 = a1[1];
      v6 = v3[1];
      if ( v5 != v6 )
      {
        v23 = v5
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v5 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v5 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v5))))));
        v24 = v6
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v6 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v6 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v6))))));
        if ( v23 != v24 )
          break;
      }
      if ( !v5 )
        return 2LL;
      v7 = a1[2];
      v8 = v3[2];
      if ( v7 != v8 )
      {
        v19 = v7
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v7 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v7 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v7))))));
        v20 = v8
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v8 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v8 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v8))))));
        if ( v19 != v20 )
          goto LABEL_20;
      }
      if ( !v7 )
        return 2LL;
      v9 = a1[3];
      v10 = v3[3];
      if ( v9 != v10 )
      {
        v19 = v9
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v9 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v9 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v9))))));
        v20 = v10
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v10 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v10 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v10))))));
        if ( v19 != v20 )
        {
LABEL_20:
          v21 = v19 - v20 <= 0;
          goto LABEL_21;
        }
      }
      if ( !v9 )
        return 2LL;
      v11 = a1[4];
      v12 = v3[4];
      if ( v11 != v12 )
      {
        v23 = v11
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v11 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v11 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v11))))));
        v24 = v12
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v12 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v12 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v12))))));
        if ( v23 != v24 )
          break;
      }
      if ( !v11 )
        return 2LL;
      v13 = a1[5];
      v14 = v3[5];
      if ( v13 != v14 )
      {
        v19 = v13
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v13 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v13 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v13))))));
        v20 = v14
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v14 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v14 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v14))))));
        if ( v19 != v20 )
          goto LABEL_20;
      }
      if ( !v13 )
        return 2LL;
      v15 = a1[6];
      v16 = v3[6];
      if ( v15 != v16 )
      {
        v19 = v15
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v15 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v15 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v15))))));
        v20 = v16
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v16 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v16 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v16))))));
        if ( v19 != v20 )
          goto LABEL_20;
      }
      if ( !v15 )
        return 2LL;
      v17 = a1[7];
      v18 = v3[7];
      if ( v17 != v18 )
      {
        v19 = v17
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v17 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v17 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v17))))));
        v20 = v18
            + *(_WORD *)(qword_1801B84C8
                       + 2
                       * ((v18 & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8
                                                                + 2
                                                                * (((unsigned __int8)v18 >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(qword_1801B84C8 + 2LL * HIBYTE(v18))))));
        if ( v19 != v20 )
          goto LABEL_20;
      }
      if ( !v17 )
        return 2LL;
      a1 += 8;
      v3 += 8;
    }
    if ( v23 - v24 <= 0 )
      return 1;
    else
      return 3;
  }
  else
  {
    v26 = *a1;
    if ( *a1 == *a2 )
    {
      while ( 1 )
      {
        if ( !v26 )
          return 2LL;
        v27 = a1[1];
        if ( v27 != v3[1] )
        {
          v21 = a1[1] - v3[1] <= 0;
          goto LABEL_21;
        }
        if ( !v27 )
          return 2LL;
        v28 = a1[2];
        if ( v28 != v3[2] )
        {
          v21 = a1[2] - v3[2] <= 0;
          goto LABEL_21;
        }
        if ( !v28 )
          return 2LL;
        v29 = a1[3];
        if ( v29 != v3[3] )
        {
          v21 = a1[3] - v3[3] <= 0;
          goto LABEL_21;
        }
        if ( !v29 )
          return 2LL;
        v30 = a1[4];
        if ( v30 != v3[4] )
          break;
        if ( !v30 )
          return 2LL;
        v31 = a1[5];
        if ( v31 != v3[5] )
        {
          v21 = a1[5] - v3[5] <= 0;
          goto LABEL_21;
        }
        if ( !v31 )
          return 2LL;
        v32 = a1[6];
        if ( v32 != v3[6] )
        {
          v21 = a1[6] - v3[6] <= 0;
          goto LABEL_21;
        }
        if ( !v32 )
          return 2LL;
        v33 = a1[7];
        if ( v33 != v3[7] )
        {
          v21 = a1[7] - v3[7] <= 0;
          goto LABEL_21;
        }
        if ( !v33 )
          return 2LL;
        v26 = a1[8];
        a1 += 8;
        v3 += 8;
        if ( v26 != *v3 )
          goto LABEL_54;
      }
      if ( a1[4] - v3[4] <= 0 )
        return 1;
      return 3LL;
    }
    else
    {
LABEL_54:
      v21 = *a1 - *v3 <= 0;
LABEL_21:
      result = 1LL;
      if ( !v21 )
        return 3LL;
    }
  }
  return result;
}
