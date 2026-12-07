/*
 * XREFs of RtlStringCbLengthW
 * Callers:
 *     AslpFileVerStringBlockGetValue
 *     AuthzBasepConvertRelativeToAbsoluteTokenAttribute
 *     IoReportDetectedDevice
 *     LocalGetStringForRelativeAttribute
 *     NtPowerInformation
 *     PiSwIrpStartCreateWorker
 *     PopFxValidateReturnedUnicodeString
 *     PopIdleWakeGenerateDescriptionString
 *     PopPowerInformationInternal
 *     PpmRegisterProfiles
 *     RtlpConvertAbsoluteToRelativeSecurityAttribute
 *     RtlpGetTokenNamedObjectPath
 *     RtlpPopulateLanguageConfigList
 *     RtlpValidRelativeAttribute
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbLengthW(STRSAFE_PCNZWCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t v3; // r9
  NTSTATUS v4; // ecx
  size_t v5; // rax

  if ( psz && (v3 = cbMax >> 1, cbMax >> 1 <= 0x7FFFFFFF) )
  {
    if ( cbMax >= 2 )
    {
      do
      {
        if ( !*psz )
        {
          break;
        }
        ++psz;
        --v3;
      }
      while ( v3 );
    }
    v4 = v3 == 0 ? 0xC000000D : 0;
    v5 = ((cbMax >> 1) - v3) & -(__int64)(v3 != 0);
  }
  else
  {
    v5 = 0LL;
    v4 = STATUS_INVALID_PARAMETER;
  }
  if ( pcbLength )
  {
    if ( v4 < 0 )
    {
      *pcbLength = 0LL;
    }
    else
    {
      *pcbLength = 2 * v5;
    }
  }
  return v4;
}
