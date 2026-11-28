/*
 * XREFs of sub_1805AEBD4 @ 0x1805AEBD4
 * Callers:
 *     sub_1805AF330 @ 0x1805AF330 (sub_1805AF330.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@PEAU_FILETIME@@@Z @ 0x18004D238 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@PEA.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsSameAppID @ 0x1800B843C (IsSameAppID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1801F0FB8 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     CensorAppID @ 0x180505374 (CensorAppID.c)
 *     ??$TAR_DesktopTileNeedsLayoutRestore@PEBGAEAU_FILETIME@@AEAU1@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@1@Z @ 0x1805AC7EC (--$TAR_DesktopTileNeedsLayoutRestore@PEBGAEAU_FILETIME@@AEAU1@@AppResolverTelemetry@@SAX$$QEAPEB.c)
 *     ?CanResurrectStartTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAH@Z @ 0x1805AFF10 (-CanResurrectStartTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAH@Z.c)
 */

__int64 __fastcall sub_1805AEBD4(__int64 a1, const WCHAR *a2, struct ITileInfo *a3)
{
  int ShellProperty; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  _QWORD *v14; // rdi
  void *v15; // rsi
  __int64 v16; // rdx
  _QWORD *v17; // r8
  LPVOID pv[2]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v20[80]; // [rsp+30h] [rbp-49h] BYREF
  FILETIME FileTime1; // [rsp+80h] [rbp+7h] BYREF
  int v22; // [rsp+88h] [rbp+Fh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp+17h] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
    a3);
  ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v20, 2u, &v24);
  v7 = ShellProperty;
  if ( ShellProperty >= 0 )
  {
    FileTime1 = (FILETIME)((unsigned int)v24 + (HIDWORD(v24) << 32) + 864000000000LL);
    if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) < 0
      || (v10 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16)),
          !IsSameAppID(v10, a2)) )
    {
      v7 = 0;
      goto LABEL_19;
    }
    if ( (int)TileDataLayerAppResolverReconciler::CanResurrectStartTile(
                *(TileDataLayerAppResolverReconciler **)a1,
                a3,
                &v22) >= 0
      && !v22 )
    {
      v13 = _AllocString<CTCoAllocPolicy>(v12, v11, a2, (char **)pv);
      v7 = v13;
      if ( v13 < 0 )
      {
        v8 = (unsigned int)v13;
        v9 = 1352LL;
        goto LABEL_15;
      }
      v14 = *(_QWORD **)(a1 + 8);
      v7 = 0;
      v15 = pv[0];
      v16 = v14[1];
      if ( v16 == v14[3] )
      {
        v7 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
               (__int64)v14,
               v16 + 1);
        if ( v7 < 0 )
          goto LABEL_14;
      }
      v17 = (_QWORD *)(*v14 + 8 * v14[1]++);
      if ( v17 )
        *v17 = v15;
      if ( v7 < 0 )
      {
LABEL_14:
        CoTaskMemFree(v15);
        v8 = (unsigned int)v7;
        v9 = 1357LL;
        goto LABEL_15;
      }
      pv[0] = CensorAppID(a2);
      AppResolverTelemetry::TAR_DesktopTileNeedsLayoutRestore<unsigned short const *,_FILETIME &,_FILETIME &>(
        (LPCWSTR *)pv,
        (__int64 *)&v24,
        (__int64 *)&SystemTimeAsFileTime);
    }
    v7 = 1;
    goto LABEL_19;
  }
  v8 = (unsigned int)ShellProperty;
  v9 = 1341LL;
LABEL_15:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)v8);
LABEL_19:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v20);
  return (unsigned int)v7;
}
