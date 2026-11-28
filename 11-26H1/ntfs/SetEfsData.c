/*
 * XREFs of SetEfsData @ 0x1401F3A34
 * Callers:
 *     EfsFileControl @ 0x140242460 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     EfspCopyEfsKeyBlob @ 0x14011BBA0 (EfspCopyEfsKeyBlob.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     AllocateAndSetContextDataBlock @ 0x1401F0410 (AllocateAndSetContextDataBlock.c)
 *     EfspGetHeaderType @ 0x1401F1DCC (EfspGetHeaderType.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     GetKeyBlobBufferEx @ 0x1401F4098 (GetKeyBlobBufferEx.c)
 *     EfsSameContext @ 0x1401F4234 (EfsSameContext.c)
 *     SetKeyTable @ 0x1401F44CC (SetKeyTable.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 *     NtOfsMarkFileModified @ 0x1401F5900 (NtOfsMarkFileModified.c)
 *     NtOfsFlushAttribute @ 0x140210010 (NtOfsFlushAttribute.c)
 *     EfsCleanup @ 0x140239040 (EfsCleanup.c)
 */

__int64 __fastcall SetEfsData(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        char a7,
        __int64 a8,
        int *a9,
        _BYTE *a10,
        PVOID *a11)
{
  char v11; // r14
  unsigned int *v13; // rbx
  int EfsStreamInfo; // esi
  __int64 KeyBlobBuffer; // rax
  PVOID *v16; // r12
  _QWORD *v17; // r14
  __int64 v18; // rax
  _BYTE *v19; // rcx
  __int64 v20; // rcx
  __int64 v22; // r15
  __int64 v23; // rcx
  int v24; // eax
  _QWORD *v25; // rax
  char *v26; // r13
  unsigned int *v27; // r14
  unsigned int v28; // ecx
  __int64 v29; // rax
  _BYTE *v30; // rcx
  __int64 v31; // r14
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r12
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rax
  _BYTE *v39; // rcx
  void *v40; // rcx
  unsigned int **v41; // r14
  __int64 v42; // rcx
  __int64 v43; // rax
  _BYTE *v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rax
  unsigned int v47; // ebx
  __int64 v48; // rax
  __int64 v49; // r8
  unsigned int *v50; // r14
  unsigned int v51; // ecx
  void *v52; // rcx
  __int64 v53; // rax
  _BYTE *v54; // rcx
  __int64 v55; // rax
  _BYTE *v56; // rcx
  PVOID v57; // r14
  __int64 v58; // rax
  _BYTE *v59; // rdx
  __int64 v60; // rax
  _BYTE *v61; // rcx
  __int64 v62; // rax
  _BYTE *v63; // rcx
  __int64 v64; // rax
  _BYTE *v65; // rcx
  unsigned int *v66; // rcx
  unsigned int *v67; // rcx
  __int64 v68; // rax
  _BYTE *v69; // rcx
  __int64 v70; // [rsp+28h] [rbp-D8h] BYREF
  void *Src; // [rsp+48h] [rbp-B8h]
  int v72; // [rsp+68h] [rbp-98h] BYREF
  int v73; // [rsp+6Ch] [rbp-94h] BYREF
  int v74; // [rsp+70h] [rbp-90h] BYREF
  __int64 v75; // [rsp+78h] [rbp-88h]
  int v76; // [rsp+80h] [rbp-80h]
  __int64 v77; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h] BYREF
  __int64 v79; // [rsp+98h] [rbp-68h] BYREF
  __int64 v80; // [rsp+A0h] [rbp-60h]
  _QWORD *v81; // [rsp+A8h] [rbp-58h]
  _DWORD *v82; // [rsp+B0h] [rbp-50h]
  __int64 v83; // [rsp+B8h] [rbp-48h]
  __int64 *v84; // [rsp+C0h] [rbp-40h]
  unsigned int **v85; // [rsp+108h] [rbp+8h] BYREF
  int v86; // [rsp+110h] [rbp+10h]
  int v87; // [rsp+118h] [rbp+18h]
  __int64 v88; // [rsp+120h] [rbp+20h]

  v88 = a4;
  v87 = a3;
  v86 = a2;
  v84 = &v70;
  v11 = a2;
  LOBYTE(v85) = 0;
  v13 = 0LL;
  v75 = 0LL;
  EfsStreamInfo = 0;
  v79 = 0LL;
  P = 0LL;
  v74 = 0;
  v72 = 0;
  v77 = 0LL;
  v73 = *a9;
  if ( (*(_DWORD *)(a1 + 8) & 2) == 0 )
  {
    v16 = a11;
    goto LABEL_80;
  }
  KeyBlobBuffer = GetKeyBlobBufferEx(
                    *(unsigned int *)(*(_QWORD *)(a1 + 24) + 4LL),
                    *(unsigned int *)(*(_QWORD *)(a1 + 24) + 8LL));
  v13 = (unsigned int *)KeyBlobBuffer;
  v75 = KeyBlobBuffer;
  if ( !KeyBlobBuffer )
    return 3221225626LL;
  if ( !(unsigned __int8)SetKeyTable(KeyBlobBuffer, &v73, *(_QWORD *)(a1 + 24)) )
  {
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v13 + 9), v13);
    v45 = 3467LL;
