/*
 * XREFs of ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 * Callers:
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkCddUpdatePresentRects@@YAJPEAVADAPTER_DISPLAY@@IPEAPEBUtagRECT@@PEAI@Z
 *     ?IsIdenticalMode@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::GetCurrentOrientation(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // eax
  char v7; // r14
  int v8; // esi
  char v9; // bl
  unsigned int v10; // ebx
  MONITOR_MGR *v11; // r10
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // r14
  __int64 v19; // r14
  DXGFASTMUTEX *v20; // r13
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r14
  __int64 v26; // r8
  __int64 v27; // r9
  _QWORD *v28; // rcx
  unsigned int v29; // r12d
  int v30; // eax
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rsi
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  _QWORD *v38; // rax
  __int64 v39; // rax
  __int64 v40; // rbx
  struct DXGMONITOR *v41; // rdx
  void *v42; // [rsp+50h] [rbp-30h] BYREF
  __int64 v43; // [rsp+58h] [rbp-28h]
  __int64 v44; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v45[3]; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]
  char v48; // [rsp+D0h] [rbp+50h]

  v4 = a2;
  if ( a3 == 1 )
  {
    if ( *(_BYTE *)(a1 + 289) )
    {
      return 1LL;
    }
  }
  else if ( (a3 & 0xFFFFFFFD) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8465;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(Type == ROTATION_MODE_TYPE_HARDWARE) || (Type == ROTATION_MODE_TYPE_SOFTWARE) || (Type == ROTATION_MODE_TYPE_OVERALL)",
      8465LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v4 = a2;
  }
  if ( !a3 && !*(_BYTE *)(a1 + 289) )
  {
    return 1LL;
  }
  v14 = v4;
  v15 = 4024LL * v4;
  v16 = *(int *)(v15 + *(_QWORD *)(a1 + 128) + 1020);
  if ( (_DWORD)v16 != 1 )
  {
    switch ( (_DWORD)v16 )
    {
      case 2:
        v10 = 2;
        v48 = 1;
        goto LABEL_28;
      case 3:
        v10 = 3;
        v48 = 2;
        goto LABEL_28;
      case 4:
        v10 = 4;
        v48 = 3;
        goto LABEL_28;
    }
    WdLogSingleEntry2(2LL, v16, *(_QWORD *)(a1 + 16));
    v39 = *(_QWORD *)(a1 + 128);
    WdLogGlobalForLineNumber = 8491;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"m_DisplayModeInfo does not have a valid rotation mode (0x%I64x) on adapter 0x%I64x!",
      *(int *)(v15 + v39 + 1020),
      *(_QWORD *)(a1 + 16),
      0LL,
      0LL,
      0LL);
  }
  v10 = 1;
  v48 = 0;
LABEL_28:
  if ( a3 != 1 )
  {
    v17 = *(_QWORD *)(a1 + 16);
    if ( v17 )
    {
      v18 = *(_QWORD *)(v17 + 3232);
      if ( v18 )
      {
        v19 = *(_QWORD *)(v18 + 104);
        if ( v19 )
        {
          v20 = (DXGFASTMUTEX *)(v19 + 40);
          DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v19 + 40));
          v24 = *(_QWORD *)(v19 + 128);
          if ( v24
            && (_InterlockedIncrement((volatile signed __int32 *)(v24 + 32)), (v25 = *(_QWORD *)(v19 + 128)) != 0) )
          {
            v26 = v25 + 120;
            v27 = *(_QWORD *)(v25 + 120);
            v28 = 0LL;
            if ( v27 != v25 + 120 )
            {
              v28 = (_QWORD *)(v27 - 8);
            }
            while ( 1 )
            {
              if ( !v28 )
              {
                v33 = v25 + 96;
                if ( v27 == v26 || v27 == 8 )
                {
                  *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL, 0LL, v26) + 24) = v33;
                  WdLogGlobalForLineNumber = 195;
                }
                else
                {
                  v34 = WdLogNewEntry5_WdTrace(0LL, 0LL, v26);
                  *(_QWORD *)(v34 + 24) = v14;
                  *(_QWORD *)(v34 + 32) = v33;
                  WdLogGlobalForLineNumber = 187;
                }
                v38 = (_QWORD *)WdLogNewEntry5_WdTrace(v36, v35, v37);
                v38[3] = 0LL;
                v38[4] = v14;
                v38[5] = v33;
                v38[6] = -1071774919LL;
                WdLogGlobalForLineNumber = 9300;
                ReferenceCounted::Release((ReferenceCounted *)(v25 + 24));
                goto LABEL_56;
              }
              if ( *(_DWORD *)(v28[11] + 24LL) == a2 )
              {
                break;
              }
              v32 = v28[1];
              v28 = (_QWORD *)(v32 - 8);
              if ( v32 == v26 )
              {
                v28 = 0LL;
              }
            }
            v29 = *(_DWORD *)(v28[12] + 24LL);
            v30 = _InterlockedDecrement((volatile signed __int32 *)(v25 + 32));
            if ( v30 )
            {
              if ( v30 < 0 )
              {
                v40 = v30;
                WdLogSingleEntry1(2LL, v30);
                WdLogGlobalForLineNumber = 77;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Client is trying to release a destroyed object (ref count = %I64d)!",
                  v40,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            else if ( v25 != -24 )
            {
              (**(void (__fastcall ***)(__int64, __int64))(v25 + 24))(v25 + 24, 1LL);
            }
            DXGFASTMUTEX::Release(v20);
            v31 = *(_QWORD *)(a1 + 16);
            v7 = 0;
            if ( !v31 || v29 == -1 )
            {
              v8 = -1073741811;
            }
            else
            {
              if ( !*(_QWORD *)(v31 + 3232) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 854;
              }
              if ( *(_QWORD *)(*(_QWORD *)(v31 + 3232) + 112LL) )
              {
                v42 = retaddr;
                v43 = 0LL;
                MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v42);
                MONITOR_MGR::_GetMonitorInstance(v11, v29, 1, (struct MONITOR_REF_ACCESSOR *)&v42);
                v12 = v43;
                v44 = v43;
                if ( v43 )
                {
                  MonitorLockableComponentBase<26>::_AcquireLockShare((_ERESOURCE *)(v43 + 40));
                }
                v45[0] = retaddr;
                v13 = 2;
                do
                {
                  v45[1] = v12;
                  --v13;
                }
                while ( v13 );
                MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v45);
                MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v42);
              }
              else
              {
                WdLogSingleEntry1(2LL, v31);
                WdLogGlobalForLineNumber = 863;
                CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR(
                  (CONST_MONITOR_REF_LOCK_ACCESSOR *)&v44,
                  v41);
                v12 = v44;
              }
              if ( v12 )
              {
                if ( *(_DWORD *)(v12 + 312) != *(_DWORD *)(v12 + 304) )
                {
                  v7 = *(_DWORD *)(v12 + 312);
                }
                MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v12 + 40));
                v44 = 0LL;
                MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v45);
                if ( v44 )
                {
                  MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v44 + 40));
                }
                v8 = 0;
              }
              else
              {
                v8 = -1073741275;
                WdLogSingleEntry1(2LL, -1073741275LL);
                WdLogGlobalForLineNumber = 2785;
                MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v45);
                if ( v44 )
                {
                  MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v44 + 40));
                }
              }
            }
            v9 = 0;
            if ( v8 >= 0 )
            {
              v9 = v7;
            }
            return ((v48 + v9) & 3u) + 1;
          }
          else
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v22, v21, v23) + 24) = v17;
            WdLogGlobalForLineNumber = 9281;
LABEL_56:
            DXGFASTMUTEX::Release(v20);
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, *(_QWORD *)(a1 + 16));
          WdLogGlobalForLineNumber = 9261;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, *(_QWORD *)(a1 + 16));
        WdLogGlobalForLineNumber = 9247;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Caller specified adapter handle 0x%I64x is a render only adapter.",
          v17,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, 0LL);
      WdLogGlobalForLineNumber = 9233;
    }
  }
  return v10;
}
