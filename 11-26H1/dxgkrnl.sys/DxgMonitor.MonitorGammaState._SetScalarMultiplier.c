/*
 * XREFs of ?_SetScalarMultiplier@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 * Callers:
 *     ?OnIoctl@MonitorGammaState@DxgMonitor@@QEAAJKKPEAXK0PEA_K@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??4?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAAEAV0@AEAV0@@Z
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEBAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?put@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAPEAPEAUDXGK_GAMMA_RAMP@@XZ
 *     ?reset@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAXPEAUDXGK_GAMMA_RAMP@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorGammaState::_SetScalarMultiplier(
        DxgMonitor::MonitorGammaState *this,
        unsigned int a2,
        float *a3)
{
  const struct DXGK_GAMMA_RAMP *v6; // rbx
  __int64 v7; // rcx
  int v8; // ebx
  unsigned int v9; // esi
  struct DXGK_GAMMA_RAMP **v10; // rax
  __int64 v11; // rax
  ReferenceCounted *v12; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v13[16]; // [rsp+28h] [rbp-10h] BYREF
  ReferenceCounted *v14; // [rsp+78h] [rbp+40h] BYREF

  if ( a2 < 4 )
  {
    return 3221225507LL;
  }
  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( !*((_BYTE *)this + 80) )
  {
    return 3221225659LL;
  }
  if ( *((float *)this + 21) > *a3 || *a3 > *((float *)this + 22) )
  {
    return 3221225485LL;
  }
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)v13, (DxgMonitor::MonitorGammaState *)((char *)this + 152));
  *((float *)this + 50) = *a3;
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)v13);
  v6 = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)v13, (DxgMonitor::MonitorGammaState *)((char *)this + 96));
  v7 = *((_QWORD *)this + 18);
  if ( v7 )
  {
    if ( *(_DWORD *)(v7 + 16) != 4 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 207;
      MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)v13);
      v8 = -1073741811;
LABEL_15:
      auto_rc<DXGK_GAMMA_RAMP>::reset(&v14, 0LL);
      auto_rc<DXGK_GAMMA_RAMP>::reset(&v12, 0LL);
      return (unsigned int)v8;
    }
    *(_DWORD *)(*(_QWORD *)(v7 + 32) + 48LL) = *((_DWORD *)this + 50);
    auto_rc<DXGK_GAMMA_RAMP>::operator=(&v12, (ReferenceCounted **)this + 18);
    v6 = v12;
  }
  v9 = 0;
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)v13);
  if ( v6 )
  {
    v10 = (struct DXGK_GAMMA_RAMP **)auto_rc<DXGK_GAMMA_RAMP>::put(&v14);
    v8 = DxgMonitor::MonitorGammaState::_CombineDXGIGammaRamp(this, v6, v10);
    if ( v8 < 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 221;
      goto LABEL_15;
    }
    if ( !v14 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 224;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
    v9 = (*(__int64 (__fastcall **)(__int64, ReferenceCounted *))(*(_QWORD *)v11 + 96LL))(v11, v14);
  }
  auto_rc<DXGK_GAMMA_RAMP>::reset(&v14, 0LL);
  auto_rc<DXGK_GAMMA_RAMP>::reset(&v12, 0LL);
  return v9;
}
