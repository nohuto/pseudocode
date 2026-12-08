/*
 * XREFs of FreeTimer
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     DestroyThreadsTimers
 *     DestroyWindowsTimers
 *     FindTimer
 *     NtUserKillTimer
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ?DecTimerCount@@YAXPEAUtagTIMER@@@Z
 *     ?DecTimerCountAndClearReadyFlag@@YAXPEAUtagTIMER@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct tagTIMER *__fastcall FreeTimer(struct tagTIMER *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  char *v7; // rdi
  struct tagTIMER *v8; // r14
  char **v9; // rsi
  __int64 v10; // rcx
  char *v11; // rax
  char *v12; // rdi
  char **v13; // rsi
  __int64 v14; // rcx
  char *v15; // rax
  __int64 v16; // rdx
  struct tagTIMER **v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  struct tagTIMER **v22; // rcx
  __int64 v23; // rdx
  struct tagTIMER **v24; // rcx
  char *v25; // rcx
  __int64 v26; // rdx
  char **v27; // rax
  _BYTE v28[8]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v29; // [rsp+28h] [rbp-8h]
  char v30; // [rsp+68h] [rbp+38h] BYREF
  int v31; // [rsp+70h] [rbp+40h]

  if ( !(unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v30, a1);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v28, v20);
      if ( (*((_DWORD *)a1 + 12) & 1) != 0 )
      {
        DecTimerCount(a1);
      }
      v21 = *((_QWORD *)a1 + 9);
      if ( *(struct tagTIMER **)(v21 + 8) != (struct tagTIMER *)((char *)a1 + 72) )
      {
        goto LABEL_38;
      }
      v22 = (struct tagTIMER **)*((_QWORD *)a1 + 10);
      if ( *v22 != (struct tagTIMER *)((char *)a1 + 72) )
      {
        goto LABEL_38;
      }
      *v22 = (struct tagTIMER *)v21;
      *(_QWORD *)(v21 + 8) = v22;
      v23 = *((_QWORD *)a1 + 15);
      if ( *(struct tagTIMER **)(v23 + 8) != (struct tagTIMER *)((char *)a1 + 120) )
      {
        goto LABEL_38;
      }
      v24 = (struct tagTIMER **)*((_QWORD *)a1 + 16);
      if ( *v24 != (struct tagTIMER *)((char *)a1 + 120) )
      {
        goto LABEL_38;
      }
      *v24 = (struct tagTIMER *)v23;
      *(_QWORD *)(v23 + 8) = v24;
      v25 = (char *)a1 + 88;
      v26 = *((_QWORD *)a1 + 11);
      if ( *(struct tagTIMER **)(v26 + 8) != (struct tagTIMER *)((char *)a1 + 88) )
      {
        goto LABEL_38;
      }
      v27 = (char **)*((_QWORD *)a1 + 12);
      if ( *v27 != v25 )
      {
        goto LABEL_38;
      }
      *v27 = (char *)v26;
      *(_QWORD *)(v26 + 8) = v27;
      if ( !*((_QWORD *)a1 + 13) )
      {
        _bittestandreset((signed __int32 *)(W32GetUserSessionState(v25, v26) + 58716), *((_DWORD *)a1 + 28) - 256);
      }
      EtwTraceKillTimer((__int64)a1);
      HMAssignmentUnlock((__int64)a1 + 104);
      HMFreeObject((__int64)a1);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v28);
    }
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v30, v20);
    return 0LL;
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v30, a1);
  *((_DWORD *)a1 + 12) |= 0x1000u;
  if ( (*((_DWORD *)a1 + 12) & 1) != 0 )
  {
    DecTimerCountAndClearReadyFlag(a1);
  }
  if ( !(unsigned int)HMMarkObjectDestroy((__int64)a1) )
  {
    v3 = *((_QWORD *)a1 + 9);
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v30, v2);
    return (struct tagTIMER *)v3;
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v28, v2);
  if ( !*((_QWORD *)a1 + 13) )
  {
    _bittestandreset((signed __int32 *)(W32GetUserSessionState(v6, v5) + 58716), *((_DWORD *)a1 + 28) - 256);
  }
  EtwTraceKillTimer((__int64)a1);
  HMAssignmentUnlock((__int64)a1 + 104);
  v7 = (char *)a1 + 72;
  v8 = (struct tagTIMER *)*((_QWORD *)a1 + 9);
  v9 = (char **)((char *)a1 + 80);
  if ( v8 == (struct tagTIMER *)((char *)a1 + 72) || *v9 == v7 )
  {
    v31 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 4601);
  }
  v10 = *(_QWORD *)v7;
  if ( *(char **)(*(_QWORD *)v7 + 8LL) != v7 )
  {
    goto LABEL_38;
  }
  v11 = *v9;
  if ( *(char **)*v9 != v7 )
  {
    goto LABEL_38;
  }
  *(_QWORD *)v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  *v9 = v7;
  *(_QWORD *)v7 = v7;
  v12 = (char *)a1 + 120;
  v13 = (char **)((char *)a1 + 128);
  if ( *(char **)v12 == v12 || *v13 == v12 )
  {
    v31 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 4601);
  }
  v14 = *(_QWORD *)v12;
  if ( *(char **)(*(_QWORD *)v12 + 8LL) != v12
    || (v15 = *v13, *(char **)*v13 != v12)
    || (*(_QWORD *)v15 = v14,
        *(_QWORD *)(v14 + 8) = v15,
        *v13 = v12,
        *(_QWORD *)v12 = v12,
        v16 = *((_QWORD *)a1 + 11),
        *(struct tagTIMER **)(v16 + 8) != (struct tagTIMER *)((char *)a1 + 88))
    || (v17 = (struct tagTIMER **)*((_QWORD *)a1 + 12), *v17 != (struct tagTIMER *)((char *)a1 + 88)) )
  {
LABEL_38:
    __fastfail(3u);
  }
  *v17 = (struct tagTIMER *)v16;
  *(_QWORD *)(v16 + 8) = v17;
  HMFreeObject((__int64)a1);
  if ( v28[0] )
  {
    v19 = v29;
    --*(_DWORD *)(v29 + 28);
  }
  if ( v30 )
  {
    *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20936) = 0LL;
  }
  return v8;
}
