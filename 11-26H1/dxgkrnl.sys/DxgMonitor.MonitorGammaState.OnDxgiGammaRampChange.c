/*
 * XREFs of ?OnDxgiGammaRampChange@MonitorGammaState@DxgMonitor@@QEAAJXZ
 * Callers:
 *     ?MonitorNotifyDXGIGammaRampChange@@YAJPEAXI@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEBAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?_GetMostCapableColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEBAJAEAW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJAEBU_D3DKMDT_GAMMA_RAMP@@@Z
 *     ?put@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAPEAPEAUDXGK_GAMMA_RAMP@@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorGammaState::OnDxgiGammaRampChange(DxgMonitor::MonitorGammaState *this)
{
  int MostCapableColorSpaceTransform; // eax
  unsigned int v3; // ebx
  const struct DXGK_GAMMA_RAMP *v4; // rbx
  const struct DXGK_GAMMA_RAMP *v5; // rax
  struct DXGK_GAMMA_RAMP **v6; // rax
  int v7; // esi
  __int64 v8; // rax
  unsigned int v9; // edi
  enum _D3DDDI_GAMMARAMP_TYPE v11; // [rsp+48h] [rbp+28h] BYREF
  ReferenceCounted *v12; // [rsp+50h] [rbp+30h] BYREF

  v11 = D3DDDI_GAMMARAMP_UNINITIALIZED;
  v12 = 0LL;
  MostCapableColorSpaceTransform = DxgMonitor::MonitorGammaState::_GetMostCapableColorSpaceTransform(this, &v11);
  v3 = MostCapableColorSpaceTransform;
  if ( MostCapableColorSpaceTransform < 0 )
  {
    WdLogSingleEntry1(3LL, MostCapableColorSpaceTransform);
    WdLogGlobalForLineNumber = 683;
    if ( v12 )
    {
      ReferenceCounted::Release(v12);
    }
    return v3;
  }
  else
  {
    v4 = 0LL;
    if ( !*((_QWORD *)this + 18) )
    {
      goto LABEL_5;
    }
    MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v11, (DxgMonitor::MonitorGammaState *)((char *)this + 96));
    v5 = (const struct DXGK_GAMMA_RAMP *)operator new(0x30uLL, 0x4D677844u, POOL_FLAG_PAGED);
    v4 = v5;
    if ( v5 )
    {
      *((_WORD *)v5 + 20) = 0;
      *(_QWORD *)v5 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
      *((_DWORD *)v5 + 2) = 1;
      *(_QWORD *)v5 = &DXGK_GAMMA_RAMP::`vftable';
      *((_DWORD *)v5 + 4) = 1;
      *((_QWORD *)v5 + 3) = 0LL;
      *((_QWORD *)v5 + 4) = 0LL;
      DXGK_GAMMA_RAMP::Initialize(v5, (const struct _D3DKMDT_GAMMA_RAMP *)(*((_QWORD *)this + 18) + 16LL));
      MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v11);
LABEL_5:
      v6 = (struct DXGK_GAMMA_RAMP **)auto_rc<DXGK_GAMMA_RAMP>::put(&v12);
      v7 = DxgMonitor::MonitorGammaState::_CombineDXGIGammaRamp(this, v4, v6);
      if ( v7 < 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 713;
        if ( v12 )
        {
          ReferenceCounted::Release(v12);
        }
        v12 = 0LL;
        if ( v4 )
        {
          ReferenceCounted::Release(v4);
        }
        return (unsigned int)v7;
      }
      else
      {
        if ( !v12 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 718;
        }
        v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
        v9 = (*(__int64 (__fastcall **)(__int64, ReferenceCounted *))(*(_QWORD *)v8 + 96LL))(v8, v12);
        if ( v12 )
        {
          ReferenceCounted::Release(v12);
        }
        v12 = 0LL;
        if ( v4 )
        {
          ReferenceCounted::Release(v4);
        }
        return v9;
      }
    }
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 699;
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v11);
    if ( v12 )
    {
      ReferenceCounted::Release(v12);
    }
    return 3221225495LL;
  }
}
