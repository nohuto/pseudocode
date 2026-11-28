/*
 * XREFs of ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x18004D018
 * Callers:
 *     ?OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180007240 (-OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z @ 0x18004C2B4 (-GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z.c)
 *     sub_18004C7E4 @ 0x18004C7E4 (sub_18004C7E4.c)
 *     sub_1805AD5D8 @ 0x1805AD5D8 (sub_1805AD5D8.c)
 *     sub_1805AD6C0 @ 0x1805AD6C0 (sub_1805AD6C0.c)
 *     sub_1805AD7A8 @ 0x1805AD7A8 (sub_1805AD7A8.c)
 *     sub_1805ADAD4 @ 0x1805ADAD4 (sub_1805ADAD4.c)
 *     sub_1805ADD30 @ 0x1805ADD30 (sub_1805ADD30.c)
 *     sub_1805ADE74 @ 0x1805ADE74 (sub_1805ADE74.c)
 *     sub_1805AE204 @ 0x1805AE204 (sub_1805AE204.c)
 *     sub_1805AE758 @ 0x1805AE758 (sub_1805AE758.c)
 *     sub_1805AE878 @ 0x1805AE878 (sub_1805AE878.c)
 *     sub_1805AEA68 @ 0x1805AEA68 (sub_1805AEA68.c)
 *     sub_1805AEDAC @ 0x1805AEDAC (sub_1805AEDAC.c)
 *     sub_1805AF0A8 @ 0x1805AF0A8 (sub_1805AF0A8.c)
 *     sub_1805AF330 @ 0x1805AF330 (sub_1805AF330.c)
 *     sub_1805AF418 @ 0x1805AF418 (sub_1805AF418.c)
 *     ?DeleteTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B0670 (-DeleteTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B12AC (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B3830 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     sub_1805BDD14 @ 0x1805BDD14 (sub_1805BDD14.c)
 * Callees:
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x18004D388 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 *     ?GetAppIdentifierFromTile@OneCoreDataHelpers@@YAJPEAUITileInfo@@PEAPEAUIApplicationIdentifier@@@Z @ 0x18004D3BC (-GetAppIdentifierFromTile@OneCoreDataHelpers@@YAJPEAUITileInfo@@PEAPEAUIApplicationIdentifier@@@.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rdi
  IStream *v5; // rdi
  __int64 v6; // rdi
  HRESULT Str; // ebx
  IStream *v8; // rdi
  struct IApplicationIdentifier **v10; // r8
  int AppIdentifierFromTile; // eax
  int ShellProperty; // eax
  __int64 v13; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  IStream *pv; // [rsp+50h] [rbp+30h] BYREF
  IStream *pstm; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 9);
  pstm = 0LL;
  LOBYTE(pv) = 0;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v3 + 96LL))(
         v3,
         L"AppResolver_IsDesktopAppTile",
         &pstm) >= 0
    && pstm
    && IStream_Read(pstm, &pv, 1u) >= 0 )
  {
    v5 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&pstm);
  }
  if ( !(_BYTE)pv )
  {
    pv = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&pv);
    AppIdentifierFromTile = OneCoreDataHelpers::GetAppIdentifierFromTile(
                              *((OneCoreDataHelpers **)this + 9),
                              (struct ITileInfo *)&pv,
                              v10);
    if ( AppIdentifierFromTile >= 0 )
    {
      ShellProperty = ((__int64 (__fastcall *)(IStream *, unsigned __int16 **))pv->lpVtbl->LockRegion)(pv, a2);
      Str = ShellProperty;
      if ( ShellProperty < 0 )
      {
        v13 = 669LL;
        goto LABEL_26;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x29B,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)AppIdentifierFromTile,
        savedregs);
      ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(this, 2LL, a2);
      Str = ShellProperty;
      if ( ShellProperty < 0 )
      {
        v13 = 676LL;
LABEL_26:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)ShellProperty,
          savedregs);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&pv);
        return (unsigned int)Str;
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&pv);
    return 0LL;
  }
  *a2 = 0LL;
  *a2 = 0LL;
  v6 = *((_QWORD *)this + 9);
  pv = 0LL;
  Str = (*(__int64 (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v6 + 96LL))(
          v6,
          L"AppResolver_AppUserModelID",
          &pv);
  if ( Str < 0 )
    goto LABEL_9;
  if ( pv )
  {
    Str = IStream_ReadStr(pv, a2);
    if ( Str >= 0 )
    {
      v8 = pv;
      if ( pv )
      {
        pv = 0LL;
        ((void (__fastcall *)(IStream *))v8->lpVtbl->Release)(v8);
      }
      Str = 0;
      goto LABEL_16;
    }
LABEL_9:
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&pv);
LABEL_16:
    if ( Str < 0 )
    {
LABEL_19:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x296,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)Str,
        savedregs);
      return (unsigned int)Str;
    }
    Str = 0;
    goto LABEL_18;
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&pv);
  Str = -2147023728;
LABEL_18:
  if ( Str < 0 )
    goto LABEL_19;
  return 0LL;
}
