/*
 * XREFs of ?_InitializeColor@AutoPlayTile@@AEAAJXZ @ 0x1800A1348
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1800A6E60 (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AutoPlayTile::_InitializeColor(AutoPlayTile *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi
  __int64 v5; // rcx
  HRESULT v6; // ebx
  __int64 *ppv; // rax
  int v9; // eax
  __int64 v10; // rcx
  int pvParam; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+34h] [rbp-Ch]
  int v13; // [rsp+3Ch] [rbp-4h]
  int v14; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v2 = StrToID(L"eIconContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = Descendent;
  if ( !Descendent )
    return (unsigned int)-2147467259;
  v5 = *((_QWORD *)this + 48);
  if ( !v5 )
    return (unsigned int)DirectUI::Element::SetBackgroundColor(Descendent, *((_DWORD *)this + 108) | 0xFF000000);
  v14 = 0;
  pv = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v5 + 208LL))(v5, &pv);
  if ( v6 >= 0 )
  {
    if ( *(_WORD *)pv )
    {
      v16 = 0LL;
      ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v16);
      v6 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             (PCWSTR)pv,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)ppv);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v16 + 144LL))(
               v16,
               &PKEY_Tile_Background,
               &v14);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
      if ( v6 < 0 )
        goto LABEL_4;
      v9 = v14;
    }
    else
    {
      pvParam = 16;
      v12 = 0LL;
      v13 = 0;
      SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0);
      v10 = 20011LL;
      if ( (v12 & 1) != 0 )
        v10 = 20355LL;
      v9 = ColorFromEnumI(v10);
      v14 = v9;
    }
    v6 = DirectUI::Element::SetBackgroundColor(v4, v9 | 0xFF000000);
  }
LABEL_4:
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
