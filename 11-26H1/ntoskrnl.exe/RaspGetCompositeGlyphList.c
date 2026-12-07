/*
 * XREFs of RaspGetCompositeGlyphList
 * Callers:
 *     RaspLoadCompositeGlyphData
 * Callees:
 *     FioFwReadUshortAtOffset
 *     RaspAllocateMemory
 *     RaspFreeMemory
 *     RaspLoadGlyphData
 *     RaspMapGlyphIndexToLocation
 */

__int64 __fastcall RaspGetCompositeGlyphList(
        __int64 a1,
        int a2,
        _WORD *a3,
        _WORD *a4,
        _WORD *a5,
        _DWORD *a6,
        _QWORD *a7,
        __int64 *a8)
{
  _DWORD *v8; // rax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // r14
  _QWORD *v13; // rdi
  unsigned int v14; // ebx
  __int64 *v15; // r12
  _OWORD *Memory; // rax
  _OWORD *v17; // rsi
  _QWORD *v18; // rax
  __int16 v19; // r12
  int v20; // eax
  int v21; // r15d
  char v22; // ch
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  int GlyphData; // r15d
  _WORD *v27; // rdx
  _WORD *v28; // rcx
  _QWORD *v30; // rbx
  __int64 v31; // rax
  _WORD v32[2]; // [rsp+30h] [rbp-30h] BYREF
  _WORD v33[2]; // [rsp+34h] [rbp-2Ch] BYREF
  int v34; // [rsp+38h] [rbp-28h] BYREF
  __int16 v35; // [rsp+3Ch] [rbp-24h] BYREF
  int v36; // [rsp+40h] [rbp-20h]
  int v37; // [rsp+44h] [rbp-1Ch]
  int v38; // [rsp+48h] [rbp-18h]
  int v39; // [rsp+4Ch] [rbp-14h] BYREF
  unsigned int v40; // [rsp+50h] [rbp-10h]
  _WORD *v41; // [rsp+58h] [rbp-8h] BYREF
  __int16 v42; // [rsp+A8h] [rbp+48h] BYREF
  _WORD *v43; // [rsp+B0h] [rbp+50h]
  _WORD *v44; // [rsp+B8h] [rbp+58h]

  v44 = a4;
  v43 = a3;
  v8 = a6;
  v32[0] = 0;
  v35 = 0;
  v33[0] = 0;
  v39 = 0;
  *a5 = 0;
  v42 = 0;
  v41 = 0LL;
  *v8 = 0;
  *a4 = 0;
  *a3 = 0;
  if ( a2 == -1 )
  {
    return 3221225485LL;
  }
  if ( !a1 )
  {
    return 3221225473LL;
  }
  v10 = *(_DWORD *)(a1 + 60);
  if ( !v10 )
  {
    return 3221225473LL;
  }
  v11 = v10 + a2;
  LOWORD(v34) = 0;
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL);
  FioFwReadUshortAtOffset(v12, v10 + a2, &v34);
  if ( (v34 & 0x8000u) == 0 )
  {
    return 3221225485LL;
  }
  v13 = a7;
  v14 = v11 + 10;
  v40 = v14;
  a7[1] = a7;
  *v13 = v13;
  while ( 1 )
  {
    v15 = a8;
    Memory = (_OWORD *)RaspAllocateMemory(0x2AuLL, a8);
    v17 = Memory;
    if ( !Memory )
    {
      GlyphData = -1073741670;
      goto LABEL_27;
    }
    *Memory = 0LL;
    Memory[1] = 0LL;
    *(_OWORD *)((char *)Memory + 26) = 0LL;
    v18 = (_QWORD *)v13[1];
    if ( (_QWORD *)*v18 != v13 )
    {
LABEL_31:
      __fastfail(3u);
    }
    *(_QWORD *)v17 = v13;
    *((_QWORD *)v17 + 1) = v18;
    *v18 = v17;
    v13[1] = v17;
    FioFwReadUshortAtOffset(v12, v14, &v35);
    v19 = v35;
    *((_WORD *)v17 + 12) = v35;
    FioFwReadUshortAtOffset(v12, v14 + 2, v33);
    *((_WORD *)v17 + 13) = v33[0];
    FioFwReadUshortAtOffset(v12, v14 + 4, v32);
    if ( (v19 & 1) != 0 )
    {
      *((_WORD *)v17 + 14) = v32[0];
      FioFwReadUshortAtOffset(v12, v14 + 6, v32);
      *((_WORD *)v17 + 15) = v32[0];
      v20 = 8;
      v36 = 12;
      v37 = 14;
      v38 = 16;
      v21 = 10;
    }
    else
    {
      v22 = HIBYTE(v32[0]);
      *((_BYTE *)v17 + 29) = v32[0];
      *((_BYTE *)v17 + 28) = v22;
      v20 = 6;
      v36 = 10;
      v37 = 12;
      v38 = 14;
      v21 = 8;
    }
    v34 = v21;
    v23 = v14 + v20;
    if ( (v19 & 8) != 0 )
    {
      FioFwReadUshortAtOffset(v12, v23, &v42);
      *((_WORD *)v17 + 16) = v42;
    }
    else
    {
      if ( (v19 & 0x40) != 0 )
      {
        FioFwReadUshortAtOffset(v12, v23, &v42);
        *((_WORD *)v17 + 16) = v42;
        FioFwReadUshortAtOffset(v12, v14 + v21, &v42);
        *((_WORD *)v17 + 17) = v42;
        v20 = v36;
      }
      else if ( (v19 & 0x80u) != 0 )
      {
        FioFwReadUshortAtOffset(v12, v23, &v42);
        *((_WORD *)v17 + 16) = v42;
        FioFwReadUshortAtOffset(v12, v14 + v21, &v42);
        v24 = v14 + v36;
        *((_WORD *)v17 + 17) = v42;
        FioFwReadUshortAtOffset(v12, v24, &v42);
        v25 = v14 + v37;
        *((_WORD *)v17 + 18) = v42;
        FioFwReadUshortAtOffset(v12, v25, &v42);
        *(_DWORD *)((char *)v17 + 38) = v42;
        v20 = v38;
      }
      v34 = v20;
    }
    GlyphData = RaspMapGlyphIndexToLocation(a1, v33[0], &v39);
    if ( GlyphData < 0 )
    {
      break;
    }
    GlyphData = RaspLoadGlyphData(a1, v39, (unsigned int)v33, (unsigned int)&v41, (__int64)a8);
    if ( GlyphData < 0 )
    {
      break;
    }
    v27 = v43;
    v14 += v34;
    *((_QWORD *)v17 + 2) = v41;
    v28 = v41;
    *v27 += v41[12];
    *v44 += *v28;
    if ( (v19 & 0x20) == 0 )
    {
      if ( (v19 & 0x100) != 0 )
      {
        FioFwReadUshortAtOffset(v12, v14, a5);
        v14 += 2;
      }
      *a6 = v14 - v40;
      return (unsigned int)GlyphData;
    }
  }
  v15 = a8;
LABEL_27:
  while ( 1 )
  {
    v30 = (_QWORD *)*v13;
    if ( (_QWORD *)*v13 == v13 )
    {
      return (unsigned int)GlyphData;
    }
    if ( (_QWORD *)v30[1] != v13 )
    {
      goto LABEL_31;
    }
    v31 = *v30;
    if ( *(_QWORD **)(*v30 + 8LL) != v30 )
    {
      goto LABEL_31;
    }
    *v13 = v31;
    *(_QWORD *)(v31 + 8) = v13;
    RaspFreeMemory(v30[2], v15);
    RaspFreeMemory((__int64)v30, v15);
  }
}
