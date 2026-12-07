/*
 * XREFs of ?UpdateGlobalTime@CDesktopManager@@AEAAJNPEA_N@Z
 * Callers:
 *     ?ProcessAnimationTick@CDesktopManager@@CAJPEAT_LARGE_INTEGER@@0PEA_N@Z
 * Callees:
 *     ?AdvanceTimelines@CDesktopManager@@AEAAXN@Z
 *     ?FireTimeEvents@CDesktopManager@@AEAAJPEA_N@Z
 *     ?GetGlobalTime@CDesktopManager@@SANXZ
 *     ?IsIdle@CAnimationEngine@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnTick@CAnimationEngine@@QEAAJNPEA_N@Z
 */

__int64 __fastcall CDesktopManager::UpdateGlobalTime(CDesktopManager *this, double a2, bool *a3)
{
  CAnimationEngine **v3; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx
  double GlobalTime; // xmm0_8
  CDesktopManager *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = this;
  v3 = (CAnimationEngine **)CDesktopManager::s_pDesktopManagerInstance;
  CDesktopManager::AdvanceTimelines(CDesktopManager::s_pDesktopManagerInstance, a2, (__int64)a3);
  v7 = CDesktopManager::FireTimeEvents((CDesktopManager *)v3, a3, v5, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x7D5u, 0LL);
  }
  else if ( !CAnimationEngine::IsIdle(v3[22]) )
  {
    LOBYTE(v11) = 0;
    GlobalTime = CDesktopManager::GetGlobalTime();
    CAnimationEngine::OnTick(v3[22], GlobalTime, (bool *)&v11);
    *a3 |= (unsigned __int8)v11;
  }
  return v8;
}
