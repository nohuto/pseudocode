/*
 * XREFs of EtwTraceAutoBoostEntryExhaustion
 * Callers:
 *     ?KiAbTryReclaimOrphanedEntries@LegacyAutoBoost@@YAKPEAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRIES@@@Z
 *     KeAbPreAcquire
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 *     Feature_Servicing_AutoBoostEtwEventingFixes__private_IsEnabledNoReportingNoInline
 */

void __fastcall EtwTraceAutoBoostEntryExhaustion(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  if ( !(unsigned int)Feature_Servicing_AutoBoostEtwEventingFixes__private_IsEnabledNoReportingNoInline() )
  {
    v4 = *(_QWORD *)(a1 + 544);
    DWORD2(v5) = *(_DWORD *)(a1 + 1296);
    *(_QWORD *)&v5 = a2;
    *(_QWORD *)&v6 = &v5;
    *((_QWORD *)&v6 + 1) = 16LL;
    EtwTraceSiloKernelEvent(*(_QWORD *)(v4 + 1520), (int)&v6, 1, 0xA0001000, 1348, 6298114);
  }
}
