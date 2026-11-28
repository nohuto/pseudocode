/*
 * XREFs of ?QueryService@CProtocolActivatedEventArgs@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801B3CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18003EA90 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProtocolActivatedEventArgs::QueryService(
        CProtocolActivatedEventArgs *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 *GITSitePtr; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((__int64)this + 8, &v9);
  LODWORD(a4) = IUnknown_QueryService((IUnknown *)*GITSitePtr, a2, a3, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)a4;
}
