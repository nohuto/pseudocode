/*
 * XREFs of sub_1805AD2CC @ 0x1805AD2CC
 * Callers:
 *     sub_1805ADD30 @ 0x1805ADD30 (sub_1805ADD30.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@PEAU_FILETIME@@@Z @ 0x18004D238 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@PEA.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsSameAppID @ 0x1800B843C (IsSameAppID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CensorAppID @ 0x180505374 (CensorAppID.c)
 *     ??$TAR_DesktopTileDeletedFromGraveyard@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z @ 0x1805AC660 (--$TAR_DesktopTileDeletedFromGraveyard@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GU.c)
 *     ??$TAR_DesktopTileResurrected@PEBGAEAU_FILETIME@@AEAU1@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@1@Z @ 0x1805AC8D4 (--$TAR_DesktopTileResurrected@PEBGAEAU_FILETIME@@AEAU1@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_F.c)
 *     ?DeleteTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B0670 (-DeleteTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B3830 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B42D8 (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 */

__int64 __fastcall sub_1805AD2CC(__int64 a1, const WCHAR *a2, struct ITileInfo *a3)
{
  int ShellProperty; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const WCHAR *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rbx
  int v12; // eax
  LPCWSTR v14[2]; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v15[80]; // [rsp+40h] [rbp-49h] BYREF
  FILETIME FileTime1; // [rsp+90h] [rbp+7h] BYREF
  unsigned __int64 v17; // [rsp+98h] [rbp+Fh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp+17h] BYREF
  __int128 v19; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v15,
    a3);
  ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v15, 2u, &v17);
  v7 = ShellProperty;
  if ( ShellProperty < 0 )
  {
    v8 = 1400LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)ShellProperty);
    goto LABEL_19;
  }
  FileTime1 = (FILETIME)((unsigned int)v17 + (HIDWORD(v17) << 32) + 864000000000LL);
  if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) < 0 )
  {
    v12 = TileDataLayerAppResolverReconciler::RemoveFromGraveyardView(*(TileDataLayerAppResolverReconciler **)a1, a3);
    if ( v12 >= 0 )
    {
      ShellProperty = (*(__int64 (__fastcall **)(struct ITileInfo *, __int128 *))(*(_QWORD *)a3 + 32LL))(a3, &v19);
      v7 = ShellProperty;
      if ( ShellProperty < 0 )
      {
        v8 = 1427LL;
        goto LABEL_16;
      }
      v14[0] = CensorAppID(a2);
      AppResolverTelemetry::TAR_DesktopTileDeletedFromGraveyard<unsigned short const *,_GUID &>(v14, &v19);
      TileDataLayerAppResolverReconciler::DeleteTile(*(TileDataLayerAppResolverReconciler **)a1, a3);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1424LL,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v12);
    }
LABEL_18:
    v7 = 0;
    goto LABEL_19;
  }
  v9 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 32LL))(*(_QWORD *)(a1 + 24));
  if ( !IsSameAppID(v9, a2) )
    goto LABEL_18;
  v10 = *(_QWORD **)(a1 + 16);
  v11 = 0LL;
  if ( v10[1] )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*v10 + 8 * v11), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v11 >= v10[1] )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    ShellProperty = TileDataLayerAppResolverReconciler::ResurrectTile(
                      *(TileDataLayerAppResolverReconciler **)a1,
                      a3,
                      *(struct IShortcutInfo **)(a1 + 24));
    v7 = ShellProperty;
    if ( ShellProperty < 0 )
    {
      v8 = 1413LL;
      goto LABEL_16;
    }
    v14[0] = CensorAppID(a2);
    AppResolverTelemetry::TAR_DesktopTileResurrected<unsigned short const *,_FILETIME &,_FILETIME &>(
      v14,
      (__int64 *)&v17,
      (__int64 *)&SystemTimeAsFileTime);
  }
  v7 = 1;
  **(_BYTE **)(a1 + 8) = 1;
LABEL_19:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v15);
  return v7;
}
