/*
 * XREFs of rimAbIsPointerSuppressedByPointer
 * Callers:
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbIsPointInPenDeadzone
 */

char __fastcall rimAbIsPointerSuppressedByPointer(
        struct DEVICE_OUTPUT_CONFIG *a1,
        struct tagPOINTER_INFO *a2,
        struct DEVICE_OUTPUT_CONFIG *a3,
        struct tagPOINTER_INFO *a4,
        char a5)
{
  __int64 v9; // rcx
  __int64 v10; // r8
  POINTER_INPUT_TYPE pointerType; // eax
  __int64 v12; // rdx
  __int64 UserSessionState; // rax
  int v15; // r8d

  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 236) )
  {
    return 0;
  }
  pointerType = a4->pointerType;
  v12 = a2->pointerType;
  if ( (_DWORD)v12 == a4->pointerType )
  {
    return 0;
  }
  if ( (_DWORD)v12 != 5 )
  {
    if ( pointerType == 5 )
    {
      return 0;
    }
    if ( (a2->pointerFlags & 2) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 230);
    }
    if ( (a4->pointerFlags & 2) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 231);
    }
    if ( a2->pointerType - 2 > 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 232);
    }
    if ( a4->pointerType != 3 && a4->pointerType != 2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 233);
    }
    if ( a2->pointerType == a4->pointerType )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 234);
    }
    UserSessionState = W32GetUserSessionState(v9, v12, v10);
    switch ( *(_DWORD *)(UserSessionState + 236) )
    {
      case 1:
        if ( a2->pointerType != 2 )
        {
          if ( a2->pointerType != 3 )
          {
            v15 = 248;
            goto LABEL_45;
          }
          return 0;
        }
        if ( a4->pointerType != 3 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 243);
        }
        break;
      case 2:
        if ( a2->pointerType != 2 )
        {
          if ( a2->pointerType != 3 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 275);
          }
          if ( a4->pointerType != 2 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 276);
          }
          if ( (a2->pointerFlags & 4) == 0 )
          {
            return (unsigned int)rimAbIsPointInPenDeadzone(a3, a4, a1, a2) == 0;
          }
          return 0;
        }
        if ( a4->pointerType != 3 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 257);
        }
        if ( (a4->pointerFlags & 4) == 0 )
        {
          return (unsigned int)rimAbIsPointInPenDeadzone(a1, a2, a3, a4) != 0;
        }
        break;
      case 3:
        if ( a2->pointerType == 2 )
        {
          if ( a4->pointerType != 3 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 298);
          }
          return (unsigned int)rimAbIsPointInPenDeadzone(a1, a2, a3, a4) != 0;
        }
        if ( a2->pointerType != 3 )
        {
          v15 = 309;
          goto LABEL_45;
        }
        return 0;
      default:
        v15 = 317;
LABEL_45:
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v15);
        return 0;
    }
    return 1;
  }
  if ( pointerType == 5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 216);
  }
  return a5 ^ 1;
}
