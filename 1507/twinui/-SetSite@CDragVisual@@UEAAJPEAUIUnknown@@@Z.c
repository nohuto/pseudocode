/*
 * XREFs of ?SetSite@CDragVisual@@UEAAJPEAUIUnknown@@@Z @ 0x1804DCA00
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180241C88 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall CDragVisual::SetSite(CDragVisual *this, struct IUnknown *a2)
{
  void *ppvOut; // [rsp+70h] [rbp+8h] BYREF
  __int64 v6; // [rsp+80h] [rbp+18h] BYREF

  if ( !*((_QWORD *)this + 1) && a2 )
  {
    ppvOut = 0LL;
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(a2, &IID_IImmersiveMonitor, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, (char *)this + 224) >= 0 )
    {
      SetWindowPos(
        *((HWND *)this + 23),
        0LL,
        *((_DWORD *)this + 56),
        *((_DWORD *)this + 57),
        *((_DWORD *)this + 58) - *((_DWORD *)this + 56),
        *((_DWORD *)this + 59) - *((_DWORD *)this + 57),
        0x14u);
    }
    IUnknown_GetScaleFactor((IUnknown *)ppvOut, (enum DEVICE_SCALE_FACTOR *)this + 74);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CHostExperienceManager **)this + 1, (CHostExperienceManager *)a2);
  return 0LL;
}
