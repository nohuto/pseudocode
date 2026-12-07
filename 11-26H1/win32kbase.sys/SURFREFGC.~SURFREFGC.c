/*
 * XREFs of ??1SURFREFGC@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??1SURFREF@@QEAA@XZ
 */

void __fastcall SURFREFGC::~SURFREFGC(SURFREFGC *this, __int64 a2, __int64 a3)
{
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    *((_QWORD *)this + 5),
    a3);
  SURFREF::~SURFREF((int **)this);
}
