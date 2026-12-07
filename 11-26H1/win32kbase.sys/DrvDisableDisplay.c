/*
 * XREFs of ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 * Callers:
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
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
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vSpDwmDestroyDeviceSpecificResources@@YAXAEAVPDEVOBJ@@@Z
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 *     ?vUnlock@?$SEMOBJ@$06@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceGreLockReleaseSemaphore
 *     GreIncrementDisplaySettingsUniqueness
 *     HmgSafeNextObjt
 */

__int64 __fastcall DrvDisableDisplay(struct PDEVOBJ *a1, int a2)
{
  __int64 v2; // rsi
  __int64 v4; // r13
  _ERESOURCE *v5; // rbx
  _ERESOURCE *v6; // r12
  _ERESOURCE *v7; // rdi
  _ERESOURCE *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 (__fastcall *v14)(_QWORD, _QWORD); // rax
  unsigned int v15; // esi
  __int64 v16; // rdx
  signed __int32 v17; // ett
  unsigned int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  struct _GRETHREAD *v23; // rax
  bool v24; // zf
  __int64 v25; // rcx
  __int64 v26; // r8
  struct _GRETHREAD *v27; // rax
  struct _GRETHREAD *v28; // rax
  __int64 result; // rax
  __int64 v30; // rsi
  __int64 v31; // rax
  int v32; // edx
  int v33; // ecx
  int (*v34)(void); // rax
  __int64 v35; // rcx
  BOOL (__stdcall *v36)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rax
  __int64 *v37; // [rsp+68h] [rbp-21h] BYREF
  _ERESOURCE **v38; // [rsp+70h] [rbp-19h]
  _ERESOURCE *v39; // [rsp+78h] [rbp-11h] BYREF
  _ERESOURCE *v40; // [rsp+80h] [rbp-9h]
  _ERESOURCE *v41; // [rsp+88h] [rbp-1h]
  _ERESOURCE *v42; // [rsp+90h] [rbp+7h] BYREF
  int v43; // [rsp+98h] [rbp+Fh]
  int v44; // [rsp+9Ch] [rbp+13h]

  v2 = a2;
  v38 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  WdLogSingleEntry2(4LL, *(_QWORD *)a1, v2);
  WdLogGlobalForLineNumber = 404;
  GrepSuspendDirectDraw((__int64)a1, 0, 1);
  v4 = (__int64)&(*v38)[6];
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v4);
  v41 = *v38 + 11;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    (__int64)v41);
  v40 = *v38 + 7;
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    (__int64)v40);
  v5 = *(_ERESOURCE **)(*(_QWORD *)a1 + 56LL);
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<4>();
  v6 = *v38 + 10;
  GreAcquireSemaphoreInternal(v6);
  GrepAcquireLockValidate<6>();
  v39 = *v38 + 5;
  GreAcquireSemaphoreInternal(v39);
  GrepAcquireLockValidate<7>();
  v7 = *(_ERESOURCE **)(*(_QWORD *)a1 + 48LL);
  GreAcquireSemaphoreInternal(v7);
  GrepAcquireLockValidate<8>();
  v8 = *v38 + 13;
  GreAcquireSemaphoreInternal(v8);
  GrepAcquireLockValidate<10>();
  if ( (_DWORD)v2 )
  {
    v30 = *(_QWORD *)a1;
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x400) == 0 )
    {
      v31 = *(_QWORD *)(v30 + 2544);
      v32 = *(_DWORD *)(v31 + 60);
      v33 = *(_DWORD *)(v31 + 56);
      v42 = 0LL;
      v43 = v33;
      v44 = v32;
      v34 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 896LL);
      if ( v34 )
      {
        if ( v34() >= 0 )
        {
          v35 = *(_QWORD *)(v30 + 2544);
          if ( (*(_DWORD *)(v35 + 112) & 1) != 0 )
          {
            v36 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*(_QWORD *)(v35 + 48) + 2824LL);
          }
          else
          {
            v36 = EngBitBlt;
          }
          if ( v35 )
          {
            v35 += 24LL;
          }
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _ERESOURCE **, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v36)(
            v35,
            0LL,
            0LL,
            0LL,
            0LL,
            &v42,
            0LL,
            0LL,
            0LL,
            0LL,
            0);
        }
      }
    }
  }
  PDEVOBJ::vSync(
    a1,
    (struct _SURFOBJ *)((*(_QWORD *)(*(_QWORD *)a1 + 2544LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)a1 + 2544LL) != 0LL)),
    0LL,
    0);
  vSpDwmDestroyDeviceSpecificResources(a1);
  if ( *(_WORD *)(W32GetUserSessionState(v10, v9, v11) + 70120) == 0xFFFF )
  {
    *(_DWORD *)(*(_QWORD *)a1 + 2608LL) = 4;
  }
  v14 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1 + 2720LL);
  if ( v14 )
  {
    v15 = v14(*(_QWORD *)(*(_QWORD *)a1 + 1784LL), 0LL);
  }
  else
  {
    v15 = 0;
  }
  *(_DWORD *)(*(_QWORD *)a1 + 2608LL) = 0;
  if ( v15 )
  {
    v16 = *(_QWORD *)a1;
    _m_prefetchw((const void *)(*(_QWORD *)a1 + 40LL));
    do
    {
      v17 = *(_DWORD *)(v16 + 40);
    }
    while ( v17 != _InterlockedCompareExchange((volatile signed __int32 *)(v16 + 40), v17 | 0x400, v17) );
    *(_QWORD *)(*(_QWORD *)a1 + 32LL) = 0LL;
    SEMOBJ<20>::SEMOBJ<20>(&v42);
    v18 = 0;
    v37 = 0LL;
    while ( 1 )
    {
      v19 = HmgSafeNextObjt(v18, 1, &v37);
      if ( !v19 )
      {
        break;
      }
      if ( !*((_DWORD *)v37 + 8) && v37[6] == *(_QWORD *)a1 )
      {
        *((_DWORD *)v37 + 9) |= 0x1000u;
      }
      v18 = v19;
    }
    SEMOBJ<20>::vUnlock(&v42, v20, v21);
    v22 = 0;
  }
  else
  {
    v22 = 1;
  }
  *((_DWORD *)v38 + 339) = v22;
  if ( v8 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v8, v13);
    v23 = GreGetCurrentThreadCrossSessionCheck();
    if ( v23 )
    {
      v24 = (*((_BYTE *)v23 + 18))-- == 1;
      if ( v24 )
      {
        *(_QWORD *)v23 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v8);
  }
  if ( v7 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v7,
      v13);
  }
  SEMOBJ<7>::vUnlock((__int64 *)&v39, v12, v13);
  if ( v6 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v6, v26);
    v27 = GreGetCurrentThreadCrossSessionCheck();
    if ( v27 )
    {
      v24 = (*((_BYTE *)v27 + 14))-- == 1;
      if ( v24 )
      {
        *(_QWORD *)v27 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v6);
  }
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v5, v26);
    v28 = GreGetCurrentThreadCrossSessionCheck();
    if ( v28 )
    {
      v24 = (*((_BYTE *)v28 + 12))-- == 1;
      if ( v24 )
      {
        *(_QWORD *)v28 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v5);
  }
  if ( v40 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v40,
      v26);
  }
  if ( v41 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v41,
      v26);
  }
  if ( v4 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v4,
      v26);
  }
  if ( !v15 )
  {
    LOBYTE(v25) = 1;
    GreIncrementDisplaySettingsUniqueness(v25);
  }
  WdLogSingleEntry1(5LL, (int)v15);
  result = v15;
  WdLogGlobalForLineNumber = 523;
  return result;
}
