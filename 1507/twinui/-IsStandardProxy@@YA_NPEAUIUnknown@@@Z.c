/*
 * XREFs of ?IsStandardProxy@@YA_NPEAUIUnknown@@@Z @ 0x18028BEC8
 * Callers:
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x18007C2F8 (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall IsStandardProxy(struct IUnknown *a1)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( a1 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
    v2 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->QueryInterface)(
           a1,
           &GUID_00000144_0000_0000_c000_000000000046,
           &v5);
  }
  else
  {
    v2 = -2147467259;
  }
  if ( v2 == -2147467262 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    v2 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->QueryInterface)(
           a1,
           &GUID_00000021_0000_0000_c000_000000000046,
           &v6);
    if ( v2 >= 0 )
    {
      v3 = v6;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
      v2 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
             v3,
             &GUID_00000144_0000_0000_c000_000000000046,
             &v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  return v2 >= 0;
}
