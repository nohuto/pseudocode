/*
 * XREFs of NtfsGetCallersUserId
 * Callers:
 *     NtfsFindFilesOwnedBySid
 *     NtfsGatherAllocationInformation
 *     NtfsGatherAllocationInformationEx
 *     NtfsOpenAttribute
 * Callees:
 *     NtfsGetOwnerId
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetCallersUserId(_QWORD *a1)
{
  PACCESS_TOKEN PrimaryToken; // rsi
  NTSTATUS v3; // eax
  int v4; // ebx
  NTSTATUS v5; // eax
  int v6; // ebx
  unsigned int OwnerId; // ebx
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-40h] BYREF
  PVOID P; // [rsp+88h] [rbp+10h] BYREF
  PVOID TokenInformation; // [rsp+90h] [rbp+18h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  TokenInformation = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = SubjectContext.ClientToken;
  }
  v3 = SeQueryInformationToken(PrimaryToken, TokenImpersonationLevel, &TokenInformation);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( *(int *)TokenInformation < 2 )
    {
      v4 = -1073741659;
    }
  }
  else if ( v3 == STATUS_INVALID_INFO_CLASS )
  {
    v4 = 0;
  }
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v4 < 0xFFFFFFED
      && v4 != -1073741802
      && v4 != -1073741807
      && (unsigned int)(v4 + 2147483643) > 1
      && v4 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v4, 0x2A186Fu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v4, 0, 0, 2758767LL);
  }
  v5 = SeQueryInformationToken(PrimaryToken, TokenOwner, &P);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v5 < 0xFFFFFFED
      && v5 != STATUS_MORE_PROCESSING_REQUIRED
      && v5 != STATUS_END_OF_FILE
      && (unsigned int)(v5 + 2147483643) > 1
      && v5 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v5, 0x2A1876u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v6, 0, 0, 2758774LL);
  }
  OwnerId = NtfsGetOwnerId(a1, *(PSID *)P, 0, 0LL);
  if ( !OwnerId )
  {
    OwnerId = 1;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( TokenInformation )
  {
    ExFreePoolWithTag(TokenInformation, 0);
  }
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return OwnerId;
}
