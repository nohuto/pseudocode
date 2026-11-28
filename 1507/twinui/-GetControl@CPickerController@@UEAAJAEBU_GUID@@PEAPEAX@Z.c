/*
 * XREFs of ?GetControl@CPickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804149C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::GetControl(CPickerController *this, const struct _GUID *a2, void **a3)
{
  const struct tagLOCAL_OBJECT_ENTRY *v6; // rcx
  int v7; // ebx
  void *v9; // [rsp+70h] [rbp+40h] BYREF
  __int64 v10; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v9 = 0LL;
  v7 = FindObjectInListAndCallCreator(v6, &CLSID_FileSystemTileHost, &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1, &v9);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v9)(
           v9,
           &GUID_293f0870_043a_4ca9_90a5_d0ec8626f386,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *((unsigned int *)this + 292));
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v9)(v9, a2, a3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v7;
}
