/*
 * XREFs of ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 */

void __fastcall pConvertDfbSurfaceToDibNKAPC(void *a1, __int64 a2, void *a3)
{
  Gre::Base *v4; // rcx
  __int64 v5; // rdi
  Gre::Base *v6; // rcx
  struct Gre::Base::SESSION_GLOBALS *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 SessionState; // rax
  __int64 v11; // rbx
  Gre::Base *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r15
  __int64 v16; // r13
  Gre::Base *v17; // rcx
  struct Gre::Base::SESSION_GLOBALS *v18; // rax
  bool v19; // zf
  __int64 v20; // r8
  _BYTE v21[32]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v22; // [rsp+50h] [rbp-79h]
  _BYTE v23[160]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v24; // [rsp+138h] [rbp+6Fh] BYREF

  UserEnterUserCritSec(a1, a2, a3);
  v5 = *(_QWORD *)Gre::Base::Globals(v4) + 624LL;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v5);
  v7 = Gre::Base::Globals(v6);
  SURFREF::SURFREF((SURFREF *)v21, a2, v7);
  if ( v22 )
  {
    v9 = *(unsigned int *)(v22 + 116);
    if ( (v9 & 0x20) != 0 )
    {
      SessionState = W32GetSessionState(v9, v8);
      ++*(_DWORD *)(*(_QWORD *)(SessionState + 96) + 4748LL);
      *(_DWORD *)(v22 + 116) &= ~0x20u;
      if ( *(_WORD *)(v22 + 100) == 3 )
      {
        v11 = *(_QWORD *)v7 + 1144LL;
        GreAcquireSemaphoreInternal(v11);
        GrepAcquireLockValidate<2>();
        v13 = *(_QWORD *)Gre::Base::Globals(v12) + 728LL;
        GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
          v13);
        v14 = *(_QWORD *)v7 + 1040LL;
        GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
          v14);
        v15 = *(_QWORD *)v7 + 520LL;
        GreAcquireSemaphoreInternal(v15);
        GrepAcquireLockValidate<7>();
        v16 = v22;
        v18 = Gre::Base::Globals(v17);
        DEC_SHARE_REF_CNT((__int64)v18, v22);
        v22 = 0LL;
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v23);
        v19 = (*(_DWORD *)(v16 + 112) & 0x400000) == 0;
        v20 = *(_QWORD *)(v16 + 48);
        v24 = v20;
        if ( !v19 && v20 )
        {
          DEVLOCKOBJ::vLock((DEVLOCKOBJ *)v23, (struct PDEVOBJ *)&v24);
        }
        pProcessDfbSurfaces2(v16, 1LL, 1LL, 0LL, 0LL);
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v23);
        if ( v15 )
        {
          GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v15);
        }
        if ( v14 )
        {
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v14);
        }
        if ( v13 )
        {
          GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v13);
        }
        if ( v11 )
        {
          GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v11);
        }
      }
    }
  }
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v21);
  if ( v5 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v5);
  }
  UserLeaveUserCritSec();
}
