/*
 * XREFs of GxpAdjustRectangleToFrameBuffer
 * Callers:
 *     GxpReadFrameBufferPixels
 *     GxpWriteFrameBufferPixels
 * Callees:
 *     <none>
 */

__int64 __fastcall GxpAdjustRectangleToFrameBuffer(
        unsigned int *a1,
        __int64 *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned __int64 *a5,
        _DWORD *a6,
        char a7)
{
  unsigned __int64 v7; // r13
  unsigned int v9; // r11d
  unsigned int v12; // esi
  unsigned __int64 v13; // r10
  unsigned int v14; // r9d
  int v15; // ecx
  unsigned int v16; // r12d
  unsigned int v17; // r15d
  unsigned int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // r8d
  unsigned int v22; // ecx
  unsigned int v23; // r8d
  unsigned int v24; // r9d
  unsigned int v25; // ecx
  unsigned int v27; // [rsp+0h] [rbp-58h]
  unsigned int v28; // [rsp+8h] [rbp-50h]
  unsigned int v29; // [rsp+68h] [rbp+10h]

  v7 = *a2;
  v9 = *a3;
  if ( *a3 < (unsigned int)*a2 )
  {
    return (unsigned int)-1073741811;
  }
  v12 = a3[1];
  v13 = HIDWORD(v7);
  if ( v12 < HIDWORD(v7) )
  {
    return (unsigned int)-1073741811;
  }
  v14 = a1[1];
  v15 = 0;
  v16 = v14;
  if ( v14 > v9 - (unsigned int)v7 )
  {
    if ( !a7 )
    {
      return (unsigned int)-1073741811;
    }
    v16 = v9 - v7;
    v15 = 1;
  }
  v17 = *a1;
  if ( *a1 <= v12 - HIDWORD(v7) )
  {
    goto LABEL_5;
  }
  if ( !a7 )
  {
    return (unsigned int)-1073741811;
  }
  v17 = v12 - HIDWORD(v7);
  v15 = 1;
LABEL_5:
  v18 = *a2;
  v27 = *a3;
  v29 = a3[1];
  if ( v15 )
  {
    v19 = (v17 * a1[2] * v16 + 7) >> 3;
  }
  else
  {
    v19 = a1[3];
  }
  v20 = a3[2];
  v28 = v19;
  if ( (unsigned __int8)(BYTE2(BgInternal) - 2) <= 1u && (_BYTE)BgInternal )
  {
    if ( v16 < a1[1] && BYTE2(BgInternal) == 2 )
    {
      v18 = 0;
    }
    else
    {
      v18 = v9 - v7 - v16;
    }
    v21 = *a1;
    if ( v17 < *a1 && BYTE2(BgInternal) == 2 )
    {
      LODWORD(v13) = 0;
LABEL_41:
      v22 = v12;
LABEL_19:
      v23 = a1[1];
      goto LABEL_20;
    }
    LODWORD(v13) = v12 - HIDWORD(v7) - v17;
  }
  else
  {
    v21 = *a1;
  }
  if ( ((BYTE2(BgInternal) - 1) & 0xFD) != 0 || !(_BYTE)BgInternal )
  {
    goto LABEL_41;
  }
  v27 = v12;
  v22 = v9;
  v29 = v9;
  if ( BYTE2(BgInternal) != 1 )
  {
    if ( v17 < v21 )
    {
      v18 = 0;
    }
    else
    {
      v18 = v12 - *((_DWORD *)a2 + 1) - v17;
    }
    LODWORD(v13) = *(_DWORD *)a2;
    goto LABEL_19;
  }
  v23 = a1[1];
  if ( v16 >= v23 )
  {
    LODWORD(v13) = v9 - *(_DWORD *)a2 - v16;
  }
  else
  {
    LODWORD(v13) = 0;
  }
  v18 = *((_DWORD *)a2 + 1);
LABEL_20:
  v24 = v27;
  if ( v27 < v18 || v22 < (unsigned int)v13 )
  {
    return (unsigned int)-1073741811;
  }
  v25 = 0;
  if ( a4 )
  {
    a4[1] = *a1;
    v24 = v27;
    *a4 = v23;
  }
  if ( a5 )
  {
    *a5 = v7;
  }
  if ( a6 )
  {
    *a6 = a1[3];
  }
  *(_DWORD *)a2 = v18;
  *((_DWORD *)a2 + 1) = v13;
  a3[2] = v20;
  a1[3] = v28;
  *a3 = v24;
  a3[1] = v29;
  *a1 = v17;
  a1[1] = v16;
  return v25;
}
