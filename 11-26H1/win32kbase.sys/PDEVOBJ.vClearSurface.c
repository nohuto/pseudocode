/*
 * XREFs of ?vClearSurface@PDEVOBJ@@QEAAXXZ
 * Callers:
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 */

void __fastcall PDEVOBJ::vClearSurface(PDEVOBJ *this)
{
  _ERESOURCE **v2; // rbx
  _ERESOURCE *v3; // rbx
  __int64 v4; // r8
  _BYTE v5[32]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v6[136]; // [rsp+40h] [rbp-88h] BYREF

  v2 = *(_ERESOURCE ***)(W32GetSessionState(this) + 88);
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v6);
  DEVLOCKOBJ::vLock((DEVLOCKOBJ *)v5, this);
  v3 = *v2;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<19>();
  *(_QWORD *)(*(_QWORD *)this + 2544LL) = 0LL;
  if ( v3 )
  {
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v3,
      v4);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v5);
}
