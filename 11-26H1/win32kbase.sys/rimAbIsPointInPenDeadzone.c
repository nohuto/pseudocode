/*
 * XREFs of rimAbIsPointInPenDeadzone
 * Callers:
 *     ?SuppressDeadzoneContactsInFrameAndGetNext@CTouchProcessor@@QEAAPEAXPEAXAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@@Z
 *     rimAbIsPointerSuppressedByPointer
 *     RIMIsPointInPenDeadzone
 * Callees:
 *     ?IsInDeadzone@RIMDeadzone@@QEAAHAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@01W4tagHANDEDNESS@@@Z
 *     ApiSetGetUserHandedness
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

__int64 __fastcall rimAbIsPointInPenDeadzone(
        struct DEVICE_OUTPUT_CONFIG *a1,
        struct tagPOINTER_INFO *a2,
        struct DEVICE_OUTPUT_CONFIG *a3,
        struct tagPOINTER_INFO *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r11d
  int v13; // r11d
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  RIMDeadzone *v24; // rbx
  __int64 v25; // rcx
  enum tagHANDEDNESS UserHandedness; // eax
  __int64 v27; // rax

  v8 = 0;
  v12 = *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 236);
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( (unsigned int)(v13 - 1) <= 1 )
      {
        UserSessionState = W32GetUserSessionState(v10, v9, v11);
        RIMLockExclusive((PULONG_PTR)(UserSessionState + 32));
        if ( *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 248) )
        {
          v22 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 248);
          if ( *(_DWORD *)(v22 + 8) != 1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 39);
          }
          v24 = *(RIMDeadzone **)(W32GetUserSessionState(v22, v21, v23) + 248);
          UserHandedness = (unsigned int)ApiSetGetUserHandedness(v25);
          v8 = RIMDeadzone::IsInDeadzone(v24, a1, a2, a3, a4, UserHandedness);
        }
        v27 = W32GetUserSessionState(v19, v18, v20);
        RIMUnlockExclusive((unsigned __int64 *)(v27 + 32));
      }
    }
    else
    {
      return 1;
    }
  }
  return v8;
}
