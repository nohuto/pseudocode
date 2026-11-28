/*
 * XREFs of ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005E44
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005B90 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005ED0 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180006458 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     WPP_SF_s @ 0x18001910C (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180019168 (WPP_SF_sd.c)
 */

struct CPenSession *__fastcall CServiceModule::EnsurePenSession(CServiceModule *this, unsigned int a2)
{
  unsigned int PenSession; // eax
  unsigned int v5; // edx
  CServiceModule *v6; // r11
  struct CPenSession *v7; // rax
  struct CPenSession *v8; // rbx

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      35,
      (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
      a2);
  PenSession = CServiceModule::FindPenSession(this, a2);
  if ( PenSession == -1 )
  {
    v7 = CServiceModule::CreatePenSession(this, v5);
    v6 = WPP_GLOBAL_Control;
    v8 = v7;
  }
  else
  {
    v8 = *(struct CPenSession **)(*((_QWORD *)this + 32) + 8LL * PenSession);
  }
  if ( v6 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v6 + 2),
      36LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession");
  return v8;
}
