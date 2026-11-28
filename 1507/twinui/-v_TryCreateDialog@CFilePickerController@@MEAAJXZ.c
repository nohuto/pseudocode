/*
 * XREFs of ?v_TryCreateDialog@CFilePickerController@@MEAAJXZ @ 0x18042F590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall CFilePickerController::v_TryCreateDialog(IUnknown *punkSite)
{
  HRESULT result; // eax
  int QueryInterface; // r8d
  int v4; // r8d
  IUnknown *ppv; // rbx
  GUID *v6; // rcx

  result = 0;
  if ( LOBYTE(punkSite[183].__vftable) )
  {
    QueryInterface = (int)punkSite[52].QueryInterface;
    if ( QueryInterface )
    {
      v4 = QueryInterface - 1;
      if ( !v4 )
      {
        ppv = punkSite + 179;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[179]);
        v6 = &CLSID_FileSaveDialog;
LABEL_6:
        result = CoCreateInstance(v6, 0LL, 1u, &GUID_42f85136_db7e_439c_85f1_e4075d135fc8, (LPVOID *)&ppv->__vftable);
        if ( result < 0 )
          return result;
        goto LABEL_7;
      }
      if ( v4 != 2 )
      {
LABEL_7:
        result = IUnknown_SetSite((IUnknown *)punkSite[179].__vftable, punkSite);
        if ( result >= 0 )
          return (*((__int64 (__fastcall **)(IUnknown_vtbl *, IUnknown *))punkSite[179].QueryInterface + 26))(
                   punkSite[179].__vftable,
                   punkSite + 1);
        return result;
      }
    }
    ppv = punkSite + 179;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[179]);
    v6 = &CLSID_FileOpenDialog;
    goto LABEL_6;
  }
  return result;
}
