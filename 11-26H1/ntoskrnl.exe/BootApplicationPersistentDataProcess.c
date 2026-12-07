/*
 * XREFs of BootApplicationPersistentDataProcess
 * Callers:
 *     ExInitSystemPhase2
 *     IoInitSystemPreDrivers
 *     Phase1InitializationIoReady
 * Callees:
 *     BapdpInitializePageDatabase
 *     BapdpMarshallBootDataToRegistry
 *     BapdpProcessBitlockerStatus
 *     BapdpProcessBootMetadata
 *     BapdpProcessEDrvHintInfo
 *     BapdpProcessEtwEvents
 *     BapdpProcessFwUpdateResults
 *     BapdpProcessHSTIResults
 *     BapdpProcessResumeInformation
 *     BapdpProcessSpacesBootInformation
 *     BapdpProcessVsmKeyBlobs
 *     BapdpProcessWmdResults
 *     BapdpRecordIumStatus
 *     BapdpRegisterWbclData
 *     BapdProcessFwRamdiskInformation
 *     BapdProcessOslRamdiskInformation
 *     ExFreePoolWithTag
 *     ExpInitializeMemoryMirroring
 */

void __fastcall BootApplicationPersistentDataProcess(int a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  PVOID *v8; // rbx
  PVOID *v9; // rax

  if ( (__int64 *)qword_140E62698 == &qword_140E62698 )
  {
    goto LABEL_12;
  }
  if ( !a1 )
  {
    BapdpProcessWmdResults();
    BapdpProcessResumeInformation(v1);
    BapdpProcessBitlockerStatus(v2);
    BapdpRegisterWbclData(0LL);
    BapdpRegisterWbclData(1LL);
    BapdpProcessVsmKeyBlobs(0);
    BapdpProcessEDrvHintInfo(v3);
    BapdpProcessFwUpdateResults(v4);
    BapdProcessFwRamdiskInformation();
    BapdProcessOslRamdiskInformation();
    return;
  }
  if ( a1 != 1 )
  {
LABEL_12:
    if ( a1 == 2 )
    {
      BapdpInitializePageDatabase();
    }
    else if ( a1 == 3 )
    {
      BapdpProcessVsmKeyBlobs(1);
    }
  }
  else
  {
    ExpInitializeMemoryMirroring();
    BapdpProcessBootMetadata();
    BapdpProcessSpacesBootInformation(v5);
    BapdpRecordIumStatus();
    BapdpProcessEtwEvents(v6);
    BapdpProcessHSTIResults(v7);
    BapdpMarshallBootDataToRegistry();
    while ( 1 )
    {
      v8 = (PVOID *)qword_140E626A0;
      if ( *(__int64 **)qword_140E626A0 != &qword_140E62698
        || (v9 = (PVOID *)*((_QWORD *)qword_140E626A0 + 1), *v9 != qword_140E626A0) )
      {
        __fastfail(3u);
      }
      qword_140E626A0 = (PVOID)*((_QWORD *)qword_140E626A0 + 1);
      *v9 = &qword_140E62698;
      if ( v8 == (PVOID *)&qword_140E62698 )
      {
        break;
      }
      ExFreePoolWithTag(v8[2], 0);
      ExFreePoolWithTag(v8, 0);
    }
  }
}
