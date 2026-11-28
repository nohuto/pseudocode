/*
 * XREFs of ?QueryInterface@CLauncherOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180022DF0
 * Callers:
 *     ?_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x180021744 (-_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 *     ?_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180021B94 (-_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180036810 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?QueryInterface@CLauncherOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C930 (-QueryInterface@CLauncherOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C940 (-QueryInterface@CLauncherOptions@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C950 (-QueryInterface@CLauncherOptions@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C960 (-QueryInterface@CLauncherOptions@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C970 (-QueryInterface@CLauncherOptions@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLauncherOptions@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C980 (-QueryInterface@CLauncherOptions@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@CLauncherOptions@@UEAAKXZ @ 0x180022DA0 (-AddRef@CLauncherOptions@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180022F10 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UILaunche.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CLauncherOptions::QueryInterface(
        CLauncherOptions *this,
        const struct _GUID *a2,
        CLauncherOptions **a3)
{
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  int CanCastTo; // ebx
  __int64 v11; // r9
  CLauncherOptions *v12; // rdi
  __int64 (__fastcall *v13)(CLauncherOptions *); // rsi
  __int64 (__fastcall *v14)(CLauncherOptions *); // rdi
  signed __int64 v15; // rax
  signed __int64 v16; // rtt

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v6 = this;
    v14 = *(__int64 (__fastcall **)(CLauncherOptions *))(*(_QWORD *)this + 8LL);
    if ( v14 == CLauncherOptions::AddRef )
    {
      v15 = *((_QWORD *)this + 13);
      while ( v15 >= 0 )
      {
        if ( (_DWORD)v15 != 0x7FFFFFFF )
        {
          v16 = v15;
          v15 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 13, v15 + 1, v15);
          if ( v16 != v15 )
            continue;
        }
        return 0;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v15 + 16));
    }
    else
    {
      v14(this);
    }
    return 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_bafa21d8_b071_4cd8_853e_341203e557d3)
      || (this = (CLauncherOptions *)((char *)this + 8),
          InlineIsEqualGUID(v8, &GUID_00000038_0000_0000_c000_000000000046)) )
    {
      *v9 = this;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
                    (char *)this + 8,
                    v11,
                    v9);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    v12 = *a3;
    v13 = *(__int64 (__fastcall **)(CLauncherOptions *))(*(_QWORD *)v12 + 8LL);
    if ( v13 == CLauncherOptions::AddRef )
      CLauncherOptions::AddRef(v12);
    else
      v13(v12);
  }
  return (unsigned int)CanCastTo;
}
