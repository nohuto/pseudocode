/*
 * XREFs of ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 *a3)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx

  result = 2147650721LL;
  if ( a2 < a1[1] )
  {
    _mm_lfence();
    v5 = *(_QWORD *)(*a1 + 8 * a2);
    if ( *a3 != v5 )
    {
      if ( v5 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(*a1 + 8 * a2));
      }
      v6 = *a3;
      *a3 = v5;
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    return 0LL;
  }
  return result;
}
