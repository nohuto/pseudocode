/*
 * XREFs of EfspGetSetEfsInfo @ 0x1402637A4
 * Callers:
 *     EfsSetEfsStreamInfo @ 0x140119290 (EfsSetEfsStreamInfo.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1401F22D0 (EfsGetFileAndStreamTransition.c)
 * Callees:
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x14011C078 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspLocateStreamTransitionMetadata @ 0x14011C1CC (EfspLocateStreamTransitionMetadata.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspGetSetEfsInfo(unsigned __int16 *Src, size_t Size, int a3, char a4, _DWORD *a5, int a6)
{
  __int64 v7; // rcx
  unsigned int v9; // r15d
  unsigned int SetEfsStreamTransitionMetadata; // ebx
  int v11; // r9d
  __int64 v12; // r10
  __int64 v13; // r8
  int v14; // r9d
  _DWORD *v15; // rax
  int v16; // ecx
  _DWORD *v17; // rax
  _DWORD *v18; // rcx
  _DWORD *v19; // rcx
  __int64 v20; // r14
  _DWORD *v21; // rcx
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  __int64 v24; // [rsp+48h] [rbp-8h] BYREF
  int v25; // [rsp+88h] [rbp+38h] BYREF

  v25 = 0;
  v7 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v9 = Size;
  SetEfsStreamTransitionMetadata = 0;
  v11 = 0;
  v12 = 0LL;
  if ( (unsigned int)Size < 0x20 )
  {
    SetEfsStreamTransitionMetadata = -1073739509;
    v13 = 5380LL;
    v14 = -1073739509;
LABEL_69:
    EfspTraceLogAssert(v7, 6, v13, v14);
    return SetEfsStreamTransitionMetadata;
  }
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
      {
        v14 = -1073741820;
        v13 = 5387LL;
LABEL_68:
        SetEfsStreamTransitionMetadata = v14;
        goto LABEL_69;
      }
      v15 = a5;
      if ( !a4 )
      {
        *(_DWORD *)Src = *a5;
        return SetEfsStreamTransitionMetadata;
      }
      v16 = *(_DWORD *)Src;
      goto LABEL_8;
    case 3:
      if ( a6 != 8 )
      {
        v14 = -1073741820;
        v13 = 5400LL;
        goto LABEL_68;
      }
      if ( a4 )
      {
        v14 = -1073741637;
        v13 = 5417LL;
        goto LABEL_68;
      }
      Src[6] = *(_WORD *)a5 | 0x8000;
      return SetEfsStreamTransitionMetadata;
    case 9:
      if ( a6 != 2 )
      {
        v14 = -1073741820;
        v13 = 5436LL;
        goto LABEL_68;
      }
      if ( !a4 )
      {
        v14 = -1073741637;
        v13 = 5449LL;
        goto LABEL_68;
      }
      v7 = Src[6];
      if ( (v7 & 0x8000u) == 0LL )
      {
        v14 = -1073741637;
        v13 = 5443LL;
        goto LABEL_68;
      }
      *(_WORD *)a5 = v7 & 0x7FFF;
      return SetEfsStreamTransitionMetadata;
    case 4:
      if ( a6 != 16 )
      {
        v14 = -1073741820;
        v13 = 5455LL;
        goto LABEL_68;
      }
      if ( a4 )
      {
        *(_OWORD *)a5 = *((_OWORD *)Src + 1);
        return SetEfsStreamTransitionMetadata;
      }
      v13 = 5468LL;
LABEL_67:
      v14 = -1073741811;
      goto LABEL_68;
    case 5:
      if ( a6 != 4 )
      {
        v14 = -1073741820;
        v13 = 5475LL;
        goto LABEL_68;
      }
      v15 = a5;
      if ( !a4 )
      {
        *((_DWORD *)Src + 1) = *a5;
        return SetEfsStreamTransitionMetadata;
      }
      v16 = *((_DWORD *)Src + 1);
LABEL_8:
      *v15 = v16;
      return SetEfsStreamTransitionMetadata;
    case 6:
      if ( a6 != 32 )
      {
        v14 = -1073741820;
        v13 = 5488LL;
        goto LABEL_68;
      }
      v17 = a5;
      if ( a4 )
      {
        *(_OWORD *)a5 = *(_OWORD *)Src;
        *((_OWORD *)v17 + 1) = *((_OWORD *)Src + 1);
      }
      else
      {
        *(_OWORD *)Src = *(_OWORD *)a5;
        *((_OWORD *)Src + 1) = *((_OWORD *)v17 + 1);
      }
      return SetEfsStreamTransitionMetadata;
    case 7:
      if ( a6 != 8 )
      {
        v14 = -1073741820;
        v13 = 5505LL;
        goto LABEL_68;
      }
      if ( a4 )
      {
        v18 = a5;
        *a5 = 16;
        v18[1] = *(_DWORD *)Src;
        return SetEfsStreamTransitionMetadata;
      }
      v13 = 5527LL;
      goto LABEL_67;
    case 8:
      v14 = -1073741637;
      v13 = 5536LL;
      goto LABEL_68;
    case 11:
      if ( a6 != 8 )
      {
        v14 = -1073741820;
        v13 = 5541LL;
        goto LABEL_68;
      }
      v19 = a5;
      if ( a4 )
      {
        *a5 = *((_DWORD *)Src + 1);
        *((_BYTE *)v19 + 4) = *((_BYTE *)Src + 14);
      }
      else
      {
        *((_DWORD *)Src + 1) = *a5;
        *((_BYTE *)Src + 14) = *((_BYTE *)v19 + 4);
      }
      return SetEfsStreamTransitionMetadata;
  }
  if ( a3 != 10 )
  {
    v13 = 5614LL;
    goto LABEL_67;
  }
  if ( a6 != 48 )
  {
    v14 = -1073741820;
    v13 = 5558LL;
    goto LABEL_68;
  }
  v20 = (__int64)a5;
  if ( a4 || (*a5 & 1) != 0 )
  {
    SetEfsStreamTransitionMetadata = EfspLocateStreamTransitionMetadata(
                                       (__int64)Src,
                                       Size,
                                       &v23,
                                       &v24,
                                       (unsigned int *)&v25);
    if ( (SetEfsStreamTransitionMetadata & 0x80000000) != 0 )
      return SetEfsStreamTransitionMetadata;
    v7 = v23;
    v11 = v25;
    v12 = v24;
  }
  SetEfsStreamTransitionMetadata = EfspGetSetEfsStreamTransitionMetadata(Src, v9, v7, v12, v11, a4, v20);
  if ( (SetEfsStreamTransitionMetadata & 0x80000000) == 0 )
  {
    v21 = *(_DWORD **)(v20 + 32);
    if ( v21 )
      *v21 = *(_DWORD *)(v20 + 40);
  }
  return SetEfsStreamTransitionMetadata;
}
