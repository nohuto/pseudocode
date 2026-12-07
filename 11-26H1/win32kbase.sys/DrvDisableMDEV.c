/*
 * XREFs of DrvDisableMDEV
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     SafeDisableMDEV
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GrepAcquireLockValidate@$05@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 *     ??$GrepAcquireLockValidate@$09@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@?$SEMOBJ@$06@@QEAAXXZ
 *     EtwTraceGreLockReleaseSemaphore
 *     GreIncrementDisplaySettingsUniqueness
 */

__int64 __fastcall DrvDisableMDEV(struct _MDEV *a1, int a2, unsigned int a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  _ERESOURCE **v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r12
  _ERESOURCE *v10; // rdi
  _ERESOURCE *v11; // r15
  _ERESOURCE *v12; // rbx
  _ERESOURCE *v13; // rsi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r14
  struct _GRETHREAD *v18; // rax
  bool v19; // zf
  struct _GRETHREAD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  struct _GRETHREAD *v23; // rax
  struct _GRETHREAD *v24; // rax
  __int64 result; // rax
  __int64 v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v28; // [rsp+90h] [rbp+18h]
  _ERESOURCE *v29; // [rsp+98h] [rbp+20h] BYREF

  v28 = a3;
  WdLogSingleEntry2(4LL, (__int64)a1, a2);
  v6 = *(_QWORD *)a1;
  v27 = *(_QWORD *)a1;
  WdLogGlobalForLineNumber = 19633;
  if ( a2 )
  {
    GrepSuspendDirectDraw((__int64)&v27, 0, 1);
  }
  v7 = *(_ERESOURCE ***)(W32GetSessionState(v5) + 88);
  v8 = (__int64)&(*v7)[6];
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v8);
  v26 = (__int64)&(*v7)[11];
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v26);
  v9 = (__int64)&(*v7)[7];
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v9);
  v10 = *(_ERESOURCE **)(v6 + 56);
  GreAcquireSemaphoreInternal(v10);
  GrepAcquireLockValidate<4>();
  v11 = *v7 + 10;
  GreAcquireSemaphoreInternal(v11);
  GrepAcquireLockValidate<6>();
  v29 = *v7 + 5;
  GreAcquireSemaphoreInternal(v29);
  GrepAcquireLockValidate<7>();
  v12 = *(_ERESOURCE **)(v6 + 48);
  GreAcquireSemaphoreInternal(v12);
  GrepAcquireLockValidate<8>();
  v13 = *v7 + 13;
  GreAcquireSemaphoreInternal(v13);
  GrepAcquireLockValidate<10>();
  v14 = DrvDisableMDEVChildren(a1, a2, v28);
  v17 = v14;
  if ( v14 && a2 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&v27, 1);
  }
  if ( v13 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v13, v16);
    v18 = GreGetCurrentThreadCrossSessionCheck();
    if ( v18 )
    {
      v19 = (*((_BYTE *)v18 + 18))-- == 1;
      if ( v19 )
      {
        *(_QWORD *)v18 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v13);
  }
  if ( v12 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", (__int64)v12, v16);
    v20 = GreGetCurrentThreadCrossSessionCheck();
    if ( v20 )
    {
      v19 = (*((_BYTE *)v20 + 16))-- == 1;
      if ( v19 )
      {
        *(_QWORD *)v20 &= ~0x100uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v12);
  }
  SEMOBJ<7>::vUnlock((__int64 *)&v29, v15, v16);
  if ( v11 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v11, v22);
    v23 = GreGetCurrentThreadCrossSessionCheck();
    if ( v23 )
    {
      v19 = (*((_BYTE *)v23 + 14))-- == 1;
      if ( v19 )
      {
        *(_QWORD *)v23 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v11);
  }
  if ( v10 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v10, v22);
    v24 = GreGetCurrentThreadCrossSessionCheck();
    if ( v24 )
    {
      v19 = (*((_BYTE *)v24 + 12))-- == 1;
      if ( v19 )
      {
        *(_QWORD *)v24 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v10);
  }
  if ( v9 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v9,
      v22);
  }
  if ( v26 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v26,
      v22);
  }
  if ( v8 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v8,
      v22);
  }
  if ( !(_DWORD)v17 && a2 )
  {
    LOBYTE(v21) = 1;
    GreIncrementDisplaySettingsUniqueness(v21);
  }
  WdLogSingleEntry1(5LL, v17);
  result = (unsigned int)v17;
  WdLogGlobalForLineNumber = 19695;
  return result;
}
