/*
 * XREFs of ??$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@PEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV567@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackContextItemInternal@@$$QEAW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@$$QEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x18026810C
 * Callers:
 *     ??$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@PEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV567@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@012@$$QEAW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@$$QEAPEAU_FILETIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x1802681FC (--$MakeAndInitialize@VCFeedbackContextItem@@UIFeedbackContextItemInternal@@W4__MIDL_ea_1802681FC.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CFeedbackContextItem@@QEAA@XZ @ 0x1802688E4 (--0CFeedbackContextItem@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CFeedbackContextItem@@QEAAJW4__MIDL___MIDL_itf_userfeedback_0000_0000_0001@@PEAU_FILETIME@@PEBG2@Z @ 0x18026B75C (-RuntimeClassInitialize@CFeedbackContextItem@@QEAAJW4__MIDL___MIDL_itf_userfeedback_0000_0000_00.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFeedbackContextItem,IFeedbackContextItemInternal,enum __MIDL___MIDL_itf_userfeedback_0000_0000_0001,_FILETIME *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        _QWORD *a1,
        unsigned int *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v5; // rbx
  void *v10; // rax
  int v11; // esi
  CFeedbackContextItem *v12; // rax
  void *v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  v10 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v10;
  if ( v10 )
  {
    v12 = CFeedbackContextItem::CFeedbackContextItem((CFeedbackContextItem *)v10);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v15, (__int64)v12);
    v14 = 0LL;
    v5 = v15;
    v11 = CFeedbackContextItem::RuntimeClassInitialize(v15, *a2, *a3, *a4, *a5);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(
              v5,
              &GUID_341d757f_4fa6_4558_9701_3abf6c8b3bca,
              a1);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v11;
}
