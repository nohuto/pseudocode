/*
 * XREFs of EtwpTrackProviderBinary
 * Callers:
 *     EtwEventSetInformation
 * Callees:
 *     EtwpTrackRegBinaryInfo
 *     NtTraceControl
 *     ProviderHandleLookup
 *     RtlAcquireSRWLockExclusive
 *     RtlNtStatusToDosError
 *     RtlReleaseSRWLockExclusive
 *     RtlSetLastWin32Error
 */

__int64 __fastcall EtwpTrackProviderBinary(__int64 a1, char a2)
{
  __int16 v3; // rbx^4
  __int64 v4; // rax
  __int64 v5; // rsi
  NTSTATUS v6; // eax
  unsigned __int32 v7; // edi
  void *UniqueThread; // rdx
  ULONG ReturnLength; // [rsp+50h] [rbp+18h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp+20h] BYREF

  InputBuffer = 0LL;
  ReturnLength = 0;
  v3 = WORD2(a1);
  v4 = ProviderHandleLookup(a1, a1);
  v5 = v4;
  if ( !v4 || v3 != *(_WORD *)(v4 + 84) )
  {
    v7 = 6;
    goto LABEL_8;
  }
  InputBuffer = *(_QWORD *)(v4 + 88);
  v6 = NtTraceControl(
         (ETWTRACECONTROLCODE)(a2 != 0 ? EtwTraceControlMax : EtwTrackBinaryCode),
         &InputBuffer,
         8u,
         0LL,
         0,
         &ReturnLength);
  if ( v6 )
  {
    v7 = RtlNtStatusToDosError(v6);
    if ( !v7 )
    {
      goto LABEL_6;
    }
LABEL_8:
    RtlSetLastWin32Error(v7);
    return v7;
  }
  v7 = 0;
LABEL_6:
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v5 + 64));
  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  *(_WORD *)(v5 + 86) |= 0x8000u;
  *(_DWORD *)(v5 + 80) = (_DWORD)UniqueThread;
  EtwpTrackRegBinaryInfo(v5);
  *(_DWORD *)(v5 + 80) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v5 + 64));
  return v7;
}
