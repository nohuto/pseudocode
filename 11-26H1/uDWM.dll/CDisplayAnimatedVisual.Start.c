/*
 * XREFs of ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?ConfigureBackground@CDisplayAnimatedVisual@@AEAAJXZ
 *     ?EnsureGlobalTimeChangeNotificationRegistered@CDisplayAnimatedVisual@@AEAAJXZ
 *     ?InitializeConfigData@CDisplayAnimatedVisual@@AEAAXXZ
 *     ?InitializeTelemetry@CDisplayAnimatedVisual@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDisplayAnimatedVisual::Start(CDisplayAnimatedVisual *this)
{
  CDisplayAnimatedVisual *v2; // rcx
  __int64 v3; // rdx
  signed __int32 v4; // edi
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // eax
  __int64 v8; // rax

  CDisplayAnimatedVisual::InitializeConfigData(this);
  CDisplayAnimatedVisual::InitializeTelemetry(v2);
  CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
  v4 = CDisplayAnimatedVisual::ConfigureBackground(this);
  if ( v4 < 0 )
  {
    v7 = 118;
  }
  else
  {
    v4 = CDisplayAnimatedVisual::EnsureGlobalTimeChangeNotificationRegistered(this, v3, v5, v6);
    if ( v4 < 0 )
    {
      v7 = 123;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(CDisplayAnimatedVisual *))(*(_QWORD *)this + 184LL))(this);
      if ( v4 >= 0 )
      {
        goto LABEL_8;
      }
      v7 = 125;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v7, 0LL);
  CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
LABEL_8:
  *((_QWORD *)this + 30) = 0LL;
  v8 = *((_QWORD *)this + 31);
  if ( v8 != *((_QWORD *)this + 32) )
  {
    *((_QWORD *)this + 32) = v8;
  }
  return (unsigned int)v4;
}
