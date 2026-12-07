/*
 * XREFs of ?IsSupportedByMonitor@DMMVIDPNTARGETMODE@@QEBAJEQEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 * Callers:
 *     ?IsSupportedByMonitor@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@IQEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     BmlIsSupportedByMonitorTargetMode
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_IsSupportedModeInternal@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@EPEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DMMVIDPNTARGETMODE::IsSupportedByMonitor(
        DMMVIDPNTARGETMODE *this,
        char a2,
        unsigned __int8 *const a3,
        enum _D3DKMDT_MODE_PRUNING_REASON *const a4)
{
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r14
  int v12; // r15d
  bool v13; // r13
  int v14; // r8d
  bool v15; // r12
  bool v16; // di
  __int64 result; // rax
  int IsSupportedModeInternal; // eax
  bool v19; // [rsp+30h] [rbp-38h] BYREF
  int v20; // [rsp+34h] [rbp-34h] BYREF
  int v21; // [rsp+38h] [rbp-30h] BYREF
  __int64 v22; // [rsp+40h] [rbp-28h]
  __int64 v23; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v24[24]; // [rsp+50h] [rbp-18h] BYREF
  bool v25; // [rsp+B0h] [rbp+48h] BYREF
  char v26; // [rsp+B8h] [rbp+50h]
  unsigned __int8 *v27; // [rsp+C0h] [rbp+58h]
  enum _D3DKMDT_MODE_PRUNING_REASON *v28; // [rsp+C8h] [rbp+60h]

  v28 = a4;
  v27 = a3;
  v26 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 66;
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 67;
  }
  *a3 = 0;
  v7 = 0;
  *a4 = D3DKMDT_MPR_UNINITIALIZED;
  if ( !*((_QWORD *)this + 5) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v8 = *((_QWORD *)this + 5);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 87;
    return 3223192337LL;
  }
  v9 = *(_QWORD *)(v8 + 112);
  if ( !v9 )
  {
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 101;
    return 3223192337LL;
  }
  v10 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 112LL);
  v22 = v10;
  if ( v10 )
  {
    if ( this == (DMMVIDPNTARGETMODE *)-72LL )
    {
      v7 = -1073741811;
    }
    else
    {
      MONITOR_MGR::AcquireMonitorShared(&v23, v10);
      if ( v23 )
      {
        v11 = *(_QWORD *)(v23 + 232);
        v12 = 0;
        v21 = 0;
        v13 = 0;
        v25 = 0;
        if ( ((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v11 + 232) + 40LL))(*(_QWORD *)(v11 + 232)) == 1
           || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v11 + 232) + 40LL))(*(_QWORD *)(v11 + 232)) == 2
           || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v11 + 232) + 40LL))(*(_QWORD *)(v11 + 232)) == 3
           || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v11 + 232) + 40LL))(*(_QWORD *)(v11 + 232)) == 14)
          && (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v11 + 232) + 104LL))(*(_QWORD *)(v11 + 232)) )
        {
          WdLogSingleEntry1(7LL, v11);
          v12 = 1;
          WdLogGlobalForLineNumber = 1771;
          v13 = 1;
        }
        else
        {
          v14 = *(_DWORD *)(v11 + 112);
          if ( (unsigned int)(v14 - 1) <= 1 )
          {
            IsSupportedModeInternal = DxgMonitor::MonitorModes::_IsSupportedModeInternal(
                                        v11,
                                        (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)this + 72),
                                        v14,
                                        v26,
                                        &v25,
                                        &v21);
            v13 = v25;
            v7 = IsSupportedModeInternal;
            v12 = v21;
          }
          else
          {
            v25 = 0;
            v19 = 0;
            v20 = 0;
            v21 = 0;
            if ( v14 != 3 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1795;
            }
            v7 = DxgMonitor::MonitorModes::_IsSupportedModeInternal(
                   v11,
                   (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)this + 72),
                   2,
                   v26,
                   &v25,
                   &v20);
            if ( v7 >= 0 )
            {
              v7 = DxgMonitor::MonitorModes::_IsSupportedModeInternal(
                     v11,
                     (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)this + 72),
                     1,
                     v26,
                     &v19,
                     &v21);
              if ( v7 >= 0 )
              {
                v15 = v25;
                v16 = v19;
                v12 = v21;
                if ( v25 != v19 )
                {
                  WdLogSingleEntry5(7LL, v11, v25, v20, v19, v21);
                  WdLogGlobalForLineNumber = 1835;
                  WdLogSingleEntry5(
                    7LL,
                    *((unsigned int *)this + 21),
                    *((unsigned int *)this + 22),
                    *((unsigned int *)this + 23),
                    *((unsigned int *)this + 24),
                    (int)(*((_DWORD *)this + 30) << 29) >> 29);
                  WdLogGlobalForLineNumber = 1843;
                  WdLogSingleEntry3(
                    7LL,
                    *((unsigned int *)this + 25),
                    *((unsigned int *)this + 26),
                    *((_QWORD *)this + 14));
                  WdLogGlobalForLineNumber = 1849;
                }
                if ( !v16 && !v15 || (v13 = 1, !v16) )
                {
                  v12 = v20;
                }
                v7 = 0;
              }
            }
          }
        }
        MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v23 + 40));
        v23 = 0LL;
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v24);
        if ( v23 )
        {
          MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v23 + 40));
        }
        if ( v7 >= 0 )
        {
          *v27 = v13;
          *v28 = v12;
          return 0LL;
        }
      }
      else
      {
        v7 = -1073741275;
        WdLogSingleEntry1(2LL, -1073741275LL);
        WdLogGlobalForLineNumber = 3248;
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v23);
      }
    }
    WdLogSingleEntry3(2LL, (__int64)this, v22, v7);
    result = (unsigned int)v7;
    WdLogGlobalForLineNumber = 134;
  }
  else
  {
    WdLogSingleEntry2(3LL, *(unsigned int *)(v9 + 24), (__int64)this);
    result = 3223192376LL;
    WdLogGlobalForLineNumber = 114;
  }
  return result;
}
