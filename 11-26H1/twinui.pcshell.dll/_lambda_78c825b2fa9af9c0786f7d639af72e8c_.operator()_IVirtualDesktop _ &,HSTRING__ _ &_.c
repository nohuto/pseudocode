/*
 * XREFs of ??$?RAEAPEAUIVirtualDesktop@@AEAPEAUHSTRING__@@@_lambda_78c825b2fa9af9c0786f7d639af72e8c_@@QEBA?A_PAEAPEAUIVirtualDesktop@@AEAPEAUHSTRING__@@@Z
 * Callers:
 *     ??$apply@AEAV_lambda_78c825b2fa9af9c0786f7d639af72e8c_@@AEAV?$tuple@PEAUIVirtualDesktop@@PEAUHSTRING__@@@std@@@std@@YA?A_TAEAV_lambda_78c825b2fa9af9c0786f7d639af72e8c_@@AEAV?$tuple@PEAUIVirtualDesktop@@PEAUHSTRING__@@@0@@Z
 * Callees:
 *     ??0?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Wrap@?$RefCountWrapper@PEAUHSTRING__@@X@@SAJPEAUHSTRING__@@PEAVHString@Wrappers@WRL@Microsoft@@@Z
 */

HSTRING *__fastcall _lambda_78c825b2fa9af9c0786f7d639af72e8c_::operator()<IVirtualDesktop * &,HSTRING__ * &>(
        int ***a1,
        HSTRING *a2,
        __int64 *a3,
        HSTRING *a4)
{
  HSTRING v4; // rbx
  int **v6; // rdx
  int *v9; // rax
  int **v10; // rsi
  __int64 v11; // rbp
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  HSTRING v14; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  v6 = *a1;
  v14 = 0LL;
  if ( **v6 >= 0 )
  {
    v9 = *v6;
    *v9 = RefCountWrapper<HSTRING__ *,void>::Wrap(*a4, &v14);
    v4 = v14;
  }
  v10 = *a1;
  v11 = *a3;
  v13 = 0LL;
  if ( **v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(&v13, v11);
    **v10 = 0;
  }
  *a2 = v4;
  Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::ComPtr<CFrameApplicationPresentation>(a2 + 1, &v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  WindowsDeleteString(0LL);
  return a2;
}
