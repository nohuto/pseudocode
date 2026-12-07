/*
 * XREFs of ??1?$SEMOBJEXORSHARED@$05@@QEAA@XZ
 * Callers:
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     GreRedrawSpriteOverlapPresent
 * Callees:
 *     ??$GrepReleaseLockValidate@$05@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

__int64 __fastcall SEMOBJEXORSHARED<6>::~SEMOBJEXORSHARED<6>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx

  v1 = *(_QWORD *)a1;
  v2 = *(_QWORD *)a1;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    return GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v2);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", v2);
  GrepReleaseLockValidate<6>();
  return GreReleaseSemaphoreSharedInternal(v1);
}
