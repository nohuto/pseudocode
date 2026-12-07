/*
 * XREFs of ?s_CreateInstance@CIAMSpecialWindow@@SAJQEBUSPECIAL_WINDOW_INIT_DATA@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCIAMSpecialWindow@@V1@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Details@WRL@Microsoft@@YAJPEAPEAVCIAMSpecialWindow@@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIAMSpecialWindow::s_CreateInstance(
        const struct SPECIAL_WINDOW_INIT_DATA *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // ebx
  CIAMSpecialWindowBase *v5; // rcx
  const struct SPECIAL_WINDOW_INIT_DATA *v7; // [rsp+30h] [rbp+8h] BYREF
  CIAMSpecialWindowBase *v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = a1;
  *a3 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CIAMSpecialWindow,CIAMSpecialWindow,SPECIAL_WINDOW_INIT_DATA const * const &>(
         &v8,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(CIAMSpecialWindowBase *, GUID *, void **))v8)(
           v8,
           &GUID_fdcff85f_e2e4_4465_a2c5_810d6ec0ffee,
           a3);
  }
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(CIAMSpecialWindowBase *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v4;
}
