/*
 * XREFs of ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180001380
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180001140 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005B90 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180001970 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     WPP_SF_s @ 0x18001910C (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180019168 (WPP_SF_sd.c)
 */

void __fastcall CServiceModule::OnSystemTabtipRequest(CServiceModule *this, struct CPenSession *a2)
{
  const struct CPenProcessInfo *v4; // rdx
  _DWORD v5[4]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  if ( *((_BYTE *)this + 64) || *((_BYTE *)a2 + 8) )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        107,
        (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::OnSystemTabtipRequest",
        *((_DWORD *)a2 + 1));
    }
    v4 = (const struct CPenProcessInfo *)*((_QWORD *)this + 70);
    v5[3] = 0;
    v6 = 1LL;
    v5[1] = *((_DWORD *)v4 + 3) == 0;
    v5[0] = 1;
    v5[2] = 1;
    CServiceModule::StartPenProcessAsSystem(this, v4, a2, (const struct CPenProcessStartInfo *)v5);
    *((_BYTE *)a2 + 9) = 1;
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        108LL,
        &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
        "PENSERVICE_CServiceModule::OnSystemTabtipRequest");
    }
  }
}
