/*
 * XREFs of ?GetControl@CBasketActionBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180430E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasketActionBar::GetControl(CBasketActionBar *this, const struct _GUID *a2, void **a3)
{
  const struct tagLOCAL_OBJECT_ENTRY *v5; // rcx
  int v6; // ebx
  void *v8; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v8 = 0LL;
  v6 = FindObjectInListAndCallCreator(v5, &CLSID_FileSystemTileHost, &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1, &v8);
  if ( v6 >= 0 )
    v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v8)(v8, a2, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
