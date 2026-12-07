/*
 * XREFs of GreRemoveDisplayDriverRealizations
 * Callers:
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 *     ??$GrepAcquireLockValidate@$09@@YAXXZ
 *     ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 *     ??$GrepAcquirePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GrepReleaseLockValidate@$0BE@@@YAXXZ
 *     ??$GrepReleasePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 */

void __fastcall GreRemoveDisplayDriverRealizations(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rsi
  __int64 v6; // r15
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rbp
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct _GRETHREAD *v15; // rax
  bool v16; // zf
  struct _GRETHREAD *v17; // rax
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 *v21; // [rsp+88h] [rbp+10h]
  __int64 v22; // [rsp+90h] [rbp+18h] BYREF
  __int64 v23; // [rsp+98h] [rbp+20h] BYREF

  if ( a1 )
  {
    v21 = *(unsigned __int64 **)(W32GetSessionState(a1, a2) + 96);
    GrepAcquirePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v3, v21 + 1686);
    v5 = Gre::Base::Globals(v4);
    v6 = *(_QWORD *)v5 + 624LL;
    GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v6);
    v7 = *(_QWORD *)v5 + 1144LL;
    GreAcquireSemaphoreInternal(v7);
    GrepAcquireLockValidate<2>();
    v8 = *(_QWORD *)v5 + 728LL;
    GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v8);
    v9 = *(_QWORD *)(a1 + 56);
    GreAcquireSemaphoreInternal(v9);
    GrepAcquireLockValidate<4>();
    v19 = *(_QWORD *)v5 + 1040LL;
    GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
      v19);
    v18 = *(_QWORD *)v5 + 520LL;
    GreAcquireSemaphoreInternal(v18);
    GrepAcquireLockValidate<7>();
    v10 = *(_QWORD *)(a1 + 48);
    GreAcquireSemaphoreInternal(v10);
    GrepAcquireLockValidate<8>();
    v11 = *(_QWORD *)v5 + 1352LL;
    GreAcquireSemaphoreInternal(v11);
    GrepAcquireLockValidate<10>();
    SEMOBJ<13>::SEMOBJ<13>(&v23, v5);
    v22 = v21[2540];
    GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
      v22);
    v20 = v21[2541];
    GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
      v20);
    v12 = *(_QWORD *)v5 + 1512LL;
    GreAcquireSemaphoreInternal(v12);
    GrepAcquireLockValidate<20>();
    bDynamicProcessAllDriverRealizations(a1, 0LL, 1LL);
    if ( v12 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v12);
      GrepReleaseLockValidate<20>();
      GreReleaseSemaphoreExclusiveInternal(v12);
    }
    SEMOBJ<18>::vUnlock(&v20);
    SEMOBJ<17>::vUnlock(&v22, v13);
    SEMOBJ<13>::vUnlock(&v23);
    if ( v11 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"HT", v11);
      v17 = GreGetCurrentThreadCrossSessionCheck();
      if ( v17 )
      {
        v16 = (*((_BYTE *)v17 + 18))-- == 1;
        if ( v16 )
        {
          *(_QWORD *)v17 &= ~0x400uLL;
        }
        if ( !*(_QWORD *)v17 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v11);
    }
    if ( v10 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", v10);
      v15 = GreGetCurrentThreadCrossSessionCheck();
      if ( v15 )
      {
        v16 = (*((_BYTE *)v15 + 16))-- == 1;
        if ( v16 )
        {
          *(_QWORD *)v15 &= ~0x100uLL;
        }
        if ( !*(_QWORD *)v15 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v10);
    }
    if ( v18 )
    {
      GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v18);
    }
    if ( v19 )
    {
      GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v19);
    }
    if ( v9 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v9);
    }
    if ( v8 )
    {
      GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v8);
    }
    if ( v7 )
    {
      GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v7);
    }
    if ( v6 )
    {
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v6);
    }
    GrepReleasePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v14, (struct W32_PUSH_LOCK *)(v21 + 1686));
  }
}
