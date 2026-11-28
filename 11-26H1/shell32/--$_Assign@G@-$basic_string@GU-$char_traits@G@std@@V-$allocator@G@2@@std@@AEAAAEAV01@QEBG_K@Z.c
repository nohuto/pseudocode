/*
 * XREFs of ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z @ 0x18021F1E0
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800DF070 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x18011A760 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18021F180 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SetActionName@FileActionMetadata@@QEAAXPEBG@Z @ 0x18021F1B4 (-SetActionName@FileActionMetadata@@QEAAXPEBG@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x180236F78 (GetPidlsFromTaskbarLayout.c)
 *     ?SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z @ 0x180344710 (-SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180357360 (s_ProcessWinUIDeviceArrival.c)
 *     ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z @ 0x18039F520 (-OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z.c)
 *     ?SetSyncRootIdIndexMap@CFolderOptionsPsx@@QEAAXHPEBG@Z @ 0x1804DA5C8 (-SetSyncRootIdIndexMap@CFolderOptionsPsx@@QEAAXHPEBG@Z.c)
 *     TryToSetClearStateAndToast @ 0x1805C7B68 (TryToSetClearStateAndToast.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_8ea52ece47e6554541733f0f2b45a63d_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_8ea52ece47e6554541733f0f2b45a63d_@@PEBG@Z @ 0x1801FC89C (--$_Reallocate_for@V_lambda_8ea52ece47e6554541733f0f2b45a63d_@@PEBG@-$basic_string@GU-$char_trai.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

char *__fastcall std::wstring::_Assign<unsigned short>(char *a1, const void *a2, unsigned __int64 a3)
{
  char *v4; // rsi
  __int64 v5; // rbx

  if ( a3 > *((_QWORD *)a1 + 3) )
    return (char *)std::wstring::_Reallocate_for<_lambda_8ea52ece47e6554541733f0f2b45a63d_,unsigned short const *>(
                     a1,
                     a3,
                     a3,
                     a2);
  if ( *((_QWORD *)a1 + 3) <= 7uLL )
    v4 = a1;
  else
    v4 = *(char **)a1;
  *((_QWORD *)a1 + 2) = a3;
  v5 = 2 * a3;
  memmove_0(v4, a2, 2 * a3);
  *(_WORD *)&v4[v5] = 0;
  return a1;
}
