/*
 * XREFs of ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z @ 0x1804701EC
 * Callers:
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x1804702EC (-Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?QIInner@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18046FDC8 (-QIInner@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::SaveToHGlobal(_QWORD *a1, HGLOBAL *a2, DWORD *a3)
{
  __int64 v6; // rdx
  int HGlobalFromStream; // ebx
  HGLOBAL v8; // rcx
  ULARGE_INTEGER pui; // [rsp+20h] [rbp-10h] BYREF
  LPSTREAM ppstm; // [rsp+68h] [rbp+38h] BYREF
  HGLOBAL phglobal; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  HGlobalFromStream = CPropertyStoreHelperBase<INamedPropertyStore>::QIInner(a1, v6, &v13);
  if ( HGlobalFromStream >= 0 )
  {
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppstm);
    HGlobalFromStream = CreateStreamOnHGlobal(0LL, 0, &ppstm);
    if ( HGlobalFromStream >= 0 )
    {
      HGlobalFromStream = (*(__int64 (__fastcall **)(__int64, LPSTREAM, __int64))(*(_QWORD *)v13 + 48LL))(
                            v13,
                            ppstm,
                            1LL);
      if ( HGlobalFromStream >= 0 )
      {
        phglobal = 0LL;
        HGlobalFromStream = GetHGlobalFromStream(ppstm, &phglobal);
        if ( HGlobalFromStream < 0 || (HGlobalFromStream = IStream_Size(ppstm, &pui), HGlobalFromStream < 0) )
        {
          v8 = phglobal;
        }
        else
        {
          v8 = 0LL;
          *a2 = phglobal;
          *a3 = pui.LowPart;
        }
        phglobal = 0LL;
        GlobalFree(v8);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppstm);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)HGlobalFromStream;
}