LABEL_89:
    v47 = -1073741790;
LABEL_91:
    EfspTraceLogAssert(v20, 6, v45, v47);
    return v47;
  }
  v16 = a11;
  if ( *(_DWORD *)(a1 + 4) != 1 )
    goto LABEL_80;
  v17 = *a11;
  v81 = v17;
  if ( !v17 )
  {
    v11 = v86;
LABEL_80:
    v22 = (__int64)a6;
    goto LABEL_14;
  }
  EfsStreamInfo = EfsSameContext(v13, *v17, &v85);
  v18 = *v13 - 87LL;
  v19 = v13 + 20;
  if ( *v13 != 87LL )
  {
    do
    {
      *v19++ = 0;
      --v18;
    }
    while ( v18 );
  }
  ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v13 + 9), v13);
  v13 = 0LL;
  v75 = 0LL;
  if ( EfsStreamInfo < 0 )
  {
    EfspTraceLogAssert(v20, 6, 3481LL, EfsStreamInfo);
    return (unsigned int)EfsStreamInfo;
  }
  if ( !(_BYTE)v85 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v47 = -1073741811;
      v45 = 3500LL;
      goto LABEL_91;
    }
    return 0LL;
  }
  v22 = (__int64)a6;
  if ( a6 )
  {
    v48 = *a6;
    if ( *a6 )
    {
      if ( !v17[1] )
      {
        v49 = v48 + 16;
        v80 = v48 + 16;
        *(_QWORD *)(v48 + 40) = *v17 + 80LL;
        *(_DWORD *)(v48 + 48) = *(_DWORD *)*v17;
        *(_QWORD *)(v48 + 56) = *(_QWORD *)(*v17 + 56LL);
        *(_QWORD *)(v48 + 64) = *(_QWORD *)(*v17 + 64LL);
        *(_DWORD *)(v48 + 72) = 512;
        *(_DWORD *)(v48 + 76) = *(_DWORD *)(*v17 + 4LL);
        *(_DWORD *)(v48 + 80) = *(_DWORD *)(*v17 + 24LL);
        *(_QWORD *)(v48 + 32) = v48 + 40;
        v85 = *(unsigned int ***)v22;
        v50 = *v85;
        if ( *v85 )
        {
          v51 = v50[1];
          if ( (v51 == 26126 || ((v51 - 26128) & 0x9FFFFFFF) == 0 && v51 != 1610638864) && v50[20] == 1 )
          {
            v52 = (void *)*((_QWORD *)v50 + 11);
            if ( v52 )
            {
              if ( v52 != (void *)-1LL )
                BCryptDestroyKey(v52);
            }
          }
          v53 = *v50 - 87LL;
          v54 = v50 + 20;
          if ( *v50 != 87LL )
          {
            do
            {
              *v54++ = 0;
              --v53;
            }
            while ( v53 );
          }
          ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v50 + 9), v50);
          *v85 = 0LL;
          v49 = v80;
        }
        **(_QWORD **)v22 = *v81;
        *(_QWORD *)(*(_QWORD *)v22 + 8LL) = v49;
        ExFreePoolWithTag(*v16, 0x6D736645u);
        *v16 = *(PVOID *)v22;
        *(_QWORD *)v22 = 0LL;
      }
    }
  }
  v11 = v86;
