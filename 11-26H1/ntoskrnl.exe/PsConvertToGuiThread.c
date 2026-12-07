/*
 * XREFs of PsConvertToGuiThread
 * Callers:
 *     KiConvertToGuiThread
 *     PspEnsureGuiThreadAndBatchFlush
 * Callees:
 *     EtwTimLogProhibitWin32kSystemCalls
 *     Feature_LearningModeLoggingPsConvertToGuiThread__private_IsEnabledDeviceUsageNoInline
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsInvokeWin32Callout
 *     PsQuerySectionSignatureInformation
 *     PsReferenceEffectiveToken
 *     SeCaptureAtomTableCallout
 *     SeCompareSigningLevels
 *     SeIsLearningModeLoggingEnabled
 *     SeIsPermissiveLearningModeEnabled
 *     SeReportLearningModeViolation
 */

__int64 PsConvertToGuiThread()
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // rsi
  int v2; // r14d
  bool v3; // r12
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  int v7; // esi
  void *v8; // r15
  __int64 v9; // rcx
  bool IsPermissiveLearningModeEnabled; // bl
  __int128 v11[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12[2]; // [rsp+50h] [rbp-20h] BYREF
  char v13; // [rsp+B0h] [rbp+40h] BYREF
  bool v14; // [rsp+B8h] [rbp+48h] BYREF
  int v15; // [rsp+C0h] [rbp+50h] BYREF
  int v16; // [rsp+C8h] [rbp+58h] BYREF

  memset(v11, 0, 28);
  v13 = 0;
  memset(v12, 0, 28);
  CurrentThread = KeGetCurrentThread();
  if ( !CurrentThread->PreviousMode )
  {
    return 3221225485LL;
  }
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x80u) != 0 )
  {
    return 1073741851LL;
  }
  Process = (__int64)CurrentThread->ApcState.Process;
  v2 = *(_DWORD *)(Process + 1872);
  v3 = (v2 & 0x1000) != 0;
  if ( (v2 & 0x1000) == 0 && (v2 & 0x2000) == 0 )
  {
    goto LABEL_5;
  }
  if ( (unsigned int)Feature_LearningModeLoggingPsConvertToGuiThread__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (v2 & 0x1000) != 0 && SepLearningModeTokenCount )
    {
      v15 = 0;
      v8 = (void *)PsReferenceEffectiveToken((__int64)CurrentThread, 0x74726853u, &v15, &v14, &v16, 0LL);
      if ( SeIsLearningModeLoggingEnabled((__int64)v8) )
      {
        IsPermissiveLearningModeEnabled = SeIsPermissiveLearningModeEnabled(v9);
        SeReportLearningModeViolation((PEPROCESS)Process, 1, 0, !IsPermissiveLearningModeEnabled);
        if ( IsPermissiveLearningModeEnabled )
        {
          v3 = 0;
        }
      }
      if ( v15 == 1 )
      {
        ObFastDereferenceObject((signed __int64 *)(Process + 584), (ULONG_PTR)v8, 0x74726853u);
      }
      else if ( v8 )
      {
        ObfDereferenceObjectWithTag(v8, 'trhS');
      }
    }
    if ( v3 )
    {
      EtwTimLogProhibitWin32kSystemCalls(2, Process);
      return 3221225506LL;
    }
    EtwTimLogProhibitWin32kSystemCalls(1, Process);
  }
  else
  {
    EtwTimLogProhibitWin32kSystemCalls(((v2 & 0x1000) != 0) + 1, Process);
    if ( (v2 & 0x1000) != 0 )
    {
      return 3221225506LL;
    }
  }
LABEL_5:
  *(_QWORD *)&v11[1] = Process;
  DWORD2(v11[1]) = 1;
  if ( (int)PsQuerySectionSignatureInformation((_KPROCESS *)Process, &v13) >= 0 )
  {
    LOBYTE(v5) = v13;
    LOBYTE(v4) = 12;
    DWORD2(v11[1]) = DWORD2(v11[1]) & 0xFFFFFFFD | (2 * (SeCompareSigningLevels(v5, v4) & 1));
  }
  result = PsInvokeWin32Callout(0, v11, 0, 0LL);
  if ( (int)result >= 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 7u);
    if ( (v2 & 0x4000) != 0 || (v2 & 0x8000) != 0 )
    {
      _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 0x15u);
    }
    *(_QWORD *)&v12[1] = CurrentThread;
    DWORD2(v12[1]) = 0;
    v7 = PsInvokeWin32Callout(1, v12, 0, 0LL);
    if ( v7 < 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 7u);
      if ( (v2 & 0x4000) != 0 || (v2 & 0x8000) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 0x15u);
      }
    }
    SeCaptureAtomTableCallout();
    return (unsigned int)v7;
  }
  return result;
}
