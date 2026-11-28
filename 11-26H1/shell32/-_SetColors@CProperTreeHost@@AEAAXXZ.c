/*
 * XREFs of ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x18017C914
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18010CA34 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18010CDF0 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 * Callees:
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x18017C9D0 (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProperTreeHost::_SetColors(CProperTreeHost *this)
{
  struct IVisualProperties *v2; // rbx
  const struct DirectUI::PropertyInfo *v3; // rdx
  struct IVisualProperties *v4; // rbx
  const struct DirectUI::PropertyInfo *v5; // rdx
  struct IVisualProperties *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IVisualProperties **))this + 52))(
         *((_QWORD *)this + 52),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v6) >= 0 )
  {
    v2 = v6;
    DirectUI::Element::ForegroundProp();
    CProperTreeHost::_GetSetColorProp(this, v3, v2, VPCF_TEXT);
    v4 = v6;
    DirectUI::Element::BackgroundProp();
    CProperTreeHost::_GetSetColorProp(this, v5, v4, VPCF_BACKGROUND);
    ((void (__fastcall *)(struct IVisualProperties *))v6->lpVtbl->Release)(v6);
  }
}
