/*
 * XREFs of ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18027A134
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18005A748 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsWindowServiceSupportedWithDelegationToAppWindow(HWND a1, const struct _GUID *a2)
{
  int v3; // ebx
  __int64 ModernAppWindow; // rax

  v3 = IsWindowServiceSupported(a1, &SID_InputPaneEventHandler);
  if ( v3 < 0 )
  {
    ModernAppWindow = GetModernAppWindow(a1);
    if ( ModernAppWindow )
      return (unsigned int)IsWindowServiceSupported(ModernAppWindow, &SID_InputPaneEventHandler);
  }
  return (unsigned int)v3;
}