LABEL_14:
  v23 = *(unsigned int *)(a1 + 8);
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 && (v23 & 8) == 0 )
    goto LABEL_16;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    goto LABEL_30;
  if ( (*(_DWORD *)(a1 + 12) & 2) == 0 )
    EfspTraceLogAssert(v23, 6, 3566LL, -1073741823);
  if ( (v11 & 1) == 0 )
  {
LABEL_30:
    if ( (v87 & 2) == 0 )
      goto LABEL_31;
    EfsStreamInfo = EfsReadEfsData(v88, a5, 0, &P, (unsigned int *)&v74, &v72);
    v76 = EfsStreamInfo;
    if ( EfsStreamInfo < 0 || v72 != 512 && v72 != 0x10000 )
    {
      if ( v13 )
      {
        v64 = *v13 - 87LL;
        v65 = v13 + 20;
        if ( *v13 != 87LL )
        {
          do
          {
            *v65++ = 0;
            --v64;
          }
          while ( v64 );
        }
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v13 + 9), v13);
      }
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( v72 == 2048 )
      {
        return (unsigned int)-1073741670;
      }
      else if ( EfsStreamInfo >= 0 )
      {
        return (unsigned int)-1073741808;
      }
      return (unsigned int)EfsStreamInfo;
    }
    if ( v72 == 0x10000 )
    {
      v57 = P;
      EfsStreamInfo = EfsGetEfsStreamInfo((char *)P, v74, 11, (int *)&v77, 8);
      if ( EfsStreamInfo < 0 )
      {
        if ( v13 )
        {
          v58 = *v13 - 87LL;
          v59 = v13 + 20;
          if ( *v13 != 87LL )
          {
            do
            {
              *v59++ = 0;
              --v58;
            }
            while ( v58 );
          }
          ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v13 + 9), v13);
        }
        if ( v57 )
          ExFreePoolWithTag(v57, 0);
        return (unsigned int)EfsStreamInfo;
      }
      ExFreePoolWithTag(v57, 0);
      if ( (_DWORD)v77 == 1 && (v77 & 0x300000000LL) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
        {
          if ( v13 )
          {
            v60 = *v13 - 87LL;
            v61 = v13 + 20;
            if ( *v13 != 87LL )
            {
              do
              {
                *v61++ = 0;
                --v60;
              }
              while ( v60 );
            }
            ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v13 + 9), v13);
          }
          v45 = 3685LL;
          goto LABEL_89;
        }
        if ( (v77 & 0x200000000LL) != 0 )
        {
          *a10 = 1;
          if ( v13 )
          {
            v62 = *v13 - 87LL;
            v63 = v13 + 20;
            if ( *v13 != 87LL )
            {
              do
              {
                *v63++ = 0;
                --v62;
              }
              while ( v62 );
            }
            ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v13 + 9), v13);
          }
          return 0LL;
        }
      }
    }
    else if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
LABEL_31:
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    {
LABEL_16:
      if ( !v13 || (*(_DWORD *)(a1 + 8) & 2) == 0 )
        return (unsigned int)EfsStreamInfo;
      v24 = *(_DWORD *)(a1 + 4);
      if ( v24 == 1 && !*v16 )
      {
        if ( v22 )
        {
          v25 = *(_QWORD **)v22;
          if ( *(_QWORD *)v22 )
          {
            v26 = (char *)(v25 + 2);
            v25[5] = v13 + 20;
            *((_DWORD *)v25 + 12) = *v13;
            v25[7] = *((_QWORD *)v13 + 7);
            v25[8] = *((_QWORD *)v13 + 8);
            *((_DWORD *)v25 + 18) = 512;
            *((_DWORD *)v25 + 19) = v13[1];
            *((_DWORD *)v25 + 20) = v13[6];
            v25[4] = v25 + 5;
            v85 = *(unsigned int ***)v22;
            v27 = *v85;
            if ( *v85 )
            {
              v28 = v27[1];
              if ( (v28 == 26126 || ((v28 - 26128) & 0x9FFFFFFF) == 0 && v28 != 1610638864) && v27[20] == 1 )
              {
                v40 = (void *)*((_QWORD *)v27 + 11);
                if ( v40 )
                {
                  if ( v40 != (void *)-1LL )
                    BCryptDestroyKey(v40);
                }
              }
              v29 = *v27 - 87LL;
              v30 = v27 + 20;
              if ( *v27 != 87LL )
              {
                do
                {
                  *v30++ = 0;
                  --v29;
                }
                while ( v29 );
              }
              ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v27 + 9), v27);
              *v85 = 0LL;
            }
            **(_QWORD **)v22 = v13;
            *(_QWORD *)(*(_QWORD *)v22 + 8LL) = v26;
            *a9 = v73;
            *v16 = *(PVOID *)v22;
            *(_QWORD *)v22 = 0LL;
            return (unsigned int)EfsStreamInfo;
          }
        }
        v46 = AllocateAndSetContextDataBlock((__int64)v13);
        if ( v46 )
        {
          *a9 = v73;
          *v16 = (PVOID)v46;
          return (unsigned int)EfsStreamInfo;
        }
        return 3221225626LL;
      }
      if ( v24 != 4 )
        return (unsigned int)EfsStreamInfo;
      v41 = (unsigned int **)*v16;
      if ( !*v16 )
      {
        v42 = AllocateAndSetContextDataBlock((__int64)v13);
        if ( v42 )
        {
          *a9 = v73;
          *v16 = (PVOID)v42;
          return (unsigned int)EfsStreamInfo;
        }
        return 3221225626LL;
      }
      v66 = *v41;
      if ( *v13 > **v41 )
      {
        EfsStreamInfo = -1073740974;
        EfspTraceLogAssert((__int64)v66, 6, 3972LL, -1073740974);
      }
      else
      {
        EfsStreamInfo = EfspCopyEfsKeyBlob(v66, v13);
        if ( EfsStreamInfo >= 0 )
        {
          *((_DWORD *)v41 + 4) = 87119;
          v41[3] = 0LL;
          v67 = *v41;
          v41[5] = *v41 + 20;
          *((_DWORD *)v41 + 12) = *v67;
          v41[7] = (unsigned int *)*((_QWORD *)v67 + 7);
          v41[8] = (unsigned int *)*((_QWORD *)v67 + 8);
          *((_DWORD *)v41 + 18) = 512;
          *((_DWORD *)v41 + 19) = v67[1];
          *((_DWORD *)v41 + 20) = v67[6];
          v41[4] = (unsigned int *)(v41 + 5);
          v41[1] = (unsigned int *)(v41 + 2);
          *a9 = v73;
        }
      }
      v68 = *v13 - 87LL;
      v69 = v13 + 20;
      if ( *v13 != 87LL )
      {
        do
        {
          *v69++ = 0;
          --v68;
        }
        while ( v68 );
      }
