/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18039F990
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z @ 0x1803A0744 (--$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Micro.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAppManagerBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A3020 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCXHHostAp.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180052180 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIUnknown@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801C5F3C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIUnknown@@@Details@WRL.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CXHHostAppManagerBase>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  __int64 *v4; // r8
  __int64 v5; // r11
  __int64 v6; // rdx
  int CanCastTo; // ebx
  _QWORD *v8; // r10
  unsigned int v9; // r8d
  const GUID *v10; // rcx
  __int64 v11; // r11
  __int64 v12; // r11

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0LL;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IUnknown>::CanCastTo(
                v5,
                a2);
  v9 = -2147467262;
  if ( CanCastTo == -2147467262 )
  {
    if ( InlineIsEqualGUID(a2, &GUID_d97aa0f7_e791_41ed_8e33_f536c7f7e881) )
    {
      *v8 = v11;
    }
    else
    {
      if ( !InlineIsEqualGUID(v10, &GUID_65476df8_27e5_47be_9aae_29b9921dcb70) )
      {
        CanCastTo = v9;
        goto LABEL_9;
      }
      *v8 = v12 + 8;
    }
    CanCastTo = 0;
  }
LABEL_9:
  if ( CanCastTo != v9 )
  {
    v9 = CanCastTo;
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v8 + 8LL))(*v8, v6, (unsigned int)CanCastTo);
      return (unsigned int)CanCastTo;
    }
  }
  return v9;
}
