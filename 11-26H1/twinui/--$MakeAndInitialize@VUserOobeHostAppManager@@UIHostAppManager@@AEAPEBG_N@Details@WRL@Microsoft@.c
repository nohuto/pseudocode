/*
 * XREFs of ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z @ 0x1803A0884
 * Callers:
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z @ 0x1803A2BDC (-LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18039FA58 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCX_ea_18039FA58.c)
 *     ??0UserOobeHostAppManager@@QEAA@XZ @ 0x1803A0E10 (--0UserOobeHostAppManager@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VUserOobeHostAppManager@@@WRL@Microsoft@@QEAAXPEAVUserOobeHostAppManager@@@Z @ 0x1803A124C (-Attach@-$ComPtr@VUserOobeHostAppManager@@@WRL@Microsoft@@QEAAXPEAVUserOobeHostAppManager@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803A3200 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXH_ea_1803A3200.c)
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_NAEBU_GUID@@0@Z @ 0x1803A3658 (-RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_NAEBU_GUID@@0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<UserOobeHostAppManager,IHostAppManager,unsigned short const * &,bool>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        char *a3)
{
  void *v6; // rax
  int v7; // edi
  UserOobeHostAppManager *v8; // rax
  char v9; // r8
  UserOobeHostAppManager *v10; // rbx
  const struct _GUID *v11; // r9
  const unsigned __int16 *v13; // [rsp+20h] [rbp-18h]
  UserOobeHostAppManager *v14; // [rsp+40h] [rbp+8h] BYREF
  void *v15; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( v6 )
  {
    v8 = UserOobeHostAppManager::UserOobeHostAppManager((UserOobeHostAppManager *)v6);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<UserOobeHostAppManager>::Attach(&v14, v8);
    v15 = 0LL;
    v9 = *a3;
    v10 = v14;
    v7 = UserOobeHostAppManager::RuntimeClassInitialize(v14, *a2, v9, v11, v13);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase,IOOBEExperienceNotification>>(
             (__int64)v10,
             &GUID_d97aa0f7_e791_41ed_8e33_f536c7f7e881,
             a1);
    if ( v10 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase,IOOBEExperienceNotification>::Release(v10);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
  return (unsigned int)v7;
}
