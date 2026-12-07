/*
 * XREFs of RtlUpcaseUnicodeString
 * Callers:
 *     AslStringUpcaseToMultiByteN
 *     DifRtlUpcaseUnicodeStringWrapper
 *     IoReportDetectedDevice
 *     PfCalculateProcessHash
 *     PfSnLogStreamCreate
 *     PfSnLogVolumeCreate
 *     PiCMGenerateDeviceInstance
 *     PiCMOpenClassKey
 *     PiDevCfgResolveVariableGenerateGuid
 *     PipInitComputerIds
 *     PipMakeGloballyUniqueId
 *     RtlDeriveCapabilitySidsFromName
 *     SdbMakeIndexKeyFromStringEx
 *     ViCreateProcessCallbackInternal
 *     ViFaultsAddAppNoDuplicates
 * Callees:
 *     AllocateOrValidateUnicodeStringBuffer
 *     ExFreePool
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS __stdcall RtlUpcaseUnicodeString(
        PUNICODE_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  __int64 v5; // r14
  unsigned __int16 *v6; // rdx
  char v7; // r10
  NTSTATUS result; // eax
  unsigned int v9; // ebx
  __int64 i; // r11
  unsigned __int64 v11; // r10

  if ( AllocateDestinationString || SourceString->Length )
  {
    v5 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
    result = AllocateOrValidateUnicodeStringBuffer(
               v7,
               *v6,
               &DestinationString->Buffer,
               &DestinationString->MaximumLength);
    if ( result < 0 )
    {
      return result;
    }
    v9 = SourceString->Length >> 1;
    for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
    {
      v11 = SourceString->Buffer[i];
      if ( (unsigned int)v11 >= 0x61 )
      {
        if ( (unsigned int)v11 > 0x7A )
        {
          if ( v5 )
          {
            if ( (unsigned __int16)v11 >= 0xC0u )
            {
              LOWORD(v11) = *(_WORD *)(v5
                                     + 2
                                     * ((v11 & 0xF)
                                      + *(unsigned __int16 *)(v5
                                                            + 2LL
                                                            * (((unsigned __int8)v11 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v5 + 2 * (v11 >> 8))))))
                          + v11;
            }
          }
        }
        else
        {
          LOWORD(v11) = v11 - 32;
        }
      }
      DestinationString->Buffer[i] = v11;
    }
    DestinationString->Length = SourceString->Length;
  }
  else
  {
    DestinationString->Length = 0;
  }
  return 0;
}
