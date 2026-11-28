/*
 * XREFs of sub_1805C133C @ 0x1805C133C
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@Z @ 0x1805C0F48 (--$EnumerateAllTiles@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUtagPOINT@@@Z @ 0x1805C1E38 (-LoadTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUt.c)
 *     ?LoadTileLayoutSize@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUtagSIZE@@@Z @ 0x1805C1EAC (-LoadTileLayoutSize@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUtagSI.c)
 *     ??$GetSimpleDataMetaProperty@H@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAH@Z @ 0x1805DCFA0 (--$GetSimpleDataMetaProperty@H@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall sub_1805C133C(__int64 *a1, struct ITileInfo *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // [rsp+20h] [rbp-59h] BYREF
  struct tagSIZE v10; // [rsp+28h] [rbp-51h] BYREF
  PVOID Args; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v12[80]; // [rsp+40h] [rbp-39h] BYREF
  PVOID v13; // [rsp+90h] [rbp+17h] BYREF
  int v14; // [rsp+98h] [rbp+1Fh]
  int v15; // [rsp+9Ch] [rbp+23h]
  _BYTE v16[16]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = (*(__int64 (__fastcall **)(struct ITileInfo *, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SharedStartModel::GridItemLayoutStore::LoadTileLayoutSize(a2, (const struct _GUID *)(a1 + 1), &v10);
    SharedStartModel::GridItemLayoutStore::LoadTileLayoutLocation(
      a2,
      (const struct _GUID *)(a1 + 1),
      (struct tagPOINT *)&Args);
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v12,
      a2);
    v9 = 0;
    if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<int>(
                v12,
                L"LegacyPhoneStartModel_ParentFolderID",
                &v9) < 0 )
    {
      v7 = *a1;
      v14 = (_DWORD)Args + v10.cx;
      v15 = HIDWORD(Args) + v10.cy;
      v13 = Args;
      v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PVOID *))(*(_QWORD *)v7 + 64LL))(v7, v16, &v13);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          114LL,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
          (const char *)(unsigned int)v8);
    }
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v12);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x63,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
