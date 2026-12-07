/*
 * XREFs of ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 * Callers:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z
 *     ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z
 *     ?SetActionName@FileActionMetadata@@QEAAXPEBG@Z
 *     ?SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z
 *     ?SetSyncRootIdIndexMap@CFolderOptionsPsx@@QEAAXHPEBG@Z
 *     GetPidlsFromTaskbarLayout
 *     s_ProcessWinUIDeviceArrival
 *     TryToSetClearStateAndToast
 * Callees:
 *     ??$_Reallocate_for@V_lambda_8ea52ece47e6554541733f0f2b45a63d_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_8ea52ece47e6554541733f0f2b45a63d_@@PEBG@Z
 *     memmove_0
 */

__int64 __fastcall std::wstring::_Assign<unsigned short>(char *a1, const void *a2, unsigned __int64 a3)
{
  char *v4; // rsi
  __int64 v5; // rbx

  if ( a3 > *((_QWORD *)a1 + 3) )
  {
    return std::wstring::_Reallocate_for<_lambda_8ea52ece47e6554541733f0f2b45a63d_,unsigned short const *>(
             (__int64)a1,
             a3,
             a3,
             a2);
  }
  if ( *((_QWORD *)a1 + 3) <= 7uLL )
  {
    v4 = a1;
  }
  else
  {
    v4 = *(char **)a1;
  }
  *((_QWORD *)a1 + 2) = a3;
  v5 = 2 * a3;
  memmove_0(v4, a2, 2 * a3);
  *(_WORD *)&v4[v5] = 0;
  return (__int64)a1;
}
