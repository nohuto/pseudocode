/*
 * XREFs of BcdQueryObject
 * Callers:
 *     BiUpdateObjectReferenceInEfiEntry
 *     PopBcdEstablishResumeObject
 *     PopBcdGetApplicationPathFromResumeObject
 *     PopBcdRegenerateResumeObject
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiGetObjectDescription
 *     BiGetObjectIdentifier
 *     BiLogMessage
 *     BiReleaseBcdSyncMutant
 */

NTSTATUS BcdQueryObject(HANDLE BcdObjectHandle, ULONG BcdVersion, BCD_OBJECT_DESCRIPTION Description, PGUID Identifier)
{
  NTSTATUS v7; // eax
  NTSTATUS v8; // r8d
  NTSTATUS ObjectIdentifier; // ebx

  if ( !*(_QWORD *)&Description )
  {
    if ( Identifier )
    {
      goto LABEL_3;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( BcdVersion != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
LABEL_3:
  v7 = BiAcquireBcdSyncMutant((unsigned __int8)BcdObjectHandle & 1);
  if ( v7 >= 0 )
  {
    ObjectIdentifier = 0;
    if ( !*(_QWORD *)&Description
      || (ObjectIdentifier = BiGetObjectDescription((unsigned __int64)BcdObjectHandle, *(_DWORD **)&Description),
          ObjectIdentifier >= 0) )
    {
      if ( Identifier )
      {
        ObjectIdentifier = BiGetObjectIdentifier((unsigned __int64)BcdObjectHandle, Identifier);
      }
    }
    BiReleaseBcdSyncMutant((unsigned __int8)BcdObjectHandle & 1);
    return ObjectIdentifier;
  }
  else
  {
    BiLogMessage(4LL, (__int64)L"BcdQueryObject: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v7);
    return v8;
  }
}
