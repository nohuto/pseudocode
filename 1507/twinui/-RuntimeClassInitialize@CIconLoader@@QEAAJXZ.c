/*
 * XREFs of ?RuntimeClassInitialize@CIconLoader@@QEAAJXZ @ 0x1800B2AC4
 * Callers:
 *     ??$MakeAndInitialize@VCIconLoader@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCIconLoader@@@Z @ 0x1800AB3BC (--$MakeAndInitialize@VCIconLoader@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCIconLoader@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CIconLoader::RuntimeClassInitialize(CIconLoader *this)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv);
  v3 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xB4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      (const char *)(unsigned int)Instance);
  return v3;
}
