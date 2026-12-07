/*
 * XREFs of ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 * Callers:
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     GreUpdateSpriteVisRgn
 * Callees:
 *     ??$GrepReleaseLockValidate@$06@@YAXXZ
 */

__int64 __fastcall SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx

  v1 = *(_QWORD *)a1;
  v2 = *(_QWORD *)a1;
  if ( *(_BYTE *)(a1 + 8) )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", v2);
    GrepReleaseLockValidate<7>();
    return GreReleaseSemaphoreSharedInternal(v1);
  }
  else
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", v2);
    GrepReleaseLockValidate<7>();
    return GreReleaseSemaphoreExclusiveInternal(v1);
  }
}
