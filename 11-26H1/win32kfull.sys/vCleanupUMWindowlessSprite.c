/*
 * XREFs of vCleanupUMWindowlessSprite
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     GreDeleteSprite
 *     IsDwmActive
 */

__int64 __fastcall vCleanupUMWindowlessSprite(Gre::Base *a1)
{
  int v1; // ebp
  __int64 result; // rax
  __int64 CSRSSProcess; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  Gre::Base *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rsi
  __int64 v12; // rdi
  struct PDEVOBJ *v13; // rdx
  __int64 v14; // rcx
  Gre::Base *v15; // rcx
  _QWORD **v16; // rax
  _QWORD *v17; // rbx
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  Gre::Base *HDEV; // [rsp+20h] [rbp-38h] BYREF
  char v22[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v23; // [rsp+30h] [rbp-28h]
  char v24; // [rsp+38h] [rbp-20h]
  __int64 v25; // [rsp+68h] [rbp+10h] BYREF

  v1 = (int)a1;
  result = IsDwmActive(a1);
  if ( (_DWORD)result )
  {
    CSRSSProcess = UserGetCSRSSProcess();
    result = PsGetCurrentProcess(v5, v4, v6, v7);
    if ( result != CSRSSProcess )
    {
      v9 = Gre::Base::Globals(v8);
      SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v25, v9);
      v11 = Gre::Base::Globals(v10);
      v12 = *(_QWORD *)v11 + 1144LL;
      GreAcquireSemaphoreInternal(v12);
      GrepAcquireLockValidate<2>();
      HDEV = (Gre::Base *)UserGetHDEV();
      DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v22, v13, 0, 1);
      v14 = *(_QWORD *)v11 + 520LL;
      v24 = 0;
      v23 = v14;
      GreAcquireSemaphoreInternal(v14);
      GrepAcquireLockValidate<7>();
      if ( IsDwmActive(v15) )
      {
        v16 = (_QWORD **)(*((_QWORD *)v11 + 28) + 80LL);
        v17 = *v16;
        while ( v17 != v16 )
        {
          v18 = (__int64)v17;
          v19 = (unsigned __int64)(v17 - 3);
          v17 = (_QWORD *)*v17;
          v20 = -v18;
          if ( (*(_DWORD *)((v19 & -(__int64)(v20 != 0)) + 0x48) & 0x400000) != 0
            && *(_DWORD *)((v19 & -(__int64)(v20 != 0)) + 0x78) == v1 )
          {
            GreDeleteSprite(HDEV, 0LL, *(_QWORD **)(v19 & -(__int64)(v20 != 0)), 1);
          }
          v16 = (_QWORD **)(*((_QWORD *)v11 + 28) + 80LL);
        }
      }
      ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)&HDEV);
      if ( v12 )
      {
        GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v12);
      }
      return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v25);
    }
  }
  return result;
}
