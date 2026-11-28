/*
 * XREFs of ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18053082C
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18052BE60 (-GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternativ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??0CResultsTaskBase@@IEAA@XZ @ 0x18052F684 (--0CResultsTaskBase@@IEAA@XZ.c)
 *     ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x1805325A8 (-_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadPro.c)
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1805463A0 (-Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x18054650C (-Marshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::CreateInstance(
        const struct TYPEAHEAD_LOCAL_SETTINGS *a1,
        const unsigned __int16 *a2,
        struct IQueryWithLinguisticAlternatives *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct ITypeAheadProviderEventSink *a6,
        unsigned __int16 *a7,
        const struct _GUID *a8,
        void **a9)
{
  char *v13; // rax
  char *v14; // rbx
  int v15; // edi

  v13 = (char *)operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    memset_0(v13, 0, 0xD0uLL);
    CResultsTaskBase::CResultsTaskBase((CResultsTaskBase *)v14);
    *((_QWORD *)v14 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *(_QWORD *)v14 = &CLocalMetadataResultsTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v14 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v14 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v14 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    *(_OWORD *)(v14 + 136) = 0LL;
    *(_OWORD *)(v14 + 152) = 0LL;
    *((_QWORD *)v14 + 21) = 0LL;
    *((_QWORD *)v14 + 22) = 0LL;
    *((_QWORD *)v14 + 23) = 0LL;
    *((_QWORD *)v14 + 24) = 0LL;
    *((_QWORD *)v14 + 25) = 0LL;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(v14 + 184),
            a7,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v15 >= 0 )
    {
      v15 = CResultsTaskBase::_Initialize((CResultsTaskBase *)v14, a2, a4, a3, a6, a5);
      if ( v15 >= 0 )
      {
        v15 = CTypeAheadLocalSettings::Init((CTypeAheadLocalSettings *)(v14 + 136), a1);
        if ( v15 >= 0 )
        {
          v15 = CTypeAheadLocalSettings::Marshal((CTypeAheadLocalSettings *)(v14 + 136));
          if ( v15 >= 0 )
            v15 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v14)(v14, a8, a9);
        }
      }
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
