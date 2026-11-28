/*
 * XREFs of ?SetPrintTask@CDevicesFlow@@UEAAJPEAUIUnknown@@@Z @ 0x180473D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDevicesFlow::SetPrintTask(CDevicesFlow *this, struct IUnknown *a2)
{
  int v4; // edi
  __int64 v5; // rsi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
           a2,
           &GUID_27048c11_da95_4883_be94_382d87315c9e,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      if ( v4 >= 0 )
      {
        v5 = *((_QWORD *)this + 8);
        if ( v5 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 40LL))(*((_QWORD *)this + 8));
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=((__int64 *)this + 8, &v7);
      }
    }
  }
  else
  {
    v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v4;
}
