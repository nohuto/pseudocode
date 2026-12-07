/*
 * XREFs of CmpGetSymbolicLinkTarget
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     __security_check_cookie
 *     CmEqualTrans
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCachedSymlink
 *     CmpCleanupPathInfo
 *     CmpCompareUnicodeString
 *     CmpComputeComponentHashes
 *     CmpConstructAndCacheName
 *     CmpDereferenceKeyControlBlock
 *     CmpFindNameInListWithStatus
 *     CmpGetComponentNameAtIndex
 *     CmpGetKcbAtLayerHeight
 *     CmpGetValueData
 *     CmpIsKeyStackDeleted
 *     CmpLockKcbShared
 *     CmpLockKcbStackShared
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcb
 *     CmpUnlockKcbStack
 *     CmpValidateComponents
 *     CmSiFreeMemory
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCopy
 */

__int64 __fastcall CmpGetSymbolicLinkTarget(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ULONG_PTR *a9,
        __int64 *a10)
{
  __int64 v10; // rbx
  ULONG_PTR v11; // r15
  unsigned int v12; // r12d
  ULONG_PTR v13; // r14
  unsigned int v14; // r13d
  __int16 *v15; // rdi
  char v16; // r8
  __int16 v17; // dx
  __int64 KcbAtLayerHeight; // rax
  __int64 v19; // r9
  __int64 v20; // r10
  char v21; // r8
  unsigned __int64 v22; // rbx
  char v23; // al
  unsigned int v24; // esi
  unsigned int v25; // edi
  unsigned int v26; // r9d
  __int64 v27; // r10
  unsigned __int16 *ComponentNameAtIndex; // rax
  int v29; // r9d
  __int64 v30; // r15
  const UNICODE_STRING *v31; // rax
  unsigned __int64 v32; // rcx
  UNICODE_STRING *v33; // rbx
  void *v34; // rcx
  int NameInListWithStatus; // ebx
  ULONG_PTR *v36; // rax
  char v37; // si
  __int64 v38; // rdi
  __int16 v40; // r12
  __int64 v41; // rax
  __int16 v42; // r10
  __int16 v43; // r11
  __int64 v44; // rdi
  __int64 v45; // r8
  __int64 CellFlat; // rax
  ULONG_PTR v47; // rcx
  unsigned int v48; // edx
  unsigned __int64 v49; // rax
  int v50; // eax
  __int64 v51; // rcx
  unsigned int v52; // r9d
  unsigned int v53; // ebx
  __int64 v54; // r15
  unsigned __int16 *v55; // rax
  int v56; // r9d
  unsigned int v57; // r10d
  bool v58; // zf
  unsigned __int16 Length; // si
  UNICODE_STRING v60; // xmm6
  unsigned int v61; // r13d
  unsigned int v62; // ebx
  __int64 v63; // r15
  const UNICODE_STRING *v64; // rax
  UNICODE_STRING *v65; // rbx
  void *v66; // rcx
  __int16 v67; // r9
  unsigned int v68; // ebx
  int v69; // ebx
  __int64 v70; // rbx
  __int64 v71; // rbx
  ULONG_PTR v72; // rcx
  unsigned int v73; // edx
  unsigned __int64 v74; // rax
  int v75; // ebx
  __int64 v76; // rcx
  unsigned int v77; // ebx
  __int64 v78; // rax
  __int64 v79; // rbx
  __int64 v80; // rcx
  unsigned __int16 MaximumLength; // r8
  unsigned __int16 v82; // cx
  wchar_t *Buffer; // rdx
  char v84; // [rsp+48h] [rbp-C0h]
  char v85; // [rsp+49h] [rbp-BFh]
  __int16 v86; // [rsp+4Ah] [rbp-BEh] BYREF
  char v87; // [rsp+4Ch] [rbp-BCh]
  __int16 v88; // [rsp+4Eh] [rbp-BAh]
  unsigned int DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v91[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v92; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int16 v93; // [rsp+70h] [rbp-98h]
  unsigned int v94; // [rsp+74h] [rbp-94h] BYREF
  __int64 v95; // [rsp+78h] [rbp-90h] BYREF
  __int64 v96; // [rsp+80h] [rbp-88h]
  __int64 v97; // [rsp+88h] [rbp-80h] BYREF
  __int64 v98; // [rsp+90h] [rbp-78h]
  UNICODE_STRING v99; // [rsp+98h] [rbp-70h] BYREF
  PVOID P; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v101; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v102; // [rsp+B8h] [rbp-50h]
  ULONG_PTR BugCheckParameter2; // [rsp+C0h] [rbp-48h] BYREF
  ULONG_PTR v104; // [rsp+C8h] [rbp-40h]
  __int64 v105; // [rsp+D0h] [rbp-38h]
  __int64 v106; // [rsp+D8h] [rbp-30h]
  UNICODE_STRING SourceString; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v108; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v109; // [rsp+100h] [rbp-8h]
  ULONG_PTR *v110; // [rsp+108h] [rbp+0h]
  __int64 *v111; // [rsp+110h] [rbp+8h]
  __int64 v112; // [rsp+118h] [rbp+10h]
  __int128 v113; // [rsp+120h] [rbp+18h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+130h] [rbp+28h]
  struct _KLOCK_ENTRIES v115; // [rsp+148h] [rbp+40h] BYREF

  v10 = a5;
  v11 = 0LL;
  v112 = a7;
  v109 = a8;
  v110 = a9;
  v12 = a4;
  v88 = a3;
  v105 = a2;
  v98 = a1;
  v111 = a10;
  v93 = a4;
  *(_QWORD *)&v99.Length = a5;
  DestinationString_8 = 0LL;
  v95 = 0LL;
  SourceString = 0LL;
  v97 = 0LL;
  v101 = 0LL;
  memset_0(&v115, 0, 0xA8uLL);
  v91[0] = 0;
  v92 = 0;
  v108 = 0LL;
  RtlInitUnicodeString(&DestinationString_8, 0LL);
  BugCheckParameter2 = 0LL;
  v13 = 0LL;
  v86 = 0;
  HvpGetCellContextInitialize((__int64)&v95);
  v14 = -1;
  v96 = 0LL;
  DestinationString = -1;
  v104 = 0LL;
  HvpGetCellContextInitialize((__int64)&v97);
  P = 0LL;
  v94 = 0;
  HvpGetCellContextInitialize((__int64)&v101);
  memset_0(&v115, 0, 0xA8uLL);
  v113 = 0LL;
  WORD1(v113) = -1;
  v15 = (__int16 *)(v98 + 2);
  *(_OWORD *)Privileges = 0LL;
  if ( a5 || (v16 = 1, *v15) )
  {
    v16 = 0;
  }
  v17 = *v15;
  v87 = v16;
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v98, v17);
  v102 = KcbAtLayerHeight;
  if ( v21 && (*(_DWORD *)(KcbAtLayerHeight + 8) & 8) != 0 )
  {
    v13 = *(_QWORD *)(KcbAtLayerHeight + 104);
    BugCheckParameter2 = v13;
    v22 = *(_QWORD *)(v13 + 296);
    v23 = v22 & 1;
    if ( (v22 & 1) != 0 )
    {
      v22 &= ~1uLL;
    }
    if ( v22 && !v23 )
    {
      CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v13);
      CmpUnlockKcbStack(v98);
      v85 = 0;
      CmpLockKcbShared(v13);
      v24 = v88;
      v25 = *(unsigned __int16 *)v22;
      v26 = v88;
      v84 = 1;
      if ( v88 < v12 )
      {
        v27 = v105;
        do
        {
          ComponentNameAtIndex = (unsigned __int16 *)CmpGetComponentNameAtIndex(v27, v26);
          v26 = v29 + 1;
          v25 += *ComponentNameAtIndex + 2;
        }
        while ( v26 < v12 );
      }
      if ( v25 <= 0xFFFF )
      {
        DestinationString_8.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v25, '66MC');
        if ( DestinationString_8.Buffer )
        {
          DestinationString_8.Length = 0;
          DestinationString_8.MaximumLength = v25;
          RtlUnicodeStringCopy(&DestinationString_8, (PCUNICODE_STRING)v22);
          if ( v88 < v12 )
          {
            v30 = v105;
            do
            {
              v31 = (const UNICODE_STRING *)CmpGetComponentNameAtIndex(v30, v24);
              v32 = (unsigned __int64)DestinationString_8.Length >> 1;
              DestinationString_8.Length += 2;
              DestinationString_8.Buffer[v32] = 92;
              RtlUnicodeStringCat(&DestinationString_8, v31);
              ++v24;
            }
            while ( v24 < v12 );
            v11 = 0LL;
          }
          v33 = (UNICODE_STRING *)v109;
          v34 = *(void **)(v109 + 8);
          if ( v34 )
          {
            ExFreePoolWithTag(v34, 0);
          }
          *v33 = DestinationString_8;
          RtlInitUnicodeString(&DestinationString_8, 0LL);
          CmpUnlockKcb((char *)v13);
          NameInListWithStatus = 0;
          v36 = v110;
          v37 = 0;
          v38 = 0LL;
          *v111 = v102;
          *v36 = v13;
          v13 = 0LL;
        }
        else
        {
          v37 = 1;
          NameInListWithStatus = -1073741670;
          v38 = 0LL;
        }
        goto LABEL_21;
      }
      NameInListWithStatus = -1073741772;
      v38 = 0LL;
LABEL_37:
      v37 = v84;
      goto LABEL_21;
    }
    v10 = *(_QWORD *)&v99.Length;
  }
  v85 = 1;
  v84 = v20;
  if ( (*(_DWORD *)(a6 + 160) & 1) == 0 )
  {
    CmpAttachToRegistryProcess((PRKAPC_STATE)(a6 + 168));
    *(_DWORD *)(a6 + 160) |= 1u;
    v20 = 0LL;
    v19 = v98;
  }
  v40 = *v15;
  v106 = v20;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v40 < 0 )
      {
        goto LABEL_51;
      }
      v41 = CmpGetKcbAtLayerHeight(v19, v40);
      v44 = v41;
      if ( !v45 && (*(_DWORD *)(v41 + 40) != -1 || (*(_DWORD *)(*(_QWORD *)(v41 + 32) + 4120LL) & 0x2000) == 0) )
      {
        v106 = v41;
      }
      if ( *(_WORD *)(v41 + 66) != v42 && *(_BYTE *)(v41 + 65) == 1 )
      {
        goto LABEL_48;
      }
      if ( *(_DWORD *)(v41 + 40) != -1 )
      {
        break;
      }
      v40 += v43;
    }
    if ( CmEqualTrans(*(_QWORD *)(v41 + 288), v10) )
    {
      if ( !*(_DWORD *)(v44 + 280) )
      {
        v14 = -1;
        DestinationString = -1;
        goto LABEL_124;
      }
      NameInListWithStatus = CmpFindNameInListWithStatus(
                               *(_QWORD *)(v44 + 32),
                               (int *)(v44 + 280),
                               (unsigned __int8 **)&CmSymbolicLinkValueName,
                               0LL,
                               0LL,
                               &DestinationString);
    }
    else
    {
      v47 = *(_QWORD *)(v44 + 32);
      v48 = *(_DWORD *)(v44 + 40);
      v49 = (*(_BYTE *)(v47 + 140) & 1) != 0
          ? HvpGetCellFlat(v47, v48, (unsigned int *)&v95)
          : HvpGetCellPaged(v47, v48, &v95);
      v50 = CmpFindNameInListWithStatus(
              *(_QWORD *)(v44 + 32),
              (int *)(v49 + 36),
              (unsigned __int8 **)&CmSymbolicLinkValueName,
              0LL,
              0LL,
              &DestinationString);
      v51 = *(_QWORD *)(v44 + 32);
      NameInListWithStatus = v50;
      if ( (*(_BYTE *)(v51 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v51, (__int64)&v95);
      }
      else
      {
        HvpReleaseCellPaged(v51, (unsigned int *)&v95);
      }
    }
    if ( NameInListWithStatus >= 0 )
    {
      break;
    }
    if ( NameInListWithStatus != -1073741772 )
    {
      v38 = 0LL;
      goto LABEL_49;
    }
    v14 = DestinationString;
    v10 = *(_QWORD *)&v99.Length;
LABEL_124:
    v19 = v98;
    --v40;
  }
  v11 = *(_QWORD *)(v44 + 32);
  v14 = DestinationString;
  v104 = v11;
