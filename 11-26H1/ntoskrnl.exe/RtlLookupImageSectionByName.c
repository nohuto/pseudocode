/*
 * XREFs of RtlLookupImageSectionByName
 * Callers:
 *     KasanDriverLoadImageInternal
 *     MiApplyDynamicFixupsToKernelAndHal
 *     MiConfigureDriverProxyState
 *     MiMarkKernelImageCfgBits
 *     MiPrepareScpFixupsForNtAndHal
 *     PrExtExtractDataRecordTable
 * Callees:
 *     strncmp
 */

const char *__fastcall RtlLookupImageSectionByName(PIMAGE_NT_HEADERS a1, const char *a2)
{
  __int16 v2; // di
  unsigned __int16 NumberOfSections; // si
  const char *v4; // rbx

  v2 = 0;
  NumberOfSections = a1->FileHeader.NumberOfSections;
  v4 = (char *)&a1->OptionalHeader + a1->FileHeader.SizeOfOptionalHeader;
  if ( !NumberOfSections )
  {
    return 0LL;
  }
  while ( strncmp(v4, a2, 8uLL) )
  {
    v4 += 40;
    if ( (unsigned __int16)++v2 >= NumberOfSections )
    {
      return 0LL;
    }
  }
  return v4;
}
