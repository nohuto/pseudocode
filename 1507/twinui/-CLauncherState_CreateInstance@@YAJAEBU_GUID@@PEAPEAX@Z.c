/*
 * XREFs of ?CLauncherState_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180129B64
 * Callers:
 *     ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410 (-_Initialize@CImmersiveLauncher@@AEAAJXZ.c)
 * Callees:
 *     ??0CLauncherState@@QEAA@XZ @ 0x180129C5C (--0CLauncherState@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILauncherState@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012A3C0 (-Release@-$RuntimeClass@U-$InterfaceList@UILauncherState@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UILauncherState@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A460 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UILauncherState@@U-$InterfaceList@VFtmBase@WRL@M.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLauncherState_CreateInstance(const struct _GUID *a1, void **a2)
{
  CLauncherState *v3; // rbx
  CLauncherState *v4; // rax
  CLauncherState *v5; // rax
  __int64 (__fastcall *v6)(CLauncherState *, GUID *, void **); // rdi
  unsigned int Interface; // eax
  unsigned int v8; // esi
  __int64 (__fastcall *v9)(CLauncherState *); // rdi

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (CLauncherState *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CLauncherState::CLauncherState(v4), (v3 = v5) != 0LL) )
  {
    v6 = **(__int64 (__fastcall ***)(CLauncherState *, GUID *, void **))v5;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILauncherState,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILauncherState,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v5,
                    &GUID_2cb1588c_75b7_40eb_bfcb_c3c507d0753c,
                    a2);
    else
      Interface = v6(v5, &GUID_2cb1588c_75b7_40eb_bfcb_c3c507d0753c, a2);
    v8 = Interface;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v3 )
  {
    v9 = *(__int64 (__fastcall **)(CLauncherState *))(*(_QWORD *)v3 + 16LL);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILauncherState,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILauncherState,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v9(v3);
  }
  return v8;
}
