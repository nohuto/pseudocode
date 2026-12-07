/*
 * XREFs of ?at@?$deque@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@QEAAAEAUguid@winrt@@_K@Z
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 *     ?SyncTabProxyWindows@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 * Callees:
 *     ?_Xran@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::deque<winrt::guid>::at(_QWORD *a1, unsigned __int64 a2)
{
  if ( a1[4] <= a2 )
  {
    std::deque<tagPRESENTFRAME>::_Xran();
    JUMPOUT(0x1800A9878LL);
  }
  return *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a2 + a1[3])));
}
