/*
 * XREFs of ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x18009BF10
 * Callers:
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18009A650 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18009C114 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x18009BAE4 (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CProperTreeHost::_SetColors(CProperTreeHost *this)
{
  const struct DirectUI::PropertyInfo *v2; // rax
  const struct DirectUI::PropertyInfo *v3; // rax
  struct IVisualProperties *v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IVisualProperties **))this + 51))(
         *((_QWORD *)this + 51),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v4) >= 0 )
  {
    v2 = DirectUI::Element::ForegroundProp();
    CProperTreeHost::_GetSetColorProp(this, v2, v4, 1u);
    v3 = DirectUI::Element::BackgroundProp();
    CProperTreeHost::_GetSetColorProp(this, v3, v4, 2u);
    ((void (__fastcall *)(struct IVisualProperties *))v4->lpVtbl->Release)(v4);
  }
}
