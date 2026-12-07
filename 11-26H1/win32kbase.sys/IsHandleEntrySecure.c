/*
 * XREFs of IsHandleEntrySecure
 * Callers:
 *     ValidateHandleSecure
 *     ValidateHwndEx
 * Callees:
 *     ?HasHandleAccess@Win32JobObject@@YA_NKPEAX@Z
 *     ?IsHandleEntrySecure_New@@YA_NPEAXPEAU_HANDLEENTRY@@@Z
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall IsHandleEntrySecure(__int64 a1, struct _HANDLEENTRY *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 UserSessionState; // rax
  __int64 v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v14; // r14
  __int16 v15; // dx
  __int64 *v16; // rsi
  __int64 v17; // rsi
  unsigned int JobProvidingUILimit; // ebp
  void *v19; // r8

  v7 = 0;
  if ( (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    return (unsigned __int8)IsHandleEntrySecure_New(a1, a2, v6);
  }
  UserSessionState = W32GetUserSessionState(v5, v4, v6);
  v10 = *(_QWORD *)(UserSessionState + 21000);
  v11 = (unsigned int)(((__int64)a2 - *(_QWORD *)(UserSessionState + 21056)) >> 5);
  v12 = 5LL * (unsigned int)v11;
  CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process(v11);
  v14 = CurrentProcessWin32Process;
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 348);
    return 1LL;
  }
  v15 = *((_WORD *)&unk_14025121C + 12 * *((unsigned __int8 *)a2 + 24));
  if ( (v15 & 2) != 0 )
  {
    v16 = *(__int64 **)(v10 + 8 * v12 + 8);
  }
  else
  {
    if ( (v15 & 1) == 0 )
    {
      return 0LL;
    }
    v17 = *(_QWORD *)(v10 + 8 * v12 + 8);
    if ( !v17 )
    {
      return 0LL;
    }
    v16 = *(__int64 **)(v17 + 456);
  }
  if ( !v16 )
  {
    return 0LL;
  }
  if ( v16 == CurrentProcessWin32Process )
  {
    return 1LL;
  }
  if ( *v16 == *(_QWORD *)(W32GetUserGdiSessionState() + 40) )
  {
    return 1LL;
  }
  JobProvidingUILimit = KfGetJobProvidingUILimit(*v14, 1LL);
  if ( JobProvidingUILimit == (unsigned int)KfGetJobProvidingUILimit(*v16, 1LL) )
  {
    return 1LL;
  }
  if ( !JobProvidingUILimit || Win32JobObject::HasHandleAccess((Win32JobObject *)JobProvidingUILimit, a1, v19) )
  {
    return 1;
  }
  return v7;
}
