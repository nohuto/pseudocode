/*
 * XREFs of NtfsGetCallersUserId @ 0x14011F860
 * Callers:
 *     NtfsGatherAllocationInformation @ 0x140121DAC (NtfsGatherAllocationInformation.c)
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsFindFilesOwnedBySid @ 0x14027F0CC (NtfsFindFilesOwnedBySid.c)
 *     NtfsGatherAllocationInformationEx @ 0x140284DBC (NtfsGatherAllocationInformationEx.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 */

__int64 __fastcall NtfsGetCallersUserId(__int64 a1)
{
  PACCESS_TOKEN PrimaryToken; // rsi
  NTSTATUS v3; // eax
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  unsigned __int32 v6; // ebx
  unsigned int OwnerId; // ebx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-40h] BYREF
  PVOID P; // [rsp+88h] [rbp+10h] BYREF
  PVOID TokenInformation; // [rsp+90h] [rbp+18h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  TokenInformation = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
    PrimaryToken = SubjectContext.ClientToken;
  v3 = SeQueryInformationToken(PrimaryToken, TokenImpersonationLevel, &TokenInformation);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( *(int *)TokenInformation < 2 )
      v4 = -1073741659;
  }
  else if ( v3 == -1073741821 )
  {
    v4 = 0;
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v4 < 0xFFFFFFED
      && v4 != -1073741802
      && v4 != -1073741807
      && v4 + 2147483643 > 1
      && v4 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x2A186Fu);
    }
    NtfsRaiseStatusInternal(a1, v4, 0LL, 0LL, 2758767LL);
  }
  v5 = SeQueryInformationToken(PrimaryToken, TokenOwner, &P);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v5 < 0xFFFFFFED
      && v5 != -1073741802
      && v5 != -1073741807
      && (unsigned int)(v5 + 2147483643) > 1
      && v5 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v5, 0x2A1876u);
    }
    NtfsRaiseStatusInternal(a1, v6, 0LL, 0LL, 2758774LL);
  }
  OwnerId = NtfsGetOwnerId(a1, *(PSID *)P);
  if ( !OwnerId )
    OwnerId = 1;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return OwnerId;
}
