/*
 * XREFs of hdcOpenDCW
 * Callers:
 *     NtGdiOpenDCW
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GreProbeAndWriteToUntrustedVa@@YAXPEAX_KPEBX11@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvDestroyMDEV
 *     DrvGetHDEV
 *     EngSetLastError
 *     EnterSharedCrit
 *     GreCreateDisplayDC
 *     GreDeleteFastMutex
 *     GrepDeleteDC
 *     IsUMPD_ldevUnloadImageSupported
 *     UMPD_ldevUnloadImageWrap
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserGetCurrentDesktopId
 *     UserGetMonitorDC
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

HDC __fastcall hdcOpenDCW(
        unsigned __int16 *SourceString,
        struct _devicemodeW *a2,
        unsigned int a3,
        int a4,
        void *a5,
        __int64 a6,
        void *a7,
        int a8)
{
  struct _devicemodeW *v9; // r12
  HDC MonitorDC; // rdi
  __int64 v12; // r15
  struct Gre::Base::SESSION_GLOBALS *v13; // r14
  struct _MDEV *v14; // rsi
  __int64 *HDEV; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // r12d
  _QWORD *UserSessionState; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 *v29; // rax
  bool v30; // zf
  unsigned int v31; // r13d
  void *v32; // rsi
  __int64 (*v33)(void); // rax
  int v34; // eax
  __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 (__fastcall *v37)(__int64, __int64); // rax
  struct _LDEV *v38; // rbx
  unsigned __int16 *v39; // rcx
  signed __int32 v40; // ett
  struct Gre::Base::SESSION_GLOBALS *v42; // [rsp+60h] [rbp-68h]
  HDC v43[2]; // [rsp+68h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int16 *v45; // [rsp+D0h] [rbp+8h] BYREF
  struct _devicemodeW *v46; // [rsp+D8h] [rbp+10h]
  unsigned int v47; // [rsp+E0h] [rbp+18h]

  v47 = a3;
  v46 = a2;
  v45 = SourceString;
  v9 = a2;
  MonitorDC = 0LL;
  v12 = a6;
  LODWORD(a6) = a6 != 0;
  v13 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(SourceString) + 88);
  v42 = v13;
  v43[1] = (HDC)v13;
  if ( !SourceString || v12 )
  {
    v31 = v47;
    goto LABEL_34;
  }
  v14 = 0LL;
  HDEV = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v19 = a8;
  if ( a8 || !v46 )
  {
    EnterSharedCrit(1LL, 1LL, v18);
  }
  else
  {
    UserSessionState = (_QWORD *)W32GetUserSessionState(v17, v16, v18);
    v21 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            UserSessionState,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    UserSessionState[2] = v21;
    if ( v21 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v21) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v23, v24);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
    }
  }
  v25 = **(_QWORD **)(W32GetSessionState(v22) + 88) + 624LL;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v25);
  if ( v19 )
  {
    HDEV = DrvGetHDEV(&DestinationString);
    v9 = v46;
LABEL_20:
    v31 = v47;
    goto LABEL_21;
  }
  v9 = v46;
  if ( v46 )
  {
    v14 = DrvCreateMDEV(&DestinationString, v46, 0xFFFFFFFFLL, 3u, 0LL, 0, 0, 0, 0LL);
    if ( !v14 )
    {
      v43[0] = 0LL;
      if ( (unsigned int)UserGetCurrentDesktopId(v43) )
      {
        v14 = DrvCreateMDEV(&DestinationString, v9, (__int64)v43[0], 3u, 0LL, 0, 0, 0, 0LL);
      }
    }
    if ( v14 )
    {
      HDEV = (__int64 *)*((_QWORD *)v14 + 5);
    }
    goto LABEL_20;
  }
  v29 = DrvGetHDEV(&DestinationString);
  HDEV = v29;
  v30 = a4 == 0;
  v31 = v47;
  if ( !v30 && !v47 )
  {
    MonitorDC = (HDC)UserGetMonitorDC(v29, v26, v28);
  }
LABEL_21:
  if ( !HDEV )
  {
LABEL_27:
    v13 = v42;
    goto LABEL_28;
  }
  if ( !MonitorDC )
  {
    MonitorDC = (HDC)GreCreateDisplayDC((HDEV)HDEV, 0, 0);
    if ( !MonitorDC )
    {
      if ( v14 )
      {
        DrvDestroyMDEV((__int64)v14);
        goto LABEL_27;
      }
    }
  }
  v43[0] = (HDC)HDEV;
  v13 = v42;
  PDEVOBJ::vUnreferencePdev((HDEV *)v43, v42);
LABEL_28:
  if ( v14 )
  {
    GreDeleteFastMutex((char *)v14);
  }
  if ( v25 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v25,
      v28);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v27, v26, v28);
LABEL_34:
  if ( !MonitorDC )
  {
    v32 = a5;
    if ( a5 )
    {
      if ( v12 )
      {
        v33 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1472LL);
        if ( v33 )
        {
          v34 = v33();
        }
        else
        {
          v34 = -1073741637;
        }
        if ( v34 >= 0
          && (v35 = *(_QWORD *)(v12 + 24),
              v36 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24),
              (v37 = *(__int64 (__fastcall **)(__int64, __int64))(v36 + 1480)) != 0LL) )
        {
          LOBYTE(v36) = 2;
          v38 = (struct _LDEV *)v37(v35, v36);
        }
        else
        {
          v38 = 0LL;
        }
        if ( v38 )
        {
          PDEVOBJ::PDEVOBJ(
            (PDEVOBJ *)&v45,
            v38,
            v9,
            v45,
            *(const unsigned __int16 **)(v12 + 32),
            *(unsigned __int16 **)(v12 + 8),
            v32,
            0LL,
            0LL,
            a6,
            0,
            0);
          v39 = v45;
          if ( v45 )
          {
            _m_prefetchw(v45 + 20);
            do
            {
              v40 = *((_DWORD *)v39 + 10);
            }
            while ( v40 != _InterlockedCompareExchange((volatile signed __int32 *)v39 + 10, v40 | 0x80, v40) );
            MonitorDC = (HDC)GreCreateDisplayDC((HDEV)v45, v31, 1);
            v43[0] = MonitorDC;
            if ( MonitorDC && a7 )
            {
              a6 = *((_QWORD *)v45 + 223);
              GreProbeAndWriteToUntrustedVa(a7, 8uLL, &a6, 8uLL, 1uLL);
            }
            PDEVOBJ::vUnreferencePdev((HDEV *)&v45, v13);
          }
          else if ( (int)IsUMPD_ldevUnloadImageSupported() >= 0 )
          {
            UMPD_ldevUnloadImageWrap((__int64)v38);
          }
        }
        else
        {
          EngSetLastError(0x77u);
        }
      }
    }
  }
  return MonitorDC;
}
