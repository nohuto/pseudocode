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
  __int64 v8; // rcx
  __int64 SessionState; // rax
  __int64 v10; // rbx
  Gre::Base *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r15
  __int64 v15; // r13
  Gre::Base *v16; // rcx
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  bool v18; // zf
  __int64 v19; // r8
  _BYTE v20[32]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v21; // [rsp+50h] [rbp-79h]
  _BYTE v22[160]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v23; // [rsp+138h] [rbp+6Fh] BYREF

  UserEnterUserCritSec(a1, a2, a3);
  v5 = *(_QWORD *)Gre::Base::Globals(v4) + 624LL;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v5);
  v7 = Gre::Base::Globals(v6);
  SURFREF::SURFREF((SURFREF *)v20, a2, v7);
  if ( v21 )
  {
    v8 = *(unsigned int *)(v21 + 116);
    if ( (v8 & 0x20) != 0 )
    {
      SessionState = W32GetSessionState(v8);
      ++*(_DWORD *)(*(_QWORD *)(SessionState + 96) + 4748LL);
      *(_DWORD *)(v21 + 116) &= ~0x20u;
      if ( *(_WORD *)(v21 + 100) == 3 )
      {
        v10 = *(_QWORD *)v7 + 1144LL;
        GreAcquireSemaphoreInternal(v10);
        GrepAcquireLockValidate<2>();
        v12 = *(_QWORD *)Gre::Base::Globals(v11) + 728LL;
        GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
          v12);
        v13 = *(_QWORD *)v7 + 1040LL;
        GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
          v13);
        v14 = *(_QWORD *)v7 + 520LL;
        GreAcquireSemaphoreInternal(v14);
        GrepAcquireLockValidate<7>();
        v15 = v21;
        v17 = Gre::Base::Globals(v16);
        DEC_SHARE_REF_CNT((__int64)v17, v21);
        v21 = 0LL;
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v22);
        v18 = (*(_DWORD *)(v15 + 112) & 0x400000) == 0;
        v19 = *(_QWORD *)(v15 + 48);
        v23 = v19;
        if ( !v18 && v19 )
        {
          DEVLOCKOBJ::vLock((DEVLOCKOBJ *)v22, (struct PDEVOBJ *)&v23);
        }
        pProcessDfbSurfaces2(v15, 1LL, 1LL, 0LL, 0LL);
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v22);
        if ( v14 )
        {
          GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v14);
        }
        if ( v13 )
        {
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v13);
        }
        if ( v12 )
        {
          GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v12);
        }
        if ( v10 )
        {
          GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v10);
        }
      }
    }
  }
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v20);
  if ( v5 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v5);
  }
  UserLeaveUserCritSec();
}
