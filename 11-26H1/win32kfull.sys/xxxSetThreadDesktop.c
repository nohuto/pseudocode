/*
 * XREFs of xxxSetThreadDesktop
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     NtUserSetThreadDesktop
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MagContextThreadCallout
 *     MapDesktop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     zzzSetDesktop
 */

__int64 __fastcall xxxSetThreadDesktop(void *a1, __int64 a2)
{
  __int64 v4; // rdx
  struct tagTHREADINFO *v5; // rdi
  _QWORD *v6; // r14
  __int64 result; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  bool v17; // bl
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  tagQ *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  int v31; // edx
  __int64 v32; // rax
  int v33; // edx
  _QWORD v34[5]; // [rsp+20h] [rbp-48h] BYREF
  int v35; // [rsp+48h] [rbp-20h]
  int v36; // [rsp+4Ch] [rbp-1Ch]

  v5 = PtiCurrent();
  v6 = (_QWORD *)*((_QWORD *)v5 + 57);
  if ( !a2 )
  {
    goto LABEL_3;
  }
  v34[3] = *v6;
  v34[0] = 0LL;
  v34[1] = 0LL;
  v34[2] = 1LL;
  v34[4] = a2;
  v35 = 0;
  v36 = 1;
  result = MapDesktop((__int64)v34, v4);
  if ( (int)result >= 0 )
  {
LABEL_3:
    v8 = *(_QWORD *)(W32GetUserGdiSessionState() + 40);
    if ( PsGetCurrentProcess(v10, v9, v11, v12) != v8 )
    {
      v17 = 0;
      if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        v18 = *((_QWORD *)v5 + 61);
        if ( v18 )
        {
          v17 = *(_QWORD *)(v18 + 1800) == (_QWORD)v5;
        }
      }
      if ( *((_DWORD *)v5 + 233)
        || *((_DWORD *)v5 + 178)
        || (v19 = *((_QWORD *)v5 + 61)) != 0
        && (v20 = *(_QWORD *)(v19 + 224)) != 0
        && *(struct tagTHREADINFO **)(v20 + 32) == v5
        || v17 )
      {
        UserSetLastError(170);
        return 2147483665LL;
      }
      v14 = (__int64)(v6 + 45);
      if ( !v6[45] && a1 )
      {
        LockObjectAssignment(v14, a2);
        v6[50] = a1;
      }
    }
    if ( *((_QWORD *)v5 + 61) != a2 )
    {
      if ( (*((_BYTE *)v5 + 1360) & 8) != 0 )
      {
        UserSessionState = W32GetUserSessionState(v14, v13, v15, v16);
        MagContextThreadCallout((_QWORD *)(UserSessionState + 67168), (__int64)v5, 0LL, 1);
      }
      if ( *((_QWORD *)v5 + 61) != a2 )
      {
        if ( tagQ::AreMultipleThreadsAttached(*((tagQ **)v5 + 58)) )
        {
          if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
          {
            v26 = (tagQ *)tagQ::Alloc((__int64)v5);
          }
          else
          {
            v26 = (tagQ *)AllocQueue(0LL, 0LL);
          }
          if ( !v26 )
          {
            UserSetLastError(8);
            return 3221225495LL;
          }
          tagQ::zzzAttachToQueue(v26, v5, 0LL, 0LL);
        }
        else
        {
          v27 = W32GetUserSessionState(v23, v22, v24, v25);
          v30 = *((_QWORD *)v5 + 58);
          if ( v30 == *(_QWORD *)(v27 + 20056) )
          {
            if ( !gbIgnoreStressedOutStuff && *(_QWORD *)(v30 + 152) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5356);
            }
            xxxSetForegroundWindow2(0LL, v5, 0LL);
          }
          else if ( !*((_QWORD *)v5 + 61) )
          {
            v31 = *(_DWORD *)(W32GetUserSessionState(v28, v30, v29, v16) + 69808);
            v32 = *((_QWORD *)v5 + 58);
            v33 = (v31 & 1) - 1;
            *((_DWORD *)v5 + 196) = v33;
            *(_DWORD *)(v32 + 552) = v33;
          }
        }
      }
    }
    return zzzSetDesktop((__int64)v5, a2, a1, v16);
  }
  return result;
}
