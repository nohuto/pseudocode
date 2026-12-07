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

const char *__fastcall RtlLookupImageSectionByName(__int64 a1, const char *a2)
{
  __int16 v2; // di
  unsigned __int16 v3; // si
  const char *v4; // rbx

  v2 = 0;
  v3 = *(_WORD *)(a1 + 6);
  v4 = (const char *)(a1 + *(unsigned __int16 *)(a1 + 20) + 24LL);
  if ( !v3 )
  {
    return 0LL;
  }
  while ( strncmp(v4, a2, 8uLL) )
  {
    v4 += 40;
    if ( (unsigned __int16)++v2 >= v3 )
    {
      return 0LL;
    }
  }
  return v4;
}
