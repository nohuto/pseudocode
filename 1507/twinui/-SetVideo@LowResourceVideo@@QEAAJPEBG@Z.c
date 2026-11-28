/*
 * XREFs of ?SetVideo@LowResourceVideo@@QEAAJPEBG@Z @ 0x180535BDC
 * Callers:
 *     ?CreateInstance@LowResourceVideo@@SAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x18053588C (-CreateInstance@LowResourceVideo@@SAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     CLowResourceVideoPlayer_CreateInstance @ 0x1805367AC (CLowResourceVideoPlayer_CreateInstance.c)
 */

__int64 __fastcall LowResourceVideo::SetVideo(LowResourceVideo *this, const unsigned __int16 *a2)
{
  __int64 v4; // r8
  int v5; // ebx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v7; // rdi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v5 = CLowResourceVideoPlayer_CreateInstance(a2, *((_QWORD *)this + 25), v4, &v9);
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    String = DirectUI::Value::CreateString(a2, 0LL);
    v7 = String;
    if ( String )
    {
      v5 = DirectUI::Element::SetValue(this, DirectUI::Element::CustomProp, 1, String);
      if ( v5 >= 0 )
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=((__int64 *)this + 26, &v9);
      DirectUI::Value::Release(v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v5;
}
