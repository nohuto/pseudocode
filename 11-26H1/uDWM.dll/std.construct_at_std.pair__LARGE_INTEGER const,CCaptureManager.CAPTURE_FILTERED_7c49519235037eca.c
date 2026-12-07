/*
 * XREFs of ??$construct_at@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@AEBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@YAPEAU?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@0@QEAU10@AEBT_LARGE_INTEGER@@$$QEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@Z
 * Callers:
 *     ??$emplace@AEBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@@std@@@std@@@std@@_N@1@AEBT_LARGE_INTEGER@@$$QEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@Z
 * Callees:
 *     ??0CAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@QEAA@$$QEAU01@@Z
 */

_QWORD *__fastcall std::construct_at<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY>,_LARGE_INTEGER const &,CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *result; // rax

  *a1 = *a2;
  CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY::CAPTURE_DISPLAY_MAP_ENTRY(a1 + 1, a3);
  v5 = a3 + 7;
  a1[8] = 0LL;
  if ( a1 + 8 != a3 + 7 )
  {
    a1[8] = *v5;
    *v5 = 0LL;
  }
  v6 = a3[10];
  a3[10] = 0LL;
  v7 = a3[9];
  a3[9] = 0LL;
  v8 = a3[8];
  a3[8] = 0LL;
  a1[9] = v8;
  a1[10] = v7;
  a1[11] = v6;
  v9 = a3[13];
  a3[13] = 0LL;
  v10 = a3[12];
  a3[12] = 0LL;
  v11 = a3[11];
  a3[11] = 0LL;
  a1[12] = v11;
  result = a1;
  a1[13] = v10;
  a1[14] = v9;
  return result;
}
