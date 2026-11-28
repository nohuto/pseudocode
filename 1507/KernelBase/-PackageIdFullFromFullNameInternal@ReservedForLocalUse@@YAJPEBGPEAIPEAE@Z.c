/*
 * XREFs of ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18003E2A0
 * Callers:
 *     PackageIdFromFullName @ 0x180038770 (PackageIdFromFullName.c)
 *     GetPackageId @ 0x18003E430 (GetPackageId.c)
 * Callees:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18003BFE8 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18003C50C (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x18003CB38 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18003CFCC (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18003DCFC (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ??$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@DependencyMiniRepository@0@@Z @ 0x1800692FC (--$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@Depend.c)
 *     ?NtCloseHandleHelper@Common@@YAXPEAX@Z @ 0x180069984 (-NtCloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x1800B1A5C (-Win32FromResult@@YAKJ@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800B3444 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1800B3A40 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::PackageIdFullFromFullNameInternal(
        ReservedForLocalUse *this,
        unsigned __int16 *a2,
        struct PACKAGE_ID *a3,
        unsigned __int16 **a4)
{
  unsigned int v4; // edi
  int v7; // eax
  signed int v8; // eax
  void *v9; // rdx
  unsigned __int16 *v10; // r14
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // r15d
  unsigned __int16 *v15; // [rsp+28h] [rbp-51h]
  PVOID BaseAddress; // [rsp+30h] [rbp-49h] BYREF
  Common *v17; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v18[8]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+48h] [rbp-31h]
  __int128 v20; // [rsp+50h] [rbp-29h]
  __int128 v21; // [rsp+60h] [rbp-19h]
  __int128 v22; // [rsp+70h] [rbp-9h]
  int v23; // [rsp+80h] [rbp+7h]
  int v24; // [rsp+84h] [rbp+Bh]
  __int64 v25; // [rsp+88h] [rbp+Fh]
  int v26; // [rsp+90h] [rbp+17h]
  __int64 v27; // [rsp+98h] [rbp+1Fh]
  __int64 v28; // [rsp+A0h] [rbp+27h]
  unsigned int v29; // [rsp+E0h] [rbp+67h] BYREF
  ARI::DependencyMiniRepository *v30; // [rsp+F8h] [rbp+7Fh] BYREF

  v4 = 0;
  if ( this && a2 && (!*(_DWORD *)a2 || a3) )
  {
    v30 = 0LL;
    v7 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, this, (unsigned __int16 *)&v30, a4);
    if ( v7 < 0 )
    {
      v4 = Win32FromResult(v7);
      goto LABEL_15;
    }
    v17 = 0LL;
    v8 = ARI::DependencyMiniRepository::Open(
           (WCHAR *)v30,
           (unsigned __int16 *)&v29,
           (unsigned __int16 **)&BaseAddress,
           (void **)&v17);
    if ( v8 < 0 )
    {
      if ( (unsigned int)(v8 + 2147024894) <= 1 )
        v4 = 1168;
      else
        v4 = Win32FromResult(v8);
      goto LABEL_14;
    }
    v10 = (unsigned __int16 *)BaseAddress;
    v23 = -1;
    v18[0] = 0;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v24 = 0;
    v25 = 0LL;
    v26 = 0;
    v27 = 0LL;
    v28 = 0LL;
    v11 = ARI::ProcessPackageGraphEntry::Attach((ARI::ProcessPackageGraphEntry *)v18, (int *)BaseAddress, v30, 0);
    if ( v11 >= 0 )
    {
      if ( !(_QWORD)v22 )
      {
        ARI::DependencyMiniRepository::LogDMRSectionNotFound(v30, v12, v29, 0x47504544uLL, v10, v15);
        v4 = 15701;
        goto LABEL_13;
      }
      if ( (_QWORD)v22 == -16LL )
      {
        v4 = 15701;
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          v30,
          (const unsigned __int16 *)0x3D55,
          v29,
          (unsigned int)(-16 - (_DWORD)v10),
          0x47504544u,
          v10,
          BaseAddress);
        goto LABEL_13;
      }
      v13 = *(unsigned __int16 *)(v22 + 44)
          + *(unsigned __int16 *)(v22 + 46)
          + *(unsigned __int16 *)(v22 + 52)
          + *(_DWORD *)(v22 + 48)
          + 48;
      if ( *(_DWORD *)a2 < v13 )
      {
        v4 = 122;
        goto LABEL_12;
      }
      v29 = *(_DWORD *)a2 - 48;
      BaseAddress = &a3[1];
      v11 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
              (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v22 + 24),
              a3,
              &v29,
              (PWSTR *)&BaseAddress);
      if ( v11 >= 0 )
      {
LABEL_12:
        *(_DWORD *)a2 = v13;
LABEL_13:
        ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)v18);
        ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v10);
LABEL_14:
        Common::NtCloseHandleHelper(v17, v9);
LABEL_15:
        AutoPtrRtlHeapDeallocate<unsigned short>(v30);
        return v4;
      }
    }
    v4 = Win32FromResult(v11);
    goto LABEL_13;
  }
  return 87LL;
}
