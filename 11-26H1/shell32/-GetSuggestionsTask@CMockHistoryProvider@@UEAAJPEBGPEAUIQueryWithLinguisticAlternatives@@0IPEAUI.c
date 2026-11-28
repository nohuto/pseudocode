/*
 * XREFs of ?GetSuggestionsTask@CMockHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x180531E70
 * Callers:
 *     <none>
 * Callees:
 *     ?CMockSuggestionsTask_CreateInstance@@YAJIPEAV?$CCoSimpleArray@PEAG$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAG@@@@PEBG1PEAUITypeAheadProviderEventSink@@PEAU_GUID@@AEBU3@PEAPEAX@Z @ 0x180531C2C (-CMockSuggestionsTask_CreateInstance@@YAJIPEAV-$CCoSimpleArray@PEAG$0PPPPPPPO@V-$CSimpleArraySta.c)
 */

__int64 __fastcall CMockHistoryProvider::GetSuggestionsTask(
        CMockHistoryProvider *this,
        const unsigned __int16 *a2,
        struct IQueryWithLinguisticAlternatives *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct ITypeAheadProviderEventSink *a6,
        const struct _GUID *a7,
        void **a8)
{
  __int64 *v9; // rdx
  int v10; // ecx
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  v9 = (__int64 *)((char *)this + 24);
  v10 = *((_DWORD *)this + 5);
  v12 = TOID_SearchHistoryResults;
  return CMockSuggestionsTask_CreateInstance(v10, v9, a2, a4, (LPUNKNOWN)a6, &v12, (__int64)a7, (__int64)a8);
}
