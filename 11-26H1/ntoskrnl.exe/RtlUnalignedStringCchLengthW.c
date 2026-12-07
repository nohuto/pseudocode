/*
 * XREFs of RtlUnalignedStringCchLengthW
 * Callers:
 *     _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 *     DrvDbValidateDeviceIdName
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUnalignedStringCchLengthW(STRSAFE_PCUNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t v3; // rax
  NTSTATUS v4; // ecx

  if ( !psz )
  {
    v4 = STATUS_INVALID_PARAMETER;
LABEL_14:
    if ( pcchLength )
    {
      *pcchLength = 0LL;
    }
    return v4;
  }
  v3 = cchMax;
  while ( *psz )
  {
    ++psz;
    if ( !--v3 )
    {
      goto LABEL_7;
    }
  }
  v4 = 0;
  if ( v3 )
  {
    goto LABEL_8;
  }
LABEL_7:
  v4 = STATUS_INVALID_PARAMETER;
LABEL_8:
  if ( pcchLength )
  {
    if ( v4 < 0 )
    {
      *pcchLength = 0LL;
    }
    else
    {
      *pcchLength = cchMax - v3;
    }
  }
  if ( v4 < 0 )
  {
    goto LABEL_14;
  }
  return v4;
}
