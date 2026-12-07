/*
 * XREFs of ?_GetMonitorInformationForTargets@MONITOR_MGR@@QEAAJP6AJPEAX0IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z0I@Z
 * Callers:
 *     ?_DRTGetTargetInformation@MONITOR_MGR@@QEAAJPEAU_D3DKMT_DRT_MONITOR@@@Z
 *     ?MonitorGetMonitorInformationForTargets@@YAJPEAXP6AJ00IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z0I@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?DmmGetNextVideoPresentTarget@@YAJQEAXIPEAI@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsTargetForceable@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MONITOR_MGR::_GetMonitorInformationForTargets(
        MONITOR_MGR *this,
        int (__high *a2)(void *, void *, unsigned int, enum _DMM_VIDPN_MONITOR_TYPE, unsigned __int8, unsigned __int8),
        void *a3,
        unsigned int a4)
{
  __int64 v6; // rcx
  int NextVideoPresentTarget; // eax
  _QWORD *v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // r14
  VIDPN_MGR *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  bool IsTargetForceable; // r15
  _QWORD *v19; // rdi
  __int64 v20; // r14
  _QWORD *i; // rcx
  _QWORD *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // ebx
  unsigned int v27; // edi
  char v28; // al
  int v29; // eax
  __int64 v30; // rax
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 v32; // r9
  int MonitorInstance; // eax
  int v35; // [rsp+20h] [rbp-58h]
  int v36; // [rsp+28h] [rbp-50h]
  void *v37; // [rsp+50h] [rbp-28h] BYREF
  _QWORD *v38; // [rsp+58h] [rbp-20h]
  void *v39; // [rsp+60h] [rbp-18h] BYREF
  _QWORD *v40; // [rsp+68h] [rbp-10h]
  void *retaddr; // [rsp+B8h] [rbp+40h]
  __int64 v42; // [rsp+C0h] [rbp+48h] BYREF
  char v43; // [rsp+C8h] [rbp+50h] BYREF
  void *v44; // [rsp+D0h] [rbp+58h]
  unsigned int v45; // [rsp+D8h] [rbp+60h] BYREF

  v45 = a4;
  v44 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5015;
  }
  v6 = *((_QWORD *)this + 3);
  v45 = -1;
  NextVideoPresentTarget = DmmGetNextVideoPresentTarget(*(_QWORD *)(v6 + 16), -1, &v45);
  v8 = (_QWORD *)((char *)this + 40);
LABEL_4:
  LODWORD(v9) = NextVideoPresentTarget;
  if ( NextVideoPresentTarget >= 0 )
  {
    v10 = *((_QWORD *)this + 3);
    v9 = *(_QWORD *)(v10 + 16);
    if ( v9 )
    {
      v11 = v45;
      if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(v10 + 16)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 7145;
      }
      v12 = *(_QWORD *)(v9 + 3232);
      if ( v12 )
      {
        v13 = *(VIDPN_MGR **)(v12 + 104);
        if ( !v13 )
        {
          WdLogSingleEntry1(2LL, v9);
          v32 = -1071774923LL;
          WdLogGlobalForLineNumber = 7164;
          LODWORD(v9) = -1071774923;
          goto LABEL_40;
        }
        EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v42, (__int64)v13);
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v13 + 15) + 72LL));
        v14 = *((_QWORD *)v13 + 15);
        v15 = 0LL;
        v16 = *(_QWORD *)(v14 + 24);
        if ( v16 != v14 + 24 )
        {
          v15 = v16 - 8;
        }
        while ( v15 )
        {
          if ( *(_DWORD *)(v15 + 24) == (_DWORD)v11 )
          {
            IsTargetForceable = DMMVIDEOPRESENTTARGET::IsTargetForceable((DMMVIDEOPRESENTTARGET *)v15);
            if ( v14 )
            {
              ReferenceCounted::Release((ReferenceCounted *)(v14 + 64));
            }
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v42 + 40));
            v19 = 0LL;
            v37 = retaddr;
            v38 = 0LL;
            MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v37);
            v20 = v45;
            if ( v45 == -1 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 3109;
            }
            v39 = retaddr;
            v40 = 0LL;
            MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v39);
            MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v43, (__int64)this);
            for ( i = (_QWORD *)*v8; ; i = (_QWORD *)v22[19] )
            {
              if ( i == v8 )
              {
                v22 = 0LL;
              }
              else
              {
                v22 = i - 19;
                if ( !i )
                {
                  v22 = 0LL;
                }
              }
              MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v39);
              v40 = v22;
              MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v39);
              if ( !v22 )
              {
                break;
              }
              if ( *((_DWORD *)v22 + 45) == (_DWORD)v20 )
              {
                MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
                v38 = v22;
                v19 = v22;
                MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v37);
                v26 = 0;
                goto LABEL_27;
              }
            }
            v30 = WdLogNewEntry5_WdTrace(v24, v23, v25);
            v26 = -1073741275;
            *(_QWORD *)(v30 + 24) = v20;
            *(_QWORD *)(v30 + 32) = this;
            WdLogGlobalForLineNumber = 3140;
LABEL_27:
            MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v43);
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v39);
            if ( v26 < 0 )
            {
              v27 = 0;
              goto LABEL_29;
            }
            if ( !v19 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5068;
            }
            v27 = *((_DWORD *)v19 + 70);
            MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v45, 1, (struct MONITOR_REF_ACCESSOR *)&v37);
            LODWORD(v9) = MonitorInstance;
            if ( MonitorInstance < 0 )
            {
              if ( MonitorInstance == -1073741275 )
              {
LABEL_29:
                v28 = 0;
                goto LABEL_30;
              }
              WdLogSingleEntry2(2LL, v45, (__int64)this);
              WdLogGlobalForLineNumber = 5089;
            }
            else
            {
              v28 = 1;
LABEL_30:
              LOBYTE(v36) = v28;
              LOBYTE(v35) = IsTargetForceable;
              v29 = ((__int64 (__fastcall *)(_QWORD, void *, _QWORD, _QWORD, int, int))a2)(
                      *(_QWORD *)(*((_QWORD *)this + 3) + 16LL),
                      v44,
                      v45,
                      v27,
                      v35,
                      v36);
              LODWORD(v9) = v29;
              if ( v45 != -1 && v29 >= 0 )
              {
                MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
                NextVideoPresentTarget = DmmGetNextVideoPresentTarget(
                                           *(_QWORD *)(*((_QWORD *)this + 3) + 16LL),
                                           v45,
                                           &v45);
                goto LABEL_4;
              }
            }
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
            return (unsigned int)v9;
          }
          v17 = *(_QWORD *)(v15 + 8);
          v15 = v17 - 8;
          if ( v17 == v14 + 24 )
          {
            v15 = 0LL;
          }
        }
        ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v13);
        WdLogSingleEntry2(3LL, v11, (__int64)ContainingAdapter);
        WdLogGlobalForLineNumber = 7188;
        if ( v14 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v14 + 64));
        }
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v42 + 40));
        v9 = -1071774971LL;
LABEL_39:
        v32 = v9;
LABEL_40:
        WdLogSingleEntry3(2LL, v45, (__int64)this, v32);
        WdLogGlobalForLineNumber = 5044;
        return (unsigned int)v9;
      }
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 7150;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Caller specified adapter handle 0x%I64x is a render only adapter.",
        v9,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, 0LL);
      WdLogGlobalForLineNumber = 7139;
    }
    v9 = -1071775742LL;
    goto LABEL_39;
  }
  return (unsigned int)v9;
}
