/*
 * XREFs of ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z @ 0x180540364
 * Callers:
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18053FFF8 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?QIInner@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18046FDC8 (-QIInner@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::LoadFromHGlobal(_QWORD *a1, void *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  LPSTREAM ppstm; // [rsp+40h] [rbp+18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v5 = CPropertyStoreHelperBase<INamedPropertyStore>::QIInner(a1, v4, &v8);
  if ( v5 >= 0 )
  {
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppstm);
    v5 = CreateStreamOnHGlobal(a2, 0, &ppstm);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, LPSTREAM))(*(_QWORD *)v8 + 40LL))(v8, ppstm);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppstm);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v5;
}
