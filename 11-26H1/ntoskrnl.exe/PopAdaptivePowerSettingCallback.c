/*
 * XREFs of PopAdaptivePowerSettingCallback
 * Callers:
 *     PopVideoPowerSettingCallback
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     memcmp
 *     PopDiagTracePolicyChange
 *     PopInvokeWin32Callout
 *     PopReleaseAdaptiveLock
 *     PopSendSessionInfo
 */

__int64 __fastcall PopAdaptivePowerSettingCallback(void *Buf2, int *a2, int a3)
{
  char v5; // r14
  struct _KTHREAD *CurrentThread; // rax
  char v7; // si
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int128 v12; // [rsp+30h] [rbp-39h] BYREF
  __int128 v13; // [rsp+40h] [rbp-29h]
  __int128 v14; // [rsp+50h] [rbp-19h]
  __int64 v15; // [rsp+60h] [rbp-9h]
  GUID v16; // [rsp+68h] [rbp-1h] BYREF
  int v17; // [rsp+78h] [rbp+Fh]

  v17 = 0;
  v16 = 0LL;
  if ( a3 != 4 || !a2 )
  {
    return (unsigned int)-1073741811;
  }
  v12 = 0LL;
  *(_QWORD *)&v14 = 0LL;
  v5 = 0;
  v13 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v7 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopAdpmLock, 1u);
  PopAdpmLockThread = (__int64)KeGetCurrentThread();
  PopAdaptiveContext[0] = 0;
  if ( !memcmp(&GUID_NON_ADAPTIVE_INPUT_TIMEOUT, Buf2, 0x10uLL) )
  {
    if ( *a2 != PopInputTimeout )
    {
      PopInputTimeout = *a2;
LABEL_24:
      v5 = 1;
      goto LABEL_25;
    }
    goto LABEL_25;
  }
  if ( !memcmp(&GUID_VIDEO_POWERDOWN_TIMEOUT, Buf2, 0x10uLL) )
  {
    if ( *a2 == PopDisplayTimeout )
    {
      goto LABEL_25;
    }
    PopDisplayTimeout = *a2;
LABEL_9:
    v7 = 1;
    goto LABEL_25;
  }
  if ( !memcmp(&GUID_VIDEO_CONSOLE_LOCK_TIMEOUT, Buf2, 0x10uLL) )
  {
    if ( *a2 == PopAdaptiveLockConsoleTimeout )
    {
      goto LABEL_25;
    }
    PopAdaptiveLockConsoleTimeout = *a2;
    goto LABEL_9;
  }
  if ( !memcmp(&GUID_HUPR_ADAPTIVE_AWAY_DISPLAY_TIMEOUT, Buf2, 0x10uLL) )
  {
    PopAdaptiveSensorAwayDisplayTimeout = *a2;
    goto LABEL_25;
  }
  if ( !memcmp(&GUID_HUPR_ADAPTIVE_AWAY_DIM_TIMEOUT, Buf2, 0x10uLL) )
  {
    PopAdaptiveSensorAwayDimTimeout = *a2;
    goto LABEL_25;
  }
  if ( !memcmp(&GUID_HUPR_ADAPTIVE_INATTENTIVE_DISPLAY_TIMEOUT, Buf2, 0x10uLL) )
  {
    PopAdaptiveSensorInattentiveDisplayTimeout = *a2;
    goto LABEL_25;
  }
  if ( !memcmp(&GUID_HUPR_ADAPTIVE_INATTENTIVE_DIM_TIMEOUT, Buf2, 0x10uLL) )
  {
    PopAdaptiveSensorInattentiveDimTimeout = *a2;
    goto LABEL_25;
  }
  if ( !memcmp(&GUID_VIDEO_DIM_TIMEOUT, Buf2, 0x10uLL) )
  {
    if ( *a2 != PopAdaptiveDimTimeout )
    {
      PopAdaptiveDimTimeout = *a2;
      goto LABEL_24;
    }
LABEL_25:
    v8 = 0;
    PopDiagTracePolicyChange();
    goto LABEL_27;
  }
  v8 = -1073741811;
LABEL_27:
  PopReleaseAdaptiveLock();
  v17 = 0;
  v16 = GUID_ADAPTIVE_SESSION_STATE_CHANGED;
  if ( v5 )
  {
    v12 = 0LL;
    LODWORD(v15) = 0;
    v13 = 0LL;
    v14 = 0LL;
    if ( PsWin32CalloutsEstablished )
    {
      DWORD2(v13) = 20;
      DWORD2(v14) = 0;
      *(_QWORD *)&v14 = &v16;
      v15 = 0LL;
      PopInvokeWin32Callout(5, &v12, 2, 0LL);
    }
  }
  else if ( v7 && PopConsoleSession )
  {
    PopSendSessionInfo(dword_140F0CEF8, v9, v10, (__int64)&v16);
  }
  return v8;
}
