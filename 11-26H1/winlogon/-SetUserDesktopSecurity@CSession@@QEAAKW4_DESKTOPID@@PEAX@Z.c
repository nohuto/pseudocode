/*
 * XREFs of ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x1400432E4
 * Callers:
 *     ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z @ 0x1400524B0 (-CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     SetUserDesktopSecurity @ 0x14004331C (SetUserDesktopSecurity.c)
 */

__int64 __fastcall CSession::SetUserDesktopSecurity(__int64 a1, int a2)
{
  int v2; // edx
  void *v4; // rcx

  v2 = a2 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return 87LL;
    v4 = *(void **)(a1 + 120);
  }
  else
  {
    v4 = *(void **)(a1 + 136);
  }
  return SetUserDesktopSecurity(v4);
}
