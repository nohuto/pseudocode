/*
 * XREFs of ?CreateInstance@CImmersiveSystemTile@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180109610
 * Callers:
 *     ?CreateInstance@CImmersiveSystemTileFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180132830 (-CreateInstance@CImmersiveSystemTileFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CImmersiveSystemTile_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803069B0 (-CImmersiveSystemTile_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIImmersiveLauncherControl@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180109730 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIImmersiveLaunch.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIImmersiveLauncherControl@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801097D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceLi_ea_1801097D0.c)
 *     ?_Initialize@CImmersiveSystemTile@@AEAAJXZ @ 0x1801099D8 (-_Initialize@CImmersiveSystemTile@@AEAAJXZ.c)
 *     ??0CImmersiveSystemTile@@QEAA@XZ @ 0x180109AC0 (--0CImmersiveSystemTile@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CImmersiveSystemTile::CreateInstance(const struct _GUID *a1, void **a2)
{
  CImmersiveSystemTile *v4; // rbx
  CImmersiveSystemTile *v5; // rax
  CImmersiveSystemTile *v6; // rax
  int v7; // edi
  __int64 (__fastcall *v8)(CImmersiveSystemTile *, const struct _GUID *, void **); // rdi
  int Interface; // eax
  __int64 (__fastcall *v10)(CImmersiveSystemTile *); // rsi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CImmersiveSystemTile *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CImmersiveSystemTile::CImmersiveSystemTile(v5), (v4 = v6) != 0LL) )
  {
    v7 = CImmersiveSystemTile::_Initialize(v6);
    if ( v7 >= 0 )
    {
      v8 = **(__int64 (__fastcall ***)(CImmersiveSystemTile *, const struct _GUID *, void **))v4;
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherControl,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherControl,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v4,
                      a1,
                      a2);
      else
        Interface = v8(v4, a1, a2);
      v7 = Interface;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
  {
    v10 = *(__int64 (__fastcall **)(CImmersiveSystemTile *))(*(_QWORD *)v4 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherControl,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherControl,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v10(v4);
  }
  return (unsigned int)v7;
}
