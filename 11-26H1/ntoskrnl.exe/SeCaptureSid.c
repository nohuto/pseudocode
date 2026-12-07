/*
 * XREFs of SeCaptureSid
 * Callers:
 *     AlpcpConnectPort
 *     AlpcpPortQueryConnectedSidInfo
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCaptureScopeInstanceId
 *     NtCreateLowBoxToken
 *     NtCreateTokenEx
 *     NtSecureConnectPort
 *     NtSetInformationToken
 *     PspProcessContainmentConfigurationAttributeForProcessCreation
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlLengthRequiredSid
 *     RtlReadUCharFromUser
 *     RtlValidSid
 */

__int64 __fastcall SeCaptureSid(_BYTE *Source, char a2, __int64 a3, __int64 a4, int a5, char a6, PSID *a7)
{
  unsigned __int8 UCharFromUser; // r15
  ULONG v10; // eax
  size_t v11; // rsi
  PVOID PoolWithTag; // rax
  PSID v13; // rbx

  if ( !a2 && !a6 )
  {
    *a7 = Source;
    return 0LL;
  }
  if ( a2 )
  {
    UCharFromUser = RtlReadUCharFromUser((__int64)(Source + 1));
  }
  else
  {
    UCharFromUser = Source[1];
  }
  v10 = RtlLengthRequiredSid(UCharFromUser);
  v11 = v10;
  if ( a2 && v10 && ((unsigned __int8)Source & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1025, v10, 'iSeS');
  *a7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  if ( a2 && (_DWORD)v11 && ((unsigned __int8)Source & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( a2 )
  {
    RtlCopyFromUser(PoolWithTag, Source, v11);
  }
  else
  {
    RtlCopyVolatileMemory(PoolWithTag, Source, v11);
  }
  *((_BYTE *)*a7 + 1) = UCharFromUser;
  v13 = *a7;
  if ( RtlValidSid(*a7) )
  {
    return 0LL;
  }
  ExFreePoolWithTag(v13, 0);
  *a7 = 0LL;
  return 3221225592LL;
}