LABEL_51:
  if ( v14 == -1 )
  {
LABEL_48:
    v38 = v96;
    NameInListWithStatus = -1073741772;
LABEL_49:
    v37 = v38;
    goto LABEL_21;
  }
  if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v11, v14, (unsigned int *)&v97);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v11, v14, &v97);
  }
  v38 = CellFlat;
  if ( (*(_BYTE *)(CellFlat + 16) & 2) != 0 || *(_DWORD *)(CellFlat + 12) != 6 )
  {
    goto LABEL_55;
  }
  if ( !CmpGetValueData(v11, v14, CellFlat, &v94, (__int64)&P, (__int64)&v86 + 1, (unsigned int *)&v101) )
  {
    NameInListWithStatus = -1073741670;
    v37 = 0;
    goto LABEL_21;
  }
  if ( v94 > 0xFFFF || (v94 & 1) != 0 )
  {
    goto LABEL_55;
  }
  v52 = v88;
  SourceString.Buffer = (wchar_t *)P;
  SourceString.Length = v94;
  SourceString.MaximumLength = v94;
  v53 = (unsigned __int16)v94;
  if ( v88 < (unsigned int)v93 )
  {
    v54 = v105;
    do
    {
      v55 = (unsigned __int16 *)CmpGetComponentNameAtIndex(v54, v52);
      v52 = v56 + 1;
      v53 += *v55 + 2;
    }
    while ( v52 < v57 );
    v11 = v104;
  }
  if ( v53 > 0xFFFF )
  {
LABEL_55:
    NameInListWithStatus = -1073741772;
    goto LABEL_37;
  }
  DestinationString_8.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v53, '66MC');
  if ( DestinationString_8.Buffer )
  {
    DestinationString_8.Length = 0;
    DestinationString_8.MaximumLength = v53;
    RtlUnicodeStringCopy(&DestinationString_8, &SourceString);
    if ( HIBYTE(v86) )
    {
      ExFreePoolWithTag(P, 0);
    }
    else if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v11, (__int64)&v101);
    }
    else
    {
      HvpReleaseCellPaged(v11, (unsigned int *)&v101);
    }
    v58 = (*(_BYTE *)(v11 + 140) & 1) == 0;
    P = 0LL;
    if ( v58 )
    {
      HvpReleaseCellPaged(v11, (unsigned int *)&v97);
    }
    else
    {
      HvpReleaseCellFlat(v11, (__int64)&v97);
    }
    v96 = 0LL;
    CmpUnlockKcbStack(v98);
    Length = DestinationString_8.Length;
    v60 = DestinationString_8;
    v85 = 0;
    if ( v87 )
    {
      v67 = 0;
      *((_QWORD *)&v108 + 1) = DestinationString_8.Buffer;
      v99 = DestinationString_8;
      LOWORD(v108) = 0;
      WORD1(v108) = DestinationString_8.MaximumLength;
      if ( DestinationString_8.Length )
      {
        Buffer = v99.Buffer;
        MaximumLength = v99.MaximumLength;
        v82 = v99.Length;
        do
        {
          if ( *Buffer != 92 )
          {
            break;
          }
          v67 += 2;
          ++Buffer;
          MaximumLength -= 2;
          LOWORD(v108) = v67;
          v82 -= 2;
        }
        while ( v82 );
        v99.Length = v82;
        v99.Buffer = Buffer;
        v99.MaximumLength = MaximumLength;
        if ( v82 )
        {
          do
          {
            if ( *Buffer == 92 )
            {
              break;
            }
            v67 += 2;
            ++Buffer;
            MaximumLength -= 2;
            LOWORD(v108) = v67;
            v82 -= 2;
          }
          while ( v82 );
          v99.Length = v82;
          v99.Buffer = Buffer;
          v99.MaximumLength = MaximumLength;
          if ( v82 )
          {
            do
            {
              if ( *Buffer != 92 )
              {
                break;
              }
              ++Buffer;
              MaximumLength -= 2;
              v82 -= 2;
            }
            while ( v82 );
            v99.Length = v82;
            v99.Buffer = Buffer;
            v99.MaximumLength = MaximumLength;
            if ( v82 )
            {
              do
              {
                if ( Buffer[((unsigned __int64)v82 >> 1) - 1] != 92 )
                {
                  break;
                }
                MaximumLength -= 2;
                v82 -= 2;
              }
              while ( v82 );
              v99.Length = v82;
              v99.MaximumLength = MaximumLength;
            }
          }
        }
      }
      if ( !(unsigned int)CmpCompareUnicodeString((__int64)&v108, (__int64)&CmRegistryRootName, 2)
        && (int)CmpComputeComponentHashes((__int16 *)&v99, v91, (__int64)&v115) >= 0 )
      {
        v68 = v91[0];
        if ( (int)CmpValidateComponents(v91[0], (__int64)&v115) >= 0 )
        {
          v13 = 0LL;
          if ( (int)CmpPerformCompleteKcbCacheLookup(
                      *((_QWORD *)CmpRegistryRootObject + 1),
                      0,
                      v68,
                      &v115,
                      0LL,
                      &BugCheckParameter2,
                      (char *)&v86,
                      &v92) < 0 )
          {
            v13 = BugCheckParameter2;
          }
          else if ( v92 == (_WORD)v68 )
          {
            v13 = BugCheckParameter2;
            if ( (int)CmpStartKcbStackForTopLayerKcb((__int64)&v113, BugCheckParameter2) >= 0 )
            {
              CmpLockKcbStackShared((__int64)&v113);
              v69 = CmpConstructAndCacheName(v13, 0LL);
              CmpUnlockKcbStack((__int64)&v113);
              if ( v69 >= 0 )
              {
                if ( (_BYTE)v86 )
                {
                  CmpUnlockHashEntryByKcb(v13);
                  LOBYTE(v86) = 0;
                }
                v70 = v98;
                CmpLockKcbStackTopExclusiveRestShared(v98);
                v85 = 1;
                if ( !CmpIsKeyStackDeleted(v70, 0LL) )
                {
                  v71 = v102;
                  v72 = *(_QWORD *)(v102 + 32);
                  v73 = *(_DWORD *)(v102 + 40);
                  v74 = (*(_BYTE *)(v72 + 140) & 1) != 0
                      ? HvpGetCellFlat(v72, v73, (unsigned int *)&v95)
                      : HvpGetCellPaged(v72, v73, &v95);
                  v75 = CmpFindNameInListWithStatus(
                          *(_QWORD *)(v71 + 32),
                          (int *)(v74 + 36),
                          (unsigned __int8 **)&CmSymbolicLinkValueName,
                          0LL,
                          0LL,
                          &DestinationString);
                  v76 = *(_QWORD *)(v102 + 32);
                  if ( (*(_BYTE *)(v76 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v76, (__int64)&v95);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v76, (unsigned int *)&v95);
                  }
                  if ( v75 >= 0 )
                  {
                    v77 = DestinationString;
                    v11 = *(_QWORD *)(v102 + 32);
                    v104 = v11;
                    v78 = (*(_BYTE *)(v11 + 140) & 1) != 0
                        ? HvpGetCellFlat(v11, DestinationString, (unsigned int *)&v97)
                        : HvpGetCellPaged(v11, DestinationString, &v97);
                    v58 = *(_DWORD *)(v78 + 12) == 6;
                    v96 = v78;
                    if ( v58
                      && CmpGetValueData(v11, v77, v78, &v94, (__int64)&P, (__int64)&v86 + 1, (unsigned int *)&v101)
                      && v94 <= 0xFFFF
                      && (v94 & 1) == 0 )
                    {
                      SourceString.Length = v94;
                      SourceString.MaximumLength = v94;
                      SourceString.Buffer = (wchar_t *)P;
                      if ( !(unsigned int)CmpCompareUnicodeString(
                                            (__int64)&DestinationString_8,
                                            (__int64)&SourceString,
                                            0) )
                      {
                        v79 = v102;
                        CmpCleanUpKcbCachedSymlink(v102, v112);
                        *(_QWORD *)(v79 + 104) = v13;
                        CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v13);
                        v80 = v98;
                        *(_WORD *)(v79 + 8) |= 8u;
                        CmpUnlockKcbStack(v80);
                        v85 = 0;
                      }
                    }
                  }
                }
              }
            }
          }
          else
          {
            CmpDereferenceKeyControlBlock(BugCheckParameter2);
          }
        }
      }
    }
    v61 = v93;
    v62 = v88;
    if ( v88 < (unsigned int)v93 )
    {
      v63 = v105;
      while ( 1 )
      {
        v64 = (const UNICODE_STRING *)CmpGetComponentNameAtIndex(v63, v62);
        DestinationString_8.Length = Length + 2;
        DestinationString_8.Buffer[(unsigned __int64)Length >> 1] = 92;
        RtlUnicodeStringCat(&DestinationString_8, v64);
        if ( ++v62 >= v61 )
        {
          break;
        }
        Length = DestinationString_8.Length;
      }
      v60 = DestinationString_8;
      v11 = v104;
    }
    v65 = (UNICODE_STRING *)v109;
    v66 = *(void **)(v109 + 8);
    if ( v66 )
    {
      ExFreePoolWithTag(v66, 0);
      v65->Buffer = 0LL;
    }
    if ( (_BYTE)v86 )
    {
      CmpUnlockHashEntryByKcb(v13);
    }
    *v110 = v13;
    v13 = 0LL;
    *v65 = v60;
    RtlInitUnicodeString(&DestinationString_8, 0LL);
    NameInListWithStatus = 0;
    v37 = 0;
    v38 = v96;
    *v111 = v106;
  }
  else
  {
    NameInListWithStatus = -1073741670;
    v37 = 0;
  }
LABEL_21:
  if ( DestinationString_8.Buffer )
  {
    ExFreePoolWithTag(DestinationString_8.Buffer, 0);
  }
  if ( P )
  {
    if ( HIBYTE(v86) )
    {
      ExFreePoolWithTag(P, 0);
    }
    else if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v11, (__int64)&v101);
    }
    else
    {
      HvpReleaseCellPaged(v11, (unsigned int *)&v101);
    }
  }
  if ( v38 )
  {
    if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v11, (__int64)&v97);
    }
    else
    {
      HvpReleaseCellPaged(v11, (unsigned int *)&v97);
    }
  }
  if ( DestinationString_8.Buffer )
  {
    ExFreePoolWithTag(DestinationString_8.Buffer, 0);
  }
  if ( v85 )
  {
    CmpUnlockKcbStack(v98);
  }
  if ( v13 )
  {
    if ( v37 )
    {
      CmpUnlockKcb((char *)v13);
    }
    CmpDereferenceKeyControlBlock(v13);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmpCleanupPathInfo((__int64)&v115);
  return (unsigned int)NameInListWithStatus;
}
