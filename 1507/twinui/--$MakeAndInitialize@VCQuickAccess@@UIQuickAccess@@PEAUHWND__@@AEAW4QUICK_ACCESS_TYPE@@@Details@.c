/*
 * XREFs of ??$MakeAndInitialize@VCQuickAccess@@UIQuickAccess@@PEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Details@WRL@Microsoft@@YAJPEAPEAUIQuickAccess@@$$QEAPEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Z @ 0x18040FDC8
 * Callers:
 *     ?_CreateQuickAccess@CPickerController@@AEAAJXZ @ 0x18041A238 (-_CreateQuickAccess@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherSearchManager@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027D3B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveLauncherSearchManager@@U-$Inter_ea_18027D3B0.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCObjectWithControllerCallback@@U?$InterfaceList@UIQuickAccess@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCObjectWithControllerCallback@@U?$InterfaceList@UIQuickAccess@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18040F050 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCObjectWithControllerCallback@@U-$InterfaceList@UIQui.c)
 *     ??0CQuickAccess@@QEAA@XZ @ 0x180410BF4 (--0CQuickAccess@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CQuickAccess@@QEAAJPEAUHWND__@@W4QUICK_ACCESS_TYPE@@@Z @ 0x1804392F0 (-RuntimeClassInitialize@CQuickAccess@@QEAAJPEAUHWND__@@W4QUICK_ACCESS_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CQuickAccess,IQuickAccess,HWND__ *,enum QUICK_ACCESS_TYPE &>(
        _QWORD *a1,
        _QWORD *a2,
        unsigned int *a3)
{
  CQuickAccess *v6; // rbx
  void *v7; // rax
  int v8; // edi
  volatile int *v9; // rdx
  void *v11; // [rsp+60h] [rbp+8h] BYREF
  CQuickAccess *v12; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v7 = operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v7;
  if ( v7 )
  {
    v6 = CQuickAccess::CQuickAccess((CQuickAccess *)v7);
    v12 = v6;
    v11 = 0LL;
    v8 = CQuickAccess::RuntimeClassInitialize(v6, *a2, *a3);
    if ( v8 >= 0 )
      v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CObjectWithControllerCallback,Microsoft::WRL::Details::InterfaceList<IQuickAccess,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
             (__int64)v6,
             &GUID_58bdb990_c261_46e9_82d5_f024db70ae93,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v6 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchManager,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v6,
      v9);
  }
  return (unsigned int)v8;
}
