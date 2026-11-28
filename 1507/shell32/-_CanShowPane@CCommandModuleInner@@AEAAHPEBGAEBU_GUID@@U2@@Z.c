/*
 * XREFs of ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x180096570
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800965D0 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035E0E0 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     CanShowPaneAux @ 0x180064394 (CanShowPaneAux.c)
 */

__int64 __fastcall CCommandModuleInner::_CanShowPane(
        CCommandModuleInner *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        struct _GUID *a4)
{
  unsigned int v4; // ebx
  struct _GUID v6; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+50h] [rbp+8h]

  v6 = *a4;
  v4 = 0;
  if ( (int)CanShowPaneAux(a2, a3, &v6) >= 0 )
    return (unsigned __int8)(~v7 & 2) >> 1;
  return v4;
}
