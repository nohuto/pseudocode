/*
 * XREFs of RtlStringCbCopyA
 * Callers:
 *     FillBufferWithDriverTelemetryDump
 *     NvmeAdapterCreateAddSubsystemPort
 *     NvmeControllerEssentialInitialize
 *     NvmeControllerStoreSubsystemId
 *     RaidActivateTcgLocking
 *     RaidAdapterStorageTcgResetState
 *     RaidAddATADeviceIdMapping
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidDeassignTcgLockingObject
 *     RaidEraseTcgLockingObject
 *     RaidFillTcgAuthKey
 *     RaidGetTcgLockingObject
 *     RaidGetTcgLockingObjectMetadata
 *     RaidGetTcgLockingObjects
 *     RaidGetTcgProperties
 *     RaidRefreshTcg
 *     RaidRevertTcgConfiguration
 *     RaidSetTcgLockingObject
 *     RaidSetTcgLockingObjectAuthKey
 *     RaidSetTcgLockingObjectMetadata
 *     RaidSetTcgSpAuthorityKey
 *     RaidUnitStorageTcgResetState
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyA(NTSTRSAFE_PSTR pszDest, size_t cbDest, NTSTRSAFE_PCSTR pszSrc)
{
  size_t v3; // r9
  signed __int64 v4; // r8
  char v5; // al
  NTSTRSAFE_PSTR v6; // rax
  NTSTATUS result; // eax

  if ( cbDest - 1 > 0x7FFFFFFE )
  {
    result = STATUS_INVALID_PARAMETER;
    if ( cbDest )
    {
      *pszDest = 0;
    }
  }
  else
  {
    v3 = 2147483646 - cbDest;
    v4 = pszSrc - pszDest;
    do
    {
      if ( !(v3 + cbDest) )
      {
        break;
      }
      v5 = pszDest[v4];
      if ( !v5 )
      {
        break;
      }
      *pszDest++ = v5;
      --cbDest;
    }
    while ( cbDest );
    v6 = pszDest - 1;
    if ( cbDest )
    {
      v6 = pszDest;
    }
    *v6 = 0;
    return cbDest == 0 ? 0x80000005 : 0;
  }
  return result;
}
