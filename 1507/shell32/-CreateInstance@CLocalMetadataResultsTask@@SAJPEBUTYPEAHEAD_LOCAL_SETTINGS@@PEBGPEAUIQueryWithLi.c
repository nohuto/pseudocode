/*
 * XREFs of ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x1804DD258
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D9200 (-GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternativ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLocalMetadataResultsTask@@QEAA@XZ @ 0x1804DD0D4 (--0CLocalMetadataResultsTask@@QEAA@XZ.c)
 *     ?_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I0@Z @ 0x1804DDAC4 (-_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITyp.c)
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180514660 (-Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x1805147EC (-Marshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::CreateInstance(
        const struct TYPEAHEAD_LOCAL_SETTINGS *a1,
        const unsigned __int16 *a2,
        struct IQueryWithLinguisticAlternatives *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct ITypeAheadProviderEventSink *a6,
        const unsigned __int16 *a7,
        const struct _GUID *a8,
        void **a9)
{
  CLocalMetadataResultsTask *v13; // rax
  CLocalMetadataResultsTask *v14; // rsi
  int v15; // edi

  v13 = (CLocalMetadataResultsTask *)operator new((DirectUI *)0xD0, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
    v14 = CLocalMetadataResultsTask::CLocalMetadataResultsTask(v13);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v15 = CLocalMetadataResultsTask::_Initialize(v14, a2, a4, a3, a6, a5, a7);
    if ( v15 >= 0 )
    {
      v15 = CTypeAheadLocalSettings::Init((CLocalMetadataResultsTask *)((char *)v14 + 136), a1);
      if ( v15 >= 0 )
      {
        v15 = CTypeAheadLocalSettings::Marshal((CLocalMetadataResultsTask *)((char *)v14 + 136));
        if ( v15 >= 0 )
          v15 = (**(__int64 (__fastcall ***)(CLocalMetadataResultsTask *, const struct _GUID *, void **))v14)(
                  v14,
                  a8,
                  a9);
      }
    }
    (*(void (__fastcall **)(CLocalMetadataResultsTask *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
