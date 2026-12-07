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
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // rdi
  struct tagTIMER *v12; // r14
  char **v13; // rsi
  __int64 v14; // rcx
  char *v15; // rax
  char *v16; // rdi
  char **v17; // rsi
  __int64 v18; // rcx
  char *v19; // rax
  __int64 v20; // rdx
  struct tagTIMER **v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  struct tagTIMER **v32; // rcx
  __int64 v33; // rdx
  struct tagTIMER **v34; // rcx
  char *v35; // rcx
  __int64 v36; // rdx
  char **v37; // rax
  _BYTE v38[8]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v39; // [rsp+28h] [rbp-8h]
  char v40; // [rsp+68h] [rbp+38h] BYREF
  int v41; // [rsp+70h] [rbp+40h]

  if ( !(unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v40, a1);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v38, v26, v27, v28);
      if ( (*((_DWORD *)a1 + 12) & 1) != 0 )
      {
        DecTimerCount(a1);
      }
      v31 = *((_QWORD *)a1 + 9);
      if ( *(struct tagTIMER **)(v31 + 8) != (struct tagTIMER *)((char *)a1 + 72) )
      {
        goto LABEL_38;
      }
      v32 = (struct tagTIMER **)*((_QWORD *)a1 + 10);
      if ( *v32 != (struct tagTIMER *)((char *)a1 + 72) )
      {
        goto LABEL_38;
      }
      *v32 = (struct tagTIMER *)v31;
      *(_QWORD *)(v31 + 8) = v32;
      v33 = *((_QWORD *)a1 + 15);
      if ( *(struct tagTIMER **)(v33 + 8) != (struct tagTIMER *)((char *)a1 + 120) )
      {
        goto LABEL_38;
      }
      v34 = (struct tagTIMER **)*((_QWORD *)a1 + 16);
      if ( *v34 != (struct tagTIMER *)((char *)a1 + 120) )
      {
        goto LABEL_38;
      }
      *v34 = (struct tagTIMER *)v33;
      *(_QWORD *)(v33 + 8) = v34;
      v35 = (char *)a1 + 88;
      v36 = *((_QWORD *)a1 + 11);
      if ( *(struct tagTIMER **)(v36 + 8) != (struct tagTIMER *)((char *)a1 + 88) )
      {
        goto LABEL_38;
      }
      v37 = (char **)*((_QWORD *)a1 + 12);
      if ( *v37 != v35 )
      {
        goto LABEL_38;
      }
      *v37 = (char *)v36;
      *(_QWORD *)(v36 + 8) = v37;
      if ( !*((_QWORD *)a1 + 13) )
      {
        _bittestandreset(
          (signed __int32 *)(W32GetUserSessionState(v35, v36, v29, v30) + 58716),
          *((_DWORD *)a1 + 28) - 256);
      }
      EtwTraceKillTimer((__int64)a1);
      HMAssignmentUnlock((__int64)a1 + 104);
      HMFreeObject((__int64)a1);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v38);
    }
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v40, v26, v27, v28);
    return 0LL;
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v40, a1);
  *((_DWORD *)a1 + 12) |= 0x1000u;
  if ( (*((_DWORD *)a1 + 12) & 1) != 0 )
  {
    DecTimerCountAndClearReadyFlag(a1);
  }
  if ( !(unsigned int)HMMarkObjectDestroy((__int64)a1) )
  {
    v5 = *((_QWORD *)a1 + 9);
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v40, v2, v3, v4);
    return (struct tagTIMER *)v5;
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v38, v2, v3, v4);
  if ( !*((_QWORD *)a1 + 13) )
  {
    _bittestandreset((signed __int32 *)(W32GetUserSessionState(v8, v7, v9, v10) + 58716), *((_DWORD *)a1 + 28) - 256);
  }
  EtwTraceKillTimer((__int64)a1);
  HMAssignmentUnlock((__int64)a1 + 104);
  v11 = (char *)a1 + 72;
  v12 = (struct tagTIMER *)*((_QWORD *)a1 + 9);
  v13 = (char **)((char *)a1 + 80);
  if ( v12 == (struct tagTIMER *)((char *)a1 + 72) || *v13 == v11 )
  {
    v41 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 4601);
  }
  v14 = *(_QWORD *)v11;
  if ( *(char **)(*(_QWORD *)v11 + 8LL) != v11 )
  {
    goto LABEL_38;
  }
  v15 = *v13;
  if ( *(char **)*v13 != v11 )
  {
    goto LABEL_38;
  }
  *(_QWORD *)v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  *v13 = v11;
  *(_QWORD *)v11 = v11;
  v16 = (char *)a1 + 120;
  v17 = (char **)((char *)a1 + 128);
  if ( *(char **)v16 == v16 || *v17 == v16 )
  {
    v41 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 4601);
  }
  v18 = *(_QWORD *)v16;
  if ( *(char **)(*(_QWORD *)v16 + 8LL) != v16
    || (v19 = *v17, *(char **)*v17 != v16)
    || (*(_QWORD *)v19 = v18,
        *(_QWORD *)(v18 + 8) = v19,
        *v17 = v16,
        *(_QWORD *)v16 = v16,
        v20 = *((_QWORD *)a1 + 11),
        *(struct tagTIMER **)(v20 + 8) != (struct tagTIMER *)((char *)a1 + 88))
    || (v21 = (struct tagTIMER **)*((_QWORD *)a1 + 12), *v21 != (struct tagTIMER *)((char *)a1 + 88)) )
  {
LABEL_38:
    __fastfail(3u);
  }
  *v21 = (struct tagTIMER *)v20;
  *(_QWORD *)(v20 + 8) = v21;
  HMFreeObject((__int64)a1);
  if ( v38[0] )
  {
    v23 = v39;
    --*(_DWORD *)(v39 + 28);
  }
  if ( v40 )
  {
    *(_QWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 20936) = 0LL;
  }
  return v12;
}
