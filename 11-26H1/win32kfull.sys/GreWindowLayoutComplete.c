/*
 * XREFs of GreWindowLayoutComplete
 * Callers:
 *     EditionWindowLayoutCompleteForDCompk
 *     NtUserLayoutCompleted
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     IsDwmActive
 */

__int64 __fastcall GreWindowLayoutComplete(Gre::Base *a1, int *a2)
{
  int v2; // r14d
  unsigned int v5; // ebx
  struct Gre::Base::SESSION_GLOBALS *v6; // rdi
  __int64 v7; // rsi
  Gre::Base *v8; // rcx
  __int64 v9; // rdi
  Gre::Base *v10; // rcx
  __int64 v11; // r15
  Gre::Base *v12; // rcx
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  int v17; // eax
  _OWORD v18[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  int v20; // [rsp+88h] [rbp+38h] BYREF

  v2 = 0;
  v20 = 0;
  v5 = 0;
  v6 = Gre::Base::Globals(a1);
  v7 = *(_QWORD *)v6 + 1144LL;
  GreAcquireSemaphoreInternal(v7);
  GrepAcquireLockValidate<2>();
  if ( IsDwmActive(v8) )
  {
    v9 = *(_QWORD *)v6 + 520LL;
    GreAcquireSemaphoreInternal(v9);
    GrepAcquireLockValidate<7>();
    if ( IsDwmActive(v10) )
    {
      memset(v18, 0, sizeof(v18));
      PushThreadGuardedObject(
        (__int64)v18,
        (__int64)v18,
        (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
      v19 = 0LL;
      v11 = DWMSPRITEREF::hspLookupWindow(a1);
      v13 = Gre::Base::Globals(v12);
      if ( v11 )
      {
        LOBYTE(v14) = 15;
        v15 = HmgLock((__int64)v13, v11, v14, 0LL);
        v19 = v15;
      }
      else
      {
        v15 = v19;
      }
      if ( v15 )
      {
        v5 = 1;
        if ( *(int *)(v15 + 124) >= 1 )
        {
          v17 = *(_DWORD *)(v15 + 128);
          if ( v17 > 0 )
          {
            *(_DWORD *)(v15 + 128) = v17 - 1;
            CheckAndProcessWindowResizeComplete((struct DWMSPRITE *)v15, 0, &v20);
            v15 = v19;
            v2 = v20;
          }
        }
        if ( v15 )
        {
          _InterlockedDecrement16((volatile signed __int16 *)(v15 + 12));
        }
      }
      v19 = 0LL;
      PopThreadGuardedObject((__int64)v18);
    }
    if ( v9 )
    {
      GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v9);
    }
  }
  *a2 = v2;
  if ( v7 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v7);
  }
  return v5;
}
