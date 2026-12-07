/*
 * XREFs of DrvCleanupAndDestroyMDEV
 * Callers:
 *     CleanupGDI
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$05@@YAXXZ
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     DrvDestroyMDEV
 *     EtwTraceGreLockReleaseSemaphore
 *     MultiUserCleanupDCs
 */

__int64 __fastcall DrvCleanupAndDestroyMDEV(__int64 a1)
{
  __int64 v2; // rcx
  _ERESOURCE **v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rbp
  _ERESOURCE *v6; // rdi
  __int64 v7; // r8
  struct _GRETHREAD *v8; // rax
  __int64 v10; // rbx
  __int64 result; // rax
  __int64 v12; // r8

  MultiUserCleanupDCs();
  v3 = *(_ERESOURCE ***)(W32GetSessionState(v2) + 88);
  v4 = (__int64)&(*v3)[6];
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v4);
  v5 = (__int64)&(*v3)[11];
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v5);
  v6 = *v3 + 10;
  GreAcquireSemaphoreInternal(v6);
  GrepAcquireLockValidate<6>();
  DrvDestroyMDEV(a1);
  if ( v6 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v6, v7);
    v8 = GreGetCurrentThreadCrossSessionCheck();
    if ( v8 )
    {
      if ( (*((_BYTE *)v8 + 14))-- == 1 )
      {
        *(_QWORD *)v8 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v6);
  }
  if ( v5 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v5,
      v7);
  }
  v10 = (__int64)*v3;
  GreAcquireSemaphoreInternal(*v3);
  result = (__int64)GrepAcquireLockValidate<19>();
  if ( v10 )
  {
    result = GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
               (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
               v10,
               v12);
  }
  if ( v4 )
  {
    return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
             (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
             v4,
             v12);
  }
  return result;
}
