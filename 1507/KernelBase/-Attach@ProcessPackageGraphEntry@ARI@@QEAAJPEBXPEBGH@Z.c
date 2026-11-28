/*
 * XREFs of ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18003BFE8
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x18003BDC0 (OpenPackageInfoByFullNameForUser.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18003E2A0 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18003EBE0 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18003C4E0 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18003C538 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18003C5E4 (-Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x18003C630 (--$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@Depen.c)
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18003C8A4 (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18003CF24 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18003CF6C (-Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18003D120 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     GetApplicationUserModelId @ 0x18003EB20 (GetApplicationUserModelId.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800B3244 (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800B3444 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800B35E4 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800B3664 (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800B3864 (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Attach(
        ARI::ProcessPackageGraphEntry *this,
        int *a2,
        ARI::DependencyMiniRepository *a3,
        int a4)
{
  int v7; // eax
  unsigned __int64 v8; // rdx
  int v9; // r8d
  __int64 v10; // r11
  unsigned int v11; // ebp
  _DWORD *v12; // rcx
  unsigned int v13; // r15d
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbp
  __int64 v17; // rax
  unsigned int v18; // r13d
  _DWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rbp
  __int64 v23; // rax
  unsigned int v24; // r12d
  unsigned int *v25; // r14
  ARI::DependencyMiniRepository::_TOC *v26; // rcx
  __int64 v27; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v29; // r10
  int v30; // eax
  __int64 v31; // r10
  ARI::DependencyMiniRepository::_TOC *v33; // rcx
  unsigned int v34; // eax
  ARI::DependencyMiniRepository::_SECURITY_CONTEXT *v35; // r10
  int v36; // eax
  int v37; // r10d
  ARI::DependencyMiniRepository::_TOC *v38; // rcx
  unsigned int v39; // eax
  LONG v40; // eax
  __int64 v41; // rax
  unsigned int v42; // ebp
  const wchar_t *v43; // r15
  int v44; // eax
  ARI::DependencyMiniRepository::_TOC *v45; // rcx
  unsigned int v46; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v47; // r10
  int v48; // eax
  int v49; // r10d
  unsigned int v50; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v51; // r10
  ARI::DependencyMiniRepository::_TOC *v52; // rcx
  unsigned int v53; // eax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v54; // r10
  int v55; // eax
  __int64 v56; // r10
  _DWORD *v57; // r10
  int v58; // eax
  unsigned __int64 v59; // r9
  unsigned __int16 *v60; // [rsp+20h] [rbp-178h]
  unsigned int v61; // [rsp+20h] [rbp-178h]
  unsigned __int16 *v62; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v63; // [rsp+28h] [rbp-170h]
  void *v64; // [rsp+30h] [rbp-168h]
  UINT32 applicationUserModelIdLength; // [rsp+38h] [rbp-160h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+40h] [rbp-158h] BYREF

  LODWORD(v64) = a4;
  if ( a2 == *((int **)this + 1) )
    return 0LL;
  ARI::ProcessPackageGraphEntry::Free(this);
  v7 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)a2, (unsigned int)a2[2]);
  v10 = 0LL;
  v11 = v7;
  if ( v7 < 0 )
  {
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      a3,
      (const unsigned __int16 *)(unsigned int)v7,
      v9,
      0LL,
      0x38495241u,
      *((unsigned __int16 **)this + 1),
      v64);
    return v11;
  }
  *((_DWORD *)this + 17) = 0;
  *((_QWORD *)this + 2) = a2 + 4;
  v12 = a2 + 7;
  v13 = 0;
  HIDWORD(v64) = 0;
  if ( a2[6] )
  {
    v8 = (unsigned int)a2[6];
    do
    {
      if ( *v12 == 1347634514 )
        ++v13;
      v12 += 2;
      --v8;
    }
    while ( v8 );
    HIDWORD(v64) = v13;
    if ( v13 )
    {
      v14 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v13);
      v15 = *((_QWORD *)this + 9);
      v16 = v14;
      if ( v15 != v14 )
      {
        AutoPtrRtlHeapDeallocate<unsigned short>(v15);
        *((_QWORD *)this + 9) = v16;
      }
      v10 = 0LL;
      if ( !*((_QWORD *)this + 9) )
        return 2147942414LL;
    }
  }
  v17 = *((_QWORD *)this + 2);
  v18 = 0;
  *((_DWORD *)this + 20) = 0;
  v19 = (_DWORD *)(v17 + 12);
  if ( *(_DWORD *)(v17 + 8) )
  {
    v8 = *(unsigned int *)(v17 + 8);
    do
    {
      if ( *v19 == 1095976274 )
        ++v18;
      v19 += 2;
      --v8;
    }
    while ( v8 );
    if ( v18 )
    {
      v20 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v18);
      v21 = *((_QWORD *)this + 11);
      v22 = v20;
      if ( v21 != v20 )
      {
        AutoPtrRtlHeapDeallocate<unsigned short>(v21);
        *((_QWORD *)this + 11) = v22;
      }
      v10 = 0LL;
      if ( !*((_QWORD *)this + 11) )
        return 2147942414LL;
    }
  }
  v23 = *((_QWORD *)this + 2);
  v24 = 0;
  v25 = (unsigned int *)(v23 + 12);
  if ( !*(_DWORD *)(v23 + 8) )
  {
LABEL_39:
    *((_QWORD *)this + 1) = a2;
    *(_BYTE *)this = (unsigned __int8)v64 & 1;
    return 0LL;
  }
  while ( 1 )
  {
    switch ( *v25 )
    {
      case 0x41534552u:
        if ( *((_DWORD *)this + 20) == v18 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x3D55,
            a2[2],
            v25[1],
            0x41534552u,
            (unsigned __int16 *)a2,
            v64);
          return 15701LL;
        }
        AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                    *((ARI::DependencyMiniRepository::_TOC **)this + 2),
                                    v24,
                                    a2[2]);
        v30 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v29, AccessibleBytesForEntry);
        v11 = v30;
        if ( v30 < 0 )
          goto LABEL_78;
        *(_QWORD *)(*((_QWORD *)this + 11) + 8LL * (unsigned int)(*((_DWORD *)this + 20))++) = v31;
        goto LABEL_38;
      case 0x384E484Au:
        if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
               *((ARI::DependencyMiniRepository::_TOC **)this + 2),
               v24,
               a2[2]) != 8
          || *v57 != 944654410 )
        {
          v63 = (unsigned __int16 *)a2;
          v59 = (unsigned int)((_DWORD)v57 - (_DWORD)a2);
          v61 = 944654410;
          goto LABEL_96;
        }
        goto LABEL_38;
      case 0x47504544u:
        if ( *((_QWORD *)this + 6) != v10 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            (const unsigned __int16 *)v8,
            a2[2],
            (unsigned int)(*((_DWORD *)this + 12) - (_DWORD)a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            v64);
          return 15701LL;
        }
        v52 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
        *((_QWORD *)this + 6) = (char *)a2 + v25[1];
        v53 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v52, v24, a2[2]);
        v55 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v54, v53);
        v11 = v55;
        if ( v55 < 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v55,
            a2[2],
            (unsigned int)(v56 - (_DWORD)a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            v64);
          return v11;
        }
        *((_QWORD *)this + 5) = v56 + 24;
        goto LABEL_38;
      case 0x544C054u:
        goto LABEL_30;
      case 0x50534552u:
        if ( *((_DWORD *)this + 17) == v13 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x3D55,
            a2[2],
            v25[1],
            0x50534552u,
            (unsigned __int16 *)a2,
            v64);
          return 15701LL;
        }
        v50 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                *((ARI::DependencyMiniRepository::_TOC **)this + 2),
                v24,
                a2[2]);
        v30 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v51, v50);
        v11 = v30;
        if ( v30 < 0 )
        {
LABEL_78:
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v30,
            a2[2],
            (unsigned int)(v31 - (_DWORD)a2),
            0x50534552u,
            (unsigned __int16 *)a2,
            v64);
          return v11;
        }
        *(_QWORD *)(*((_QWORD *)this + 9) + 8LL * (unsigned int)(*((_DWORD *)this + 17))++) = v31;
        goto LABEL_38;
      case 0x50544C41u:
        if ( *((_QWORD *)this + 3) != v10 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            (const unsigned __int16 *)v8,
            a2[2],
            (unsigned int)(*((_DWORD *)this + 6) - (_DWORD)a2),
            0x50544C41u,
            (unsigned __int16 *)a2,
            v64);
          return 2147958101LL;
        }
        v45 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
        *((_QWORD *)this + 3) = (char *)a2 + v25[1];
        v46 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v45, v24, a2[2]);
        v48 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v47, v46);
        v11 = v48;
        if ( v48 < 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v48,
            a2[2],
            (unsigned int)(v49 - (_DWORD)a2),
            0x50544C41u,
            (unsigned __int16 *)a2,
            v64);
          return v11;
        }
        goto LABEL_38;
    }
    if ( *v25 == 1397772353 )
      break;
    if ( *v25 == 1414287444 )
    {
LABEL_30:
      if ( *((_QWORD *)this + 12) != v10 )
      {
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          (const unsigned __int16 *)v8,
          a2[2],
          (unsigned int)(*((_DWORD *)this + 24) - (_DWORD)a2),
          0x544C5054u,
          (unsigned __int16 *)a2,
          v64);
        return 2147958101LL;
      }
      v26 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
      *((_QWORD *)this + 12) = (char *)a2 + v25[1];
      if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v26, v24, a2[2]) < 0x20
        || *(_DWORD *)v27 != 1414287444 && *(_DWORD *)v27 != 88391764
        || *(_QWORD *)(v27 + 16) > *(_QWORD *)(v27 + 24) )
      {
        v63 = (unsigned __int16 *)a2;
        v61 = 1414287444;
        goto LABEL_88;
      }
      goto LABEL_38;
    }
    if ( *v25 != 1430472019 )
    {
      ARI::DependencyMiniRepository::LogDMRUnknownSectionFound(
        a3,
        (const unsigned __int16 *)v8,
        a2[2],
        v25[1],
        *v25,
        (unsigned __int16 *)a2,
        v64);
      return 2147958101LL;
    }
    if ( *((_QWORD *)this + 4) != v10 )
    {
      ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        a3,
        (const unsigned __int16 *)v8,
        a2[2],
        (unsigned int)(*((_DWORD *)this + 8) - (_DWORD)a2),
        0x55434553u,
        (unsigned __int16 *)a2,
        v64);
      return 2147958101LL;
    }
    v33 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 4) = (char *)a2 + v25[1];
    v34 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v33, v24, a2[2]);
    v36 = ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(v35, v34);
    v11 = v36;
    if ( v36 < 0 )
    {
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)(unsigned int)v36,
        a2[2],
        (unsigned int)(v37 - (_DWORD)a2),
        0x55434553u,
        (unsigned __int16 *)a2,
        v64);
      return v11;
    }
LABEL_38:
    ++v24;
    v25 += 2;
    if ( v24 >= *(_DWORD *)(*((_QWORD *)this + 2) + 8LL) )
      goto LABEL_39;
  }
  if ( *((_QWORD *)this + 7) != v10 )
  {
    ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
      a3,
      (const unsigned __int16 *)v8,
      a2[2],
      (unsigned int)(*((_DWORD *)this + 14) - (_DWORD)a2),
      0x53505041u,
      (unsigned __int16 *)a2,
      v64);
    return 2147958101LL;
  }
  v38 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 7) = (char *)a2 + v25[1];
  v39 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v38, v24, a2[2]);
  if ( v39 < 0x10
    || *(_DWORD *)v27 != 1397772353
    || *(_DWORD *)(v27 + 4) > v39
    || (*(_BYTE *)(v27 + 4) & 3) != 0
    || (unsigned int)(*(_DWORD *)(v27 + 12) - 1) > 0x63 )
  {
    v63 = (unsigned __int16 *)a2;
    v61 = 1397772353;
LABEL_88:
    v59 = (unsigned int)(v27 - (_DWORD)a2);
LABEL_96:
    ARI::DependencyMiniRepository::LogDMRCorrupt(a3, (const unsigned __int16 *)0x80073D55LL, a2[2], v59, v61, v63, v64);
    return 2147958101LL;
  }
  *((_DWORD *)this + 16) = -1;
  if ( ((unsigned __int8)v64 & 2) == 0 )
    goto LABEL_38;
  applicationUserModelIdLength = 130;
  v40 = GetApplicationUserModelId((HANDLE)0xFFFFFFFFFFFFFFFFLL, &applicationUserModelIdLength, applicationUserModelId);
  v10 = 0LL;
  v11 = v40;
  if ( !v40 )
  {
    v41 = *((_QWORD *)this + 7);
    v42 = 0;
    v43 = (const wchar_t *)(v41 + 16);
    if ( *(_DWORD *)(v41 + 12) )
    {
      while ( 1 )
      {
        v44 = _wcsicmp(v43 + 18, applicationUserModelId);
        v10 = 0LL;
        if ( !v44 )
          break;
        v8 = *(unsigned int *)v43;
        ++v42;
        if ( (*(_DWORD *)v43 & 3) != 0 )
          v58 = 4 - (*(_DWORD *)v43 & 3);
        else
          v58 = 0;
        v43 = (const wchar_t *)((char *)v43 + (unsigned int)(v8 + v58));
        if ( v42 >= *(_DWORD *)(*((_QWORD *)this + 7) + 12LL) )
          goto LABEL_56;
      }
      *((_DWORD *)this + 16) = v42;
    }
LABEL_56:
    if ( *((_DWORD *)this + 16) == -1 && ((unsigned __int8)v64 & 4) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
        a3,
        (const unsigned __int16 *)0x80070490LL,
        a2[2],
        (unsigned __int64)applicationUserModelId,
        (const unsigned __int16 *)a2,
        v62);
      return 2147943568LL;
    }
    v13 = HIDWORD(v64);
    goto LABEL_38;
  }
  if ( ((unsigned __int8)v64 & 4) == 0 )
    goto LABEL_38;
  if ( v40 > 0 )
    v11 = (unsigned __int16)v40 | 0x80070000;
  ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
    a3,
    (const unsigned __int16 *)v11,
    a2[2],
    (unsigned __int64)a2,
    v60);
  return v11;
}
