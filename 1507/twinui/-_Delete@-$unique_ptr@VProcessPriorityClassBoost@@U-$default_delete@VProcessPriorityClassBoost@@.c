/*
 * XREFs of ?_Delete@?$unique_ptr@VProcessPriorityClassBoost@@U?$default_delete@VProcessPriorityClassBoost@@@wistd@@@wistd@@AEAAXXZ @ 0x1800B7E0C
 * Callers:
 *     ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800492F0 (-OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PE.c)
 *     ?StopPriorityBoostOnImmersiveShellThread@ProcessPriorityClassBoostWithTimeout@@QEAAXJ@Z @ 0x18005E6E8 (-StopPriorityBoostOnImmersiveShellThread@ProcessPriorityClassBoostWithTimeout@@QEAAXJ@Z.c)
 *     ?StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z @ 0x1800B7C7C (-StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z.c)
 *     ??1?$unique_ptr@VProcessPriorityClassBoost@@U?$default_delete@VProcessPriorityClassBoost@@@wistd@@@wistd@@QEAA@XZ @ 0x1801BDF98 (--1-$unique_ptr@VProcessPriorityClassBoost@@U-$default_delete@VProcessPriorityClassBoost@@@wistd.c)
 *     ??1ProcessPriorityClassBoostWithTimeout@@QEAA@XZ @ 0x18024EA54 (--1ProcessPriorityClassBoostWithTimeout@@QEAA@XZ.c)
 * Callees:
 *     ??1PriorityBoost@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x1800B8040 (--1PriorityBoost@StartMenuExperienceTelemetry@@QEAA@XZ.c)
 *     ?RestorePriorityAndCloseHandle@ProcessPriorityClassBoost@@CAXPEAX@Z @ 0x1800BABA8 (-RestorePriorityAndCloseHandle@ProcessPriorityClassBoost@@CAXPEAX@Z.c)
 */

void __fastcall wistd::unique_ptr<ProcessPriorityClassBoost,wistd::default_delete<ProcessPriorityClassBoost>>::_Delete(
        void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    StartMenuExperienceTelemetry::PriorityBoost::~PriorityBoost((StartMenuExperienceTelemetry::PriorityBoost *)(v1 + 1));
    if ( (char *)*v1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      ProcessPriorityClassBoost::RestorePriorityAndCloseHandle(*v1);
    operator delete(v1);
  }
}
