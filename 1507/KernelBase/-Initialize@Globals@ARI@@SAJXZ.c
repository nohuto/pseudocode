/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x18003EBE0
 * Callers:
 *     KernelBaseDllInitialize @ 0x18000B9C0 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18000EDE8 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18000EE18 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x18003BF38 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18003BFE8 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18003CFCC (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18003D120 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18003D154 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18003DCFC (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     SetCurrentDirectoryW @ 0x180040B40 (SetCurrentDirectoryW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800B3444 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 ARI::Globals::Initialize(void)
{
  struct _PEB *v0; // r13
  unsigned int v1; // r14d
  ARI::DependencyMiniRepository *v2; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  unsigned int *PackageDependencyData; // rax
  unsigned __int64 v6; // rdx
  unsigned int *v7; // r15
  int v8; // eax
  int v9; // edx
  int v10; // edi
  int *v11; // rax
  int *v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // r15
  void *v15; // rsi
  ARI::DependencyMiniRepository *v16; // r8
  int LastError; // eax
  int v18; // eax
  struct PACKAGE_ID *v19; // rcx
  int v20; // eax
  unsigned __int16 *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  unsigned __int16 **v24; // r9
  int v25; // eax
  ARI::DependencyMiniRepository *v26; // rcx
  struct PACKAGE_ID *v27; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v28; // [rsp+38h] [rbp-C8h] BYREF
  ARI::DependencyMiniRepository *v29; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v30; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v31[4]; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v32[128]; // [rsp+60h] [rbp-A0h] BYREF

  v0 = NtCurrentPeb();
  v1 = 0;
  v2 = 0LL;
  v29 = 0LL;
  ProcessParameters = v0->ProcessParameters;
  PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
  if ( PackageDependencyData )
  {
    v6 = PackageDependencyData[2];
LABEL_5:
    v7 = (unsigned int *)ProcessParameters->PackageDependencyData;
    v8 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)v7, v6);
    v10 = v8;
    if ( v8 >= 0 )
    {
      v11 = (int *)ARI::Allocate<unsigned char>(v7[2]);
      v12 = v11;
      if ( !v11 )
      {
        v1 = -2147024882;
        goto LABEL_18;
      }
      memcpy_0(v11, v7, v7[2]);
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessParameters->PackageDependencyData);
      ProcessParameters->PackageDependencyData = 0LL;
      v13 = ARI::Allocate<unsigned char>(0x68uLL);
      v14 = v13;
      if ( v13 )
      {
        *((_DWORD *)v13 + 16) = -1;
        *(_BYTE *)v13 = 0;
        v13[1] = 0LL;
        v13[2] = 0LL;
        v13[3] = 0LL;
        v13[4] = 0LL;
        v13[5] = 0LL;
        v13[6] = 0LL;
        v13[7] = 0LL;
        *((_DWORD *)v13 + 17) = 0;
        v13[9] = 0LL;
        *((_DWORD *)v13 + 20) = 0;
        v13[11] = 0LL;
        v13[12] = 0LL;
      }
      else
      {
        v14 = 0LL;
      }
      v15 = v14;
      if ( v14 )
      {
        v16 = (ARI::DependencyMiniRepository *)L"<PEB>";
        if ( v2 )
          v16 = v2;
        LastError = ARI::ProcessPackageGraphEntry::Attach((ARI::ProcessPackageGraphEntry *)v14, v12, v16, 3);
        if ( LastError >= 0 )
        {
          v12 = 0LL;
          if ( (v0->BitField & 2) == 0
            || SetCurrentDirectoryW((LPCWSTR)(*(unsigned int *)(v14[6] + 24LL) + 8LL + v14[6] + 16LL)) )
          {
            v27 = 0LL;
            v18 = ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(
                    (ARI::ProcessPackageGraphEntry *)v14,
                    &v28,
                    &v27);
            if ( v18 < 0 )
            {
              v19 = v27;
              v1 = v18;
            }
            else
            {
              v15 = 0LL;
              ARI::Globals::packageId = v27;
              v19 = 0LL;
              LODWORD(ARI::Globals::packageIdSize) = v28;
              ARI::Globals::ppg = (ReservedForLocalUse *)v14;
            }
            AutoPtrRtlHeapDeallocate<unsigned short>(v19);
            goto LABEL_17;
          }
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
        }
      }
      else
      {
        LastError = -2147024882;
      }
      v1 = LastError;
LABEL_17:
      AutoPtrRtlHeapDeallocate<unsigned short>(v15);
LABEL_18:
      AutoPtrRtlHeapDeallocate<unsigned short>(v12);
      goto LABEL_3;
    }
    v26 = (ARI::DependencyMiniRepository *)L"<PEB>";
    if ( v2 )
      v26 = v2;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      v26,
      (const unsigned __int16 *)(unsigned int)v8,
      v9,
      0LL,
      0x38495241u,
      (unsigned __int16 *)v7,
      v27);
LABEL_33:
    v1 = v10;
    goto LABEL_3;
  }
  if ( (v0->BitField & 0x12) == 0x12 )
  {
    v30 = 0LL;
    v20 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
            (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&v30,
            (ARI::ProcessToken::SysAppId *)0xFFFFFFFFFFFFFFFFLL);
    v10 = v20;
    if ( v20 )
    {
      if ( v20 > 0 )
        v10 = (unsigned __int16)v20 | 0x80070000;
    }
    else
    {
      v21 = *(unsigned __int16 **)(*((_QWORD *)&v30 + 1) + 32LL);
      v22 = *v21 >> 1;
      if ( (unsigned int)(v22 + 1) > 0x80 )
      {
        v10 = -2147024774;
      }
      else
      {
        v23 = v22;
        memcpy_0(v32, *((const void **)v21 + 1), 2 * v22);
        v32[v23] = 0;
        v25 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
                0LL,
                (ARI::Internal *)v32,
                (unsigned __int16 *)&v29,
                v24);
        v2 = v29;
        v10 = v25;
        if ( v25 >= 0 )
        {
          v10 = ARI::DependencyMiniRepository::Open(
                  (WCHAR *)v29,
                  v31,
                  (unsigned __int16 **)&ProcessParameters->PackageDependencyData,
                  0LL);
          if ( v10 >= 0 )
          {
            ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v30);
            v6 = *(_QWORD *)v31;
            goto LABEL_5;
          }
        }
      }
    }
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v30);
    goto LABEL_33;
  }
LABEL_3:
  AutoPtrRtlHeapDeallocate<unsigned short>(v2);
  return v1;
}
