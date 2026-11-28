/*
 * XREFs of ?_EnsureAppItemsState@CTileModel@@AEAAJXZ @ 0x1802B63BC
 * Callers:
 *     ?CreatePlaceholderTile@CTileModel@@UEAAJPEAUIShellItem@@PEBGPEAI@Z @ 0x1802B40D0 (-CreatePlaceholderTile@CTileModel@@UEAAJPEAUIShellItem@@PEBGPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

HRESULT __fastcall CTileModel::_EnsureAppItemsState(CTileModel *this)
{
  HRESULT result; // eax
  LPVOID *ppv; // rbx

  result = 0;
  ppv = (LPVOID *)((char *)this + 136);
  if ( !*((_QWORD *)this + 17) )
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 17);
    return CoCreateInstance(&CLSID_AppItemsState, 0LL, 3u, &GUID_65088add_98dd_14c7_ca72_41d30620c9b1, ppv);
  }
  return result;
}
