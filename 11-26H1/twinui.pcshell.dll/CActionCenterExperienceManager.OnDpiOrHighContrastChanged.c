/*
 * XREFs of ?OnDpiOrHighContrastChanged@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@CActionCenterExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?IsHighContrast@@YAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_5fe667d4b02a15598f8f5981d86a04de_::_lambda_5fe667d4b02a15598f8f5981d86a04de_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5fe667d4b02a15598f8f5981d86a04de___
 */

__int64 __fastcall CActionCenterExperienceManager::OnDpiOrHighContrastChanged(CActionCenterExperienceManager *this)
{
  unsigned int v2; // edi
  HMONITOR v3; // rax
  int ScaleFactorForMonitor; // eax
  unsigned int v5; // ebx
  int v7; // ebx
  int v8; // esi
  DWORD SysColor; // eax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v15; // [rsp+48h] [rbp+10h] BYREF
  int v16; // [rsp+50h] [rbp+18h] BYREF
  int v17; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v3 = MonitorFromPoint(0LL, 1u);
  v15 = 0;
  ScaleFactorForMonitor = GetScaleFactorForMonitor((__int64)v3, (__int64)&v15);
  v5 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor >= 0 )
  {
    v7 = 0;
    v8 = 0;
    v16 = 0;
    if ( (unsigned int)IsHighContrast() )
    {
      if ( !(unsigned int)IsHighContrast()
        || (SysColor = GetSysColor(5),
            v7 = 2,
            BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned int)(unsigned __int8)SysColor <= 0x400) )
      {
        v7 = 1;
      }
      v16 = v7;
      v8 = v7;
    }
    if ( *((_DWORD *)this + 160) != v15 || *((_DWORD *)this + 161) != v8 )
    {
      *((_DWORD *)this + 160) = v15;
      *((_DWORD *)this + 161) = v7;
      v10 = lambda_5fe667d4b02a15598f8f5981d86a04de_::_lambda_5fe667d4b02a15598f8f5981d86a04de_(&v17, &v15, &v16);
      v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_5fe667d4b02a15598f8f5981d86a04de___(
              v12,
              v11,
              *((_DWORD *)this + 146),
              v10);
      v2 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          732LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
      }
    }
    return v2;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      698LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor);
    return v5;
  }
}
