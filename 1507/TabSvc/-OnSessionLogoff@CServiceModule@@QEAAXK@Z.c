/*
 * XREFs of ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180002930
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001510 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x18000278C (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x1800029AC (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     WPP_SF_s @ 0x18001910C (WPP_SF_s.c)
 */

void __fastcall CServiceModule::OnSessionLogoff(CServiceModule *this, unsigned int a2)
{
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      99LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogoff");
  CServiceModule::_RemovePenProcessesWorker(this, 1u, 4u, a2);
  CServiceModule::RemovePenSession(this, a2);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      100LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogoff");
}
