/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_9cd39cb95b802cf0e4cc6dfd6967b216_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9cd39cb95b802cf0e4cc6dfd6967b216_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802ED294
 * Callers:
 *     ?SetFocusByElement@CSummaryGridRoot@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802EE4C0 (-SetFocusByElement@CSummaryGridRoot@@QEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9cd39cb95b802cf0e4cc6dfd6967b216_>(
        __int64 **a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // r9

  v3 = **a1;
  if ( *a3 == **(_QWORD **)v3 )
  {
    **(_DWORD **)(v3 + 8) = *a2;
    **(_BYTE **)(v3 + 16) = 1;
    return 0;
  }
  else
  {
    return 1;
  }
}
