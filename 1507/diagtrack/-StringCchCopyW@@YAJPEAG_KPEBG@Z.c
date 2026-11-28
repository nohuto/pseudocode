/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001CCE0
 * Callers:
 *     ?PopulateTriggerInfo@Utils@Diagnostics@Microsoft@@SAXV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@5@@Z @ 0x1800131B8 (-PopulateTriggerInfo@Utils@Diagnostics@Microsoft@@SAXV-$shared_ptr@VCInFlightScenario@Diagnostic.c)
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA?AV?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@3@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_WER_REPORT_TYPE@@00AEBU_GUID@@@Z @ 0x18002C03C (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA-AV-$HandleT@UWerReportHandleTraits@@@Wr.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180088F5C (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800BF138 (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1800CF854 (-Append@CString@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  int v3; // r9d
  __int64 v4; // r10
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
  {
    v3 = 0;
    if ( !a2 )
      goto LABEL_10;
    v4 = 2147483646 - a2;
    v5 = a3 - a1;
    do
    {
      if ( !(v4 + a2) )
        break;
      v6 = *(_WORD *)&a1[v5];
      if ( !v6 )
        break;
      *(_WORD *)a1 = v6;
      a1 += 2;
      --a2;
    }
    while ( a2 );
    if ( !a2 )
    {
LABEL_10:
      a1 -= 2;
      v3 = -2147024774;
    }
    goto LABEL_12;
  }
  if ( a2 )
LABEL_12:
    *(_WORD *)a1 = 0;
  return (unsigned int)v3;
}
