/*
 * XREFs of GreDwmNotifySpriteMonitorChange
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     UpdateWindowSpriteMonitor
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     DwmAsyncNotifySpriteMonitorChange
 *     IsDwmActive
 */

__int64 __fastcall GreDwmNotifySpriteMonitorChange(Gre::Base *a1, Gre::Base *a2, __int64 a3, __int128 *a4)
{
  unsigned int v8; // r12d
  struct Gre::Base::SESSION_GLOBALS *v9; // rbx
  __int64 v10; // r14
  struct PDEVOBJ *v11; // rdx
  __int64 v12; // rcx
  Gre::Base *v13; // rcx
  __int64 v14; // rdx
  Gre::Base *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 *v18; // rax
  struct Gre::Base::SESSION_GLOBALS *v19; // rax
  __int64 v20; // r8
  __int64 v21; // rbx
  void *v22; // rax
  Gre::Base *v24; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v25[8]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v26; // [rsp+30h] [rbp-40h]
  char v27; // [rsp+38h] [rbp-38h]
  _OWORD v28[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v29; // [rsp+60h] [rbp-10h]

  v8 = 0;
  v9 = Gre::Base::Globals(a1);
  v10 = *(_QWORD *)v9 + 1144LL;
  GreAcquireSemaphoreInternal(v10);
  GrepAcquireLockValidate<2>();
  v24 = a1;
  DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v25, v11, 0, 0);
  v12 = *(_QWORD *)v9 + 520LL;
  v27 = 0;
  v26 = v12;
  GreAcquireSemaphoreInternal(v12);
  GrepAcquireLockValidate<7>();
  if ( IsDwmActive(v13) )
  {
    memset(v28, 0, sizeof(v28));
    PushThreadGuardedObject(
      (__int64)v28,
      (__int64)v28,
      (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
    v18 = 0LL;
    v29 = 0LL;
    if ( a2 )
    {
      a3 = DWMSPRITEREF::hspLookupWindow(a2);
      v18 = v29;
    }
    if ( a3 )
    {
      v19 = Gre::Base::Globals(v15);
      LOBYTE(v20) = 15;
      v18 = (__int64 *)HmgLock((__int64)v19, a3, v20, 0LL);
      v29 = v18;
    }
    if ( v18 )
    {
      v21 = *v18;
      v22 = (void *)UserReferenceDwmApiPort(v15, v14, v16, v17);
      v8 = DwmAsyncNotifySpriteMonitorChange(v22, v21, a4);
      if ( v29 )
      {
        _InterlockedDecrement16((volatile signed __int16 *)v29 + 6);
      }
    }
    v29 = 0LL;
    PopThreadGuardedObject((__int64)v28);
  }
  ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)&v24);
  if ( v10 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v10);
  }
  return v8;
}
