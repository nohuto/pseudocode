/*
 * XREFs of EfspGetSetPFileInfo @ 0x1401F36F8
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1400341B0 (EfspConstructNewPfileHeader.c)
 *     EfsSetEfsStreamInfo @ 0x140119290 (EfsSetEfsStreamInfo.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1401F22D0 (EfsGetFileAndStreamTransition.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 * Callees:
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x14011C078 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspLocateStreamTransitionMetadata @ 0x14011C1CC (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1401F17D4 (EfspValidatePFileHeaderMetadata.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     EfspValidatePFileHeaderLicense @ 0x140260FD0 (EfspValidatePFileHeaderLicense.c)
 */

__int64 __fastcall EfspGetSetPFileInfo(char *Src, size_t Size, int a3, char a4, _DWORD *a5, int a6)
{
  __int64 v6; // rdi
  int v7; // r10d
  unsigned int v8; // r15d
  __int64 v9; // rdx
  __int64 v11; // r9
  __int64 v13; // r8
  __int64 v15; // rcx
  unsigned int SetEfsStreamTransitionMetadata; // ebx
  char *v18; // rsi
  char *v19; // rax
  int v20; // r9d
  __int64 v21; // r8
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // [rsp+40h] [rbp-38h] BYREF
  __int64 v27; // [rsp+48h] [rbp-30h] BYREF
  int v28; // [rsp+80h] [rbp+8h] BYREF

  v6 = (__int64)a5;
  v7 = 0;
  v8 = Size;
  v28 = 0;
  v9 = *(unsigned int *)(Src + 14);
  v11 = 0LL;
  v13 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v15 = (unsigned int)(v9 + 18);
  if ( (unsigned int)v9 >= 0xFFFFFFEE || (int)v9 + 58 < (unsigned int)(v9 + 18) )
    return (unsigned int)-1073741675;
  SetEfsStreamTransitionMetadata = 0;
  if ( v8 < (int)v9 + 58 )
  {
    v21 = 5040LL;
LABEL_43:
    v20 = -1073739509;
    goto LABEL_35;
  }
  v18 = &Src[v9 + 18];
  if ( *(_DWORD *)v18 != 40 )
  {
    v21 = 5050LL;
    goto LABEL_43;
  }
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
      {
        v20 = -1073741820;
        v21 = 5057LL;
        goto LABEL_35;
      }
      if ( !a4 )
      {
        *((_DWORD *)v18 + 5) = *a5;
        return SetEfsStreamTransitionMetadata;
      }
      v22 = *((_DWORD *)v18 + 5);
LABEL_63:
      *(_DWORD *)v6 = v22;
      return SetEfsStreamTransitionMetadata;
    case 3:
      if ( a6 == 8 )
      {
        if ( !a4 )
        {
          *((_QWORD *)v18 + 3) = *(_QWORD *)a5;
          return SetEfsStreamTransitionMetadata;
        }
        v19 = (char *)*((_QWORD *)v18 + 3);
        goto LABEL_29;
      }
      v20 = -1073741820;
      v21 = 5070LL;
      goto LABEL_35;
    case 9:
      if ( a6 == 2 )
      {
        if ( a4 )
        {
          *(_WORD *)a5 = *((_WORD *)v18 + 12) & 0x7FFF;
          return SetEfsStreamTransitionMetadata;
        }
        SetEfsStreamTransitionMetadata = -1073741637;
        v21 = 5091LL;
        v20 = -1073741637;
        goto LABEL_36;
      }
      v20 = -1073741820;
      v21 = 5083LL;
LABEL_35:
      SetEfsStreamTransitionMetadata = v20;
LABEL_36:
      EfspTraceLogAssert(v15, 6, v21, v20);
      return SetEfsStreamTransitionMetadata;
  }
  if ( (unsigned int)(a3 - 4) <= 2 || a3 == 11 )
  {
    SetEfsStreamTransitionMetadata = EfspValidatePFileHeaderMetadata((__int64)v18, v8);
    if ( (SetEfsStreamTransitionMetadata & 0x80000000) != 0 )
      return SetEfsStreamTransitionMetadata;
    v15 = (__int64)&Src[*((unsigned int *)v18 + 8)];
    if ( a3 == 4 )
    {
      if ( a6 == 16 )
      {
        if ( a4 )
          *(_OWORD *)v6 = *(_OWORD *)(v15 + 16);
        else
          *(_OWORD *)(v15 + 16) = *(_OWORD *)v6;
        return SetEfsStreamTransitionMetadata;
      }
      v20 = -1073741820;
      v21 = 5117LL;
      goto LABEL_35;
    }
    if ( a3 != 5 )
    {
      if ( a3 == 6 )
      {
        if ( a6 == 32 )
        {
          if ( a4 )
          {
            *(_OWORD *)v6 = *(_OWORD *)v15;
            *(_OWORD *)(v6 + 16) = *(_OWORD *)(v15 + 16);
          }
          else
          {
            *(_OWORD *)v15 = *(_OWORD *)v6;
            *(_OWORD *)(v15 + 16) = *(_OWORD *)(v6 + 16);
          }
          return SetEfsStreamTransitionMetadata;
        }
        v20 = -1073741820;
        v21 = 5143LL;
      }
      else if ( a3 == 11 )
      {
        if ( a6 == 8 )
        {
          if ( a4 )
          {
            *(_DWORD *)v6 = *(_DWORD *)(v15 + 4);
            *(_BYTE *)(v6 + 4) = *(_BYTE *)(v15 + 14);
          }
          else
          {
            *(_DWORD *)(v15 + 4) = *(_DWORD *)v6;
            *(_BYTE *)(v15 + 14) = *(_BYTE *)(v6 + 4);
          }
          return SetEfsStreamTransitionMetadata;
        }
        v20 = -1073741820;
        v21 = 5155LL;
      }
      else
      {
        v20 = -1073741811;
        v21 = 5170LL;
      }
      goto LABEL_35;
    }
    if ( a6 != 4 )
    {
      v20 = -1073741820;
      v21 = 5130LL;
      goto LABEL_35;
    }
    if ( !a4 )
    {
      *(_DWORD *)(v15 + 4) = *(_DWORD *)v6;
      return SetEfsStreamTransitionMetadata;
    }
    v22 = *(_DWORD *)(v15 + 4);
    goto LABEL_63;
  }
  if ( a3 == 7 )
  {
    if ( a6 != 8 )
    {
      v20 = -1073741820;
      v21 = 5182LL;
      goto LABEL_35;
    }
    if ( !a4 )
    {
      v20 = -1073741811;
      v21 = 5226LL;
      goto LABEL_35;
    }
    SetEfsStreamTransitionMetadata = EfspValidatePFileHeaderLicense(v18, v8);
    if ( (SetEfsStreamTransitionMetadata & 0x80000000) != 0 )
      return SetEfsStreamTransitionMetadata;
    SetEfsStreamTransitionMetadata = EfspValidatePFileHeaderMetadata((__int64)v18, v8);
    if ( (SetEfsStreamTransitionMetadata & 0x80000000) != 0 )
      return SetEfsStreamTransitionMetadata;
    v23 = *((_DWORD *)v18 + 3);
    if ( v23 + 32 < v23 )
    {
      *(_DWORD *)v6 = -1;
    }
    else
    {
      *(_DWORD *)v6 = v23 + 32;
      v24 = *((_DWORD *)v18 + 8);
      if ( v24 + 32 >= v24 )
      {
        *(_DWORD *)(v6 + 4) = v24 + 32;
        return 0;
      }
      *(_DWORD *)(v6 + 4) = -1;
    }
    return (unsigned int)-1073741675;
  }
  if ( a3 != 8 )
  {
    if ( a3 == 10 )
    {
      if ( a6 == 48 )
      {
        if ( a4 || (*a5 & 1) != 0 )
        {
          SetEfsStreamTransitionMetadata = EfspLocateStreamTransitionMetadata(
                                             (__int64)Src,
                                             v8,
                                             &v26,
                                             &v27,
                                             (unsigned int *)&v28);
          if ( (SetEfsStreamTransitionMetadata & 0x80000000) != 0 )
            return SetEfsStreamTransitionMetadata;
          v13 = v26;
          v11 = v27;
          v7 = v28;
        }
        SetEfsStreamTransitionMetadata = EfspGetSetEfsStreamTransitionMetadata(Src, v8, v13, v11, v7, a4, v6);
        if ( (SetEfsStreamTransitionMetadata & 0x80000000) == 0 )
        {
          v25 = *(_QWORD *)(v6 + 32);
          if ( v25 )
            *(_DWORD *)(*(unsigned int *)(Src + 14) + v25 + 38) = *(_DWORD *)(v6 + 40);
        }
        return SetEfsStreamTransitionMetadata;
      }
      v20 = -1073741820;
      v21 = 5268LL;
    }
    else
    {
      v20 = -1073741811;
      v21 = 5323LL;
    }
    goto LABEL_35;
  }
  if ( a6 != 16 )
  {
    v20 = -1073741820;
    v21 = 5233LL;
    goto LABEL_35;
  }
  if ( !a4 )
  {
    v20 = -1073741811;
    v21 = 5262LL;
    goto LABEL_35;
  }
  SetEfsStreamTransitionMetadata = EfspValidatePFileHeaderLicense(v18, v8);
  if ( (SetEfsStreamTransitionMetadata & 0x80000000) == 0 )
  {
    *(_DWORD *)(v6 + 8) = *((_DWORD *)v18 + 4);
    v19 = &Src[*((unsigned int *)v18 + 3)];
LABEL_29:
    *(_QWORD *)v6 = v19;
  }
  return SetEfsStreamTransitionMetadata;
}
