/*
 * XREFs of DrvSetWddmDeviceMonitorPowerState
 * Callers:
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvSetMonitorPowerState
 * Callees:
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvDxgkLogCodePointPacket
 *     DrvDxgkReportMonitorPowerOff
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     PALLOCMEM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserDisableRecalc
 *     UserIsWddmConnectedSession
 *     UserResetMonitorPowerWaiterEvent
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetMonitorPowerWaiterEvent
 */

void __fastcall DrvSetWddmDeviceMonitorPowerState(__int64 a1, int a2, char a3, __int64 a4)
{
  __int64 v5; // rbx
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int128 *v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  char *v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 i; // rdx
  __int64 v21; // rdx
  void *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned int v29; // r14d
  char *v30; // rbx
  int v31; // eax
  int v32; // r15d
  _QWORD *UserSessionState; // rbx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 j; // rbx
  __int64 k; // rax
  int v40; // eax
  int v41; // edi
  unsigned int v42; // [rsp+50h] [rbp-19h] BYREF
  char v43; // [rsp+58h] [rbp-11h]
  __int128 *v44; // [rsp+60h] [rbp-9h] BYREF
  int InputBuffer; // [rsp+68h] [rbp-1h] BYREF
  __int128 v46; // [rsp+6Ch] [rbp+3h]

  v5 = a2;
  v8 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( (unsigned int)UserIsWddmConnectedSession(v10, v9, v11) )
  {
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline()
      && (_DWORD)v5 == 4
      && (unsigned __int8)DrvDxgkReportMonitorPowerOff(v12) )
    {
      UserDisableRecalc(0);
    }
    v13 = 0LL;
    v43 = 0;
    v44 = 0LL;
    if ( a4 )
    {
      v43 = DisplayScenarioContextFindAndAddRef(a4, (__int64)&v44);
      v13 = v44;
    }
    InputBuffer = v5;
    v46 = 0LL;
    if ( v13 )
    {
      v46 = *v13;
    }
    else
    {
      v46 = 0LL;
    }
    WdLogSingleEntry2(5LL, a1, v5);
    WdLogGlobalForLineNumber = 7010;
    if ( !a3 )
    {
      v14 = *(_QWORD *)(v8 + 1184);
      v15 = 0;
      while ( v14 )
      {
        if ( (*(_DWORD *)(v14 + 160) & 0x800000) != 0 && *(_QWORD *)(v14 + 224) && (!a1 || *(_QWORD *)(v14 + 144) == a1) )
        {
          ++v15;
        }
        v14 = *(_QWORD *)(v14 + 128);
      }
      v17 = (char *)PALLOCMEM(24 * v15, 0x706D7447u);
      if ( v17 )
      {
        v18 = *(_QWORD *)(v8 + 1184);
        v19 = 0LL;
        while ( v18 )
        {
          if ( (*(_DWORD *)(v18 + 160) & 0x800000) != 0
            && *(_QWORD *)(v18 + 224)
            && (!a1 || *(_QWORD *)(v18 + 144) == a1) )
          {
            for ( i = 0LL; (unsigned int)i < (unsigned int)v19; i = (unsigned int)(i + 1) )
            {
              v16 = 3 * i;
              if ( *(_QWORD *)&v17[24 * i + 16] == *(_QWORD *)(v18 + 144) )
              {
                break;
              }
            }
            if ( (_DWORD)v19 == (_DWORD)i )
            {
              v21 = 3 * v19;
              *(_QWORD *)&v17[8 * v21] = *(_QWORD *)(v18 + 136);
              v22 = *(void **)(v18 + 224);
              *(_QWORD *)&v17[8 * v21 + 8] = v22;
              *(_QWORD *)&v17[8 * v21 + 16] = *(_QWORD *)(v18 + 144);
              ObfReferenceObject(v22);
              v19 = (unsigned int)(v19 + 1);
            }
          }
          v18 = *(_QWORD *)(v18 + 128);
        }
        UserResetMonitorPowerWaiterEvent(v16);
        *(_BYTE *)(W32GetUserGdiSessionState(v23) + 1) = 1;
        UserSessionSwitchLeaveCritWithNonPaged(v25, v24, v26);
        v29 = 0;
        if ( (_DWORD)v19 )
        {
          v30 = v17;
          do
          {
            DrvDxgkLogCodePointPacket(90LL, v29, v19, 0);
            v31 = GreDeviceIoControlImpl(*(PDEVICE_OBJECT *)v30, 0x23200Fu, &InputBuffer, 0x14u, 0LL, 0, &v42, 1u, 1);
            v32 = v31;
            if ( v31 < 0 )
            {
              WdLogSingleEntry2(2LL, *(_QWORD *)v30, v31);
              WdLogGlobalForLineNumber = 7131;
            }
            ObfDereferenceObject(*((PVOID *)v30 + 1));
            DrvDxgkLogCodePointPacket(91LL, v32, 0, 0);
            ++v29;
            v30 += 24;
          }
          while ( v29 < (unsigned int)v19 );
        }
        UserSessionState = (_QWORD *)W32GetUserSessionState(v28, v27);
        v34 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                UserSessionState,
                1,
                0,
                (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
        UserSessionState[2] = v34;
        if ( v34 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v34) )
        {
          DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v36, v37);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
        }
        *(_BYTE *)(W32GetUserGdiSessionState(v35) + 1) = 0;
        UserSetMonitorPowerWaiterEvent(0LL, 0);
        GreDeleteFastMutex(v17);
LABEL_42:
        if ( v43 )
        {
          DisplayScenarioContextRelease((__int64)&v44);
        }
        return;
      }
      WdLogSingleEntry1(6LL, v15);
      WdLogGlobalForLineNumber = 7163;
    }
    for ( j = *(_QWORD *)(v8 + 1184); j; j = *(_QWORD *)(j + 128) )
    {
      if ( (*(_DWORD *)(j + 160) & 0x800000) != 0 && *(_QWORD *)(j + 136) && (!a1 || *(_QWORD *)(j + 144) == a1) )
      {
        for ( k = *(_QWORD *)(v8 + 1184); k; k = *(_QWORD *)(k + 128) )
        {
          if ( *(_QWORD *)(k + 144) == *(_QWORD *)(j + 144) )
          {
            break;
          }
        }
        if ( k == j )
        {
          DrvDxgkLogCodePointPacket(90LL, 0, 0, 0);
          v40 = GreDeviceIoControlImpl(
                  *(PDEVICE_OBJECT *)(j + 136),
                  0x23200Fu,
                  &InputBuffer,
                  0x14u,
                  0LL,
                  0,
                  &v42,
                  1u,
                  1);
          v41 = v40;
          if ( v40 < 0 )
          {
            WdLogSingleEntry2(2LL, j, v40);
            WdLogGlobalForLineNumber = 7219;
          }
          DrvDxgkLogCodePointPacket(91LL, v41, 0, 0);
        }
      }
    }
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 7227;
    goto LABEL_42;
  }
}
