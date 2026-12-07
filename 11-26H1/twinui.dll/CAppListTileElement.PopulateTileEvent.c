/*
 * XREFs of ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     memset_0
 */

void __fastcall CAppListTileElement::PopulateTileEvent(CAppListTileElement *this, struct TileEvent *a2)
{
  __int64 v4; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  memset_0(a2, 0, 0x50uLL);
  *((_QWORD *)a2 + 5) = *((_QWORD *)this + 7);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
    (__int64 *)a2 + 8,
    (_QWORD *)this + 6);
  *((_QWORD *)a2 + 6) = &pszDefault;
  v4 = *((_QWORD *)this + 5);
  v5 = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
  v5 = *((_QWORD *)a2 + 7);
  *((_QWORD *)a2 + 7) = v4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v5);
}
