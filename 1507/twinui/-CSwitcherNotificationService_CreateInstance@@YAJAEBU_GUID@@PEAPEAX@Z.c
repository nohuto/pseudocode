/*
 * XREFs of ?CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1380
 * Callers:
 *     ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x1800E3178 (-RuntimeClassInitialize@CBackstackManager@@QEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIAppSwitcherNotificationService@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003CEF0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIAppSwitcherNoti.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ??0CSwitcherNotificationService@@QEAA@XZ @ 0x1800F145C (--0CSwitcherNotificationService@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B96B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1801B96B0.c)
 */

__int64 __fastcall CSwitcherNotificationService_CreateInstance(
        const struct _GUID *a1,
        CSwitcherNotificationService **a2)
{
  CSwitcherNotificationService *v3; // rbx
  CSwitcherNotificationService *v4; // rax
  volatile int *v5; // rdx
  _DWORD *v6; // r9
  const GUID *v7; // rdx
  int CanCastTo; // ebp
  const GUID *v9; // r9
  __int64 v10; // rdx
  CSwitcherNotificationService *v11; // r8

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (CSwitcherNotificationService *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v3 = CSwitcherNotificationService::CSwitcherNotificationService(v4)) != 0LL )
  {
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_24677459_c19e_43f9_8ea8_984d017abafa, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a2 = v3;
      (*(void (__fastcall **)(CSwitcherNotificationService *))(*(_QWORD *)v3 + 8LL))(v3);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    (__int64)v3,
                    v6,
                    a2);
      if ( CanCastTo >= 0 )
      {
LABEL_7:
        (*(void (__fastcall **)(CSwitcherNotificationService *))(*(_QWORD *)*a2 + 8LL))(*a2);
        goto LABEL_8;
      }
      if ( InlineIsEqualGUID(v9, v7) )
      {
        *a2 = v11;
        CanCastTo = 0;
        goto LABEL_7;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    (char *)v11 + 8,
                    v10,
                    a2);
      if ( CanCastTo >= 0 )
        goto LABEL_7;
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
LABEL_8:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v3,
      v5);
  return (unsigned int)CanCastTo;
}