LABEL_157:
      ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v13 + 9), v13);
      return (unsigned int)EfsStreamInfo;
    }
    v16 = *(PVOID **)(a1 + 16);
    v31 = *(unsigned int *)v16;
    v74 = v31;
    LOBYTE(v85) = 0;
    EfsStreamInfo = EfspGetHeaderType(v16, v31, &v72, &v85);
    if ( EfsStreamInfo >= 0 && (_BYTE)v85 )
    {
      EfsStreamInfo = 0;
      if ( *(_DWORD *)v16 < 0x5Au )
      {
        EfsStreamInfo = -1073739509;
        EfspTraceLogAssert(v32, 6, 4522LL, -1073739509);
      }
      else
      {
        v16 += 4;
      }
      if ( EfsStreamInfo < 0 )
        goto LABEL_72;
      v31 = (unsigned int)(v31 - 32);
      v74 = v31;
    }
    if ( EfsStreamInfo >= 0 )
    {
      EfsStreamInfo = NtOfsCreateAttributeEx(a5, v88, (int)&DestinationString, 256, 1, 1, (__int64)&v79);
      v76 = EfsStreamInfo;
      if ( EfsStreamInfo == -1073741808 )
        EfspTraceLogAssert(v33, 6, 3740LL, -1073741808);
      if ( EfsStreamInfo < 0 )
      {
        if ( v13 )
        {
          v38 = *v13 - 87LL;
          v83 = v38;
          v39 = v13 + 20;
          v82 = v13 + 20;
          while ( v38 )
          {
            *v39++ = 0;
            v82 = v39;
            v83 = --v38;
          }
          ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v13 + 9), v13);
          v75 = 0LL;
        }
        local_unwind_0((__int64)v84, (__int64)&loc_1401F4058);
        goto LABEL_60;
      }
      v31 = v79;
      NtOfsSetLength(a5);
      Src = v16;
      v34 = a5;
      NtOfsPutData(a5, v31, 0LL, v74, (__int64 *)Src);
      if ( !v31 || (unsigned __int8)XboxCryptoSupported() )
      {
        v36 = 1;
      }
      else
      {
        if ( *(_WORD *)v31 != 1797 && (unsigned __int16)(*(_WORD *)v31 - 1795) > 1u )
          goto LABEL_51;
        v36 = 0;
      }
      if ( !v36 )
      {
LABEL_45:
        NtOfsMarkFileModified(v34, v88, v35, 0x40000LL);
        v16 = a11;
        if ( *a11 && (*(_DWORD *)(a1 + 8) & 2) == 0 )
        {
          LOBYTE(v37) = a7;
          EfsCleanup(a11, v37, a8);
        }
LABEL_60:
        if ( v31 )
          NtfsDecrementCloseCounts(a5, v31, 0LL, 1, 0, 1, 0LL);
        goto LABEL_16;
      }
LABEL_51:
      NtOfsFlushAttribute(v34, v31, 0LL);
      goto LABEL_45;
    }
LABEL_72:
    if ( !v13 )
      return (unsigned int)EfsStreamInfo;
    v43 = *v13 - 87LL;
    v44 = v13 + 20;
    if ( *v13 != 87LL )
    {
      do
      {
        *v44++ = 0;
        --v43;
      }
      while ( v43 );
    }
    goto LABEL_157;
  }
  if ( v13 )
  {
    v55 = *v13 - 87LL;
    v56 = v13 + 20;
    if ( *v13 != 87LL )
    {
      do
      {
        *v56++ = 0;
        --v55;
      }
      while ( v55 );
    }
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v13 + 9), v13);
  }
  return 3221225634LL;
}
