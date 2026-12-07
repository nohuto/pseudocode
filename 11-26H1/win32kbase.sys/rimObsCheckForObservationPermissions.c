/*
 * XREFs of rimObsCheckForObservationPermissions
 * Callers:
 *     NtRIMAddInputObserver
 *     NtRIMUpdateInputObserverRegistration
 * Callees:
 *     ?rimIsProcessLocalSystem@@YAHPEAU_EPROCESS@@@Z
 *     RIMIsTestSigningOn
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall rimObsCheckForObservationPermissions(char a1)
{
  int v1; // ebx
  int v2; // edi
  int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  __int64 v7; // rdx
  char v8; // bl
  char v9; // di
  void *v10; // r9
  char v11; // bl
  char v12; // di
  __int64 UserSessionState; // rax
  NTSTATUS v14; // esi
  char v15; // bl
  char v16; // di
  void *v17; // r9
  NTSTATUS v18; // esi
  char v19; // bl
  char v20; // di
  void *v21; // r9
  char v23; // bl
  char v24; // di
  void *v25; // r9
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF
  BOOLEAN HasCapability; // [rsp+70h] [rbp+8h] BYREF

  v1 = a1 & 2;
  v2 = a1 & 1;
  v3 = RIMIsTestSigningOn();
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v5, v4);
  if ( !(unsigned int)rimIsProcessLocalSystem(CurrentProcess) )
  {
    if ( v3 )
    {
      HasCapability = 0;
      DestinationString = 0LL;
      if ( !v2
        || (RtlInitUnicodeString(&DestinationString, L"inputObservation"),
            v14 = RtlCapabilityCheck(0LL, &DestinationString, &HasCapability),
            v14 >= 0)
        && HasCapability )
      {
        if ( !v1
          || (RtlInitUnicodeString(&DestinationString, L"inputSuppression"),
              v18 = RtlCapabilityCheck(0LL, &DestinationString, &HasCapability),
              v18 >= 0)
          && HasCapability )
        {
          v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7) + 70512);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v23,
              v24,
              v25,
              4u,
              1u,
              0x4Eu,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          return 1LL;
        }
        v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7) + 70512);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v19,
            v20,
            v21,
            3u,
            1u,
            0x4Du,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
            v18);
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7) + 70512);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v15,
            v16,
            v17,
            3u,
            1u,
            0x4Cu,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
            v14);
        }
      }
    }
    else
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 70512),
          3u,
          1u,
          0x4Bu,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
    }
    return 0LL;
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7) + 70512);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      v10,
      4u,
      1u,
      0x4Au,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  return 1LL;
}
