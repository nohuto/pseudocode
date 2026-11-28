/*
 * XREFs of ??$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18038EF60
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18038F200 (-CreateInstance@-$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLExecuteCommandBase@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18038AF80 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$Impleme_ea_18038AF80.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18038B190 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIn_ea_18038B190.c)
 *     ??0LaunchSettingsPageHandler@@QEAA@XZ @ 0x18038F08C (--0LaunchSettingsPageHandler@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VLaunchSettingsPageHandler@@@WRL@Microsoft@@QEAAXPEAVLaunchSettingsPageHandler@@@Z @ 0x18038F1CC (-Attach@-$ComPtr@VLaunchSettingsPageHandler@@@WRL@Microsoft@@QEAAXPEAVLaunchSettingsPageHandler@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LaunchSettingsPageHandler,IUnknown,>(__int64 *a1)
{
  void *v2; // rax
  int CanCastTo; // edi
  LaunchSettingsPageHandler *v4; // rax
  __int64 v5; // rbx
  const GUID *v6; // rcx
  const GUID *v7; // r9
  volatile int *v8; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
    goto LABEL_11;
  }
  v10 = 0LL;
  v4 = LaunchSettingsPageHandler::LaunchSettingsPageHandler((LaunchSettingsPageHandler *)v2);
  Microsoft::WRL::ComPtr<LaunchSettingsPageHandler>::Attach(&v10, v4);
  v11 = 0LL;
  v5 = v10;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &GUID_85075acf_231f_40ea_9610_d26b7b58f638) )
    {
      *a1 = v5;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLExecuteCommandBase>>::CanCastTo(
                    v5 + 8,
                    v7);
      if ( CanCastTo < 0 )
        goto LABEL_9;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_9:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase>::Release(
      v5,
      v8);
LABEL_11:
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v11);
  return (unsigned int)CanCastTo;
}
