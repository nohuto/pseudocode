/*
 * XREFs of ?IsInvalidPointer@TileDataLayerProvider@OneCoreDataHelpers@@AEAA_NPEAUIUnknown@@@Z @ 0x1800B2F44
 * Callers:
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1800B2FF0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ?GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEventDispatcher@@@Z @ 0x1801539A0 (-GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualEl.c)
 *     ?GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z @ 0x180153AA0 (-GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall OneCoreDataHelpers::TileDataLayerProvider::IsInvalidPointer(
        OneCoreDataHelpers::TileDataLayerProvider *this,
        struct IUnknown *a2)
{
  char v2; // di
  int v4; // eax
  unsigned int v5; // eax
  int v7; // ecx
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !a2 )
    return 1;
  if ( (*((_BYTE *)this + 48) & 2) != 0 )
    return 0;
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v8);
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         v8);
  if ( v4 == -2147417848
    || v4 == -2147418094
    || v4 == -2147418105
    || (v5 = v4 + 2147023179, v5 <= 9) && (v7 = 545, _bittest(&v7, v5)) )
  {
    v2 = 1;
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v8);
  return v2;
}
