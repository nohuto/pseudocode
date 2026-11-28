/*
 * XREFs of ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18007FF20
 * Callers:
 *     <none>
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007FF4C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::OnShellHookMessage(
        CKeyboardOcclusionMitigation *this,
        __int64 a2,
        HWND a3)
{
  if ( a2 == 23 || a2 == 19 )
    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)((char *)this - 64), a3);
  return 0LL;
}
