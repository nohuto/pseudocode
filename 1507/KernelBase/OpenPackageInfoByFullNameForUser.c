/*
 * XREFs of OpenPackageInfoByFullNameForUser @ 0x18003BDC0
 * Callers:
 *     OpenPackageInfoByFullName @ 0x18003EAE0 (OpenPackageInfoByFullName.c)
 * Callees:
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18003BC78 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18003BFE8 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18003CFCC (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18003D154 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ??$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@DependencyMiniRepository@0@@Z @ 0x1800692FC (--$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@Depend.c)
 *     ?NtCloseHandleHelper@Common@@YAXPEAX@Z @ 0x180069984 (-NtCloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x1800B1A5C (-Win32FromResult@@YAKJ@Z.c)
 */

LONG __stdcall OpenPackageInfoByFullNameForUser(
        PSID userSid,
        PCWSTR packageFullName,
        const UINT32 reserved,
        PACKAGE_INFO_REFERENCE *packageInfoReference)
{
  LONG v4; // r14d
  int v6; // eax
  int v7; // eax
  unsigned int *v8; // rdi
  void *v9; // rax
  const void *v10; // rbx
  __int64 v11; // rax
  ARI::ProcessPackageGraphEntry *v12; // r15
  ARI::ProcessPackageGraphEntry *v13; // rsi
  int v14; // eax
  void *v15; // rdx
  unsigned int v17; // eax
  void **v18; // [rsp+20h] [rbp-38h] BYREF
  void *Src; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 v20[20]; // [rsp+30h] [rbp-28h] BYREF
  ARI::DependencyMiniRepository *v21; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  if ( !packageFullName || !packageInfoReference )
    return 87;
  v21 = 0LL;
  v6 = ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
         (ARI::DependencyMiniRepository *)userSid,
         (ARI::Internal *)packageFullName,
         (unsigned __int16 *)&v21,
         (unsigned __int16 **)packageInfoReference);
  if ( v6 < 0 )
  {
    v4 = Win32FromResult(v6);
  }
  else
  {
    v7 = ARI::DependencyMiniRepository::Open(v21, v20, (unsigned __int64 *)&Src, (void **)&v18, 0LL);
    if ( v7 < 0 )
    {
      v17 = Win32FromResult(v7);
      v4 = 1168;
      if ( v17 - 2 > 1 )
        v4 = v17;
    }
    else
    {
      v8 = (unsigned int *)Src;
      v9 = (void *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
      v10 = v9;
      if ( v9 )
      {
        memcpy_0(v9, v8, v8[2]);
        ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v8);
        v8 = 0LL;
        v11 = ARI::Allocate<unsigned char>(104LL);
        v12 = (ARI::ProcessPackageGraphEntry *)v11;
        if ( v11 )
        {
          *(_DWORD *)(v11 + 64) = -1;
          *(_BYTE *)v11 = 0;
          *(_QWORD *)(v11 + 8) = 0LL;
          *(_QWORD *)(v11 + 16) = 0LL;
          *(_QWORD *)(v11 + 24) = 0LL;
          *(_QWORD *)(v11 + 32) = 0LL;
          *(_QWORD *)(v11 + 40) = 0LL;
          *(_QWORD *)(v11 + 48) = 0LL;
          *(_QWORD *)(v11 + 56) = 0LL;
          *(_DWORD *)(v11 + 68) = 0;
          *(_QWORD *)(v11 + 72) = 0LL;
          *(_DWORD *)(v11 + 80) = 0;
          *(_QWORD *)(v11 + 88) = 0LL;
          *(_QWORD *)(v11 + 96) = 0LL;
        }
        else
        {
          v12 = 0LL;
        }
        v13 = v12;
        if ( v12 )
        {
          v14 = ARI::ProcessPackageGraphEntry::Attach(v12, v10, (const unsigned __int16 *)v21, 1);
          if ( v14 < 0 )
          {
            v4 = Win32FromResult(v14);
          }
          else
          {
            v10 = 0LL;
            *packageInfoReference = (PACKAGE_INFO_REFERENCE)v12;
            v13 = 0LL;
          }
        }
        else
        {
          v4 = 8;
        }
        AutoPtrRtlHeapDeallocate<unsigned short>(v13);
      }
      else
      {
        v4 = 8;
      }
      AutoPtrRtlHeapDeallocate<unsigned short>(v10);
      ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(v8);
    }
    Common::NtCloseHandleHelper((Common *)v18, v15);
  }
  AutoPtrRtlHeapDeallocate<unsigned short>(v21);
  return v4;
}
