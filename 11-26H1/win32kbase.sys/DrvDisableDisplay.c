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
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 (__fastcall *v13)(_QWORD, _QWORD); // rax
  unsigned int v14; // esi
  __int64 v15; // rdx
  signed __int32 v16; // ett
  unsigned int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // eax
  struct _GRETHREAD *v22; // rax
  bool v23; // zf
  __int64 v24; // rcx
  __int64 v25; // r8
  struct _GRETHREAD *v26; // rax
  struct _GRETHREAD *v27; // rax
  __int64 result; // rax
  __int64 v29; // rsi
  __int64 v30; // rax
  int v31; // edx
  int v32; // ecx
  int (*v33)(void); // rax
  __int64 v34; // rcx
  BOOL (__stdcall *v35)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rax
  __int64 *v36; // [rsp+68h] [rbp-21h] BYREF
  _ERESOURCE **v37; // [rsp+70h] [rbp-19h]
  _ERESOURCE *v38; // [rsp+78h] [rbp-11h] BYREF
  _ERESOURCE *v39; // [rsp+80h] [rbp-9h]
  _ERESOURCE *v40; // [rsp+88h] [rbp-1h]
  _ERESOURCE *v41; // [rsp+90h] [rbp+7h] BYREF
  int v42; // [rsp+98h] [rbp+Fh]
  int v43; // [rsp+9Ch] [rbp+13h]

  v2 = a2;
  v37 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  WdLogSingleEntry2(4LL, *(_QWORD *)a1, v2);
  WdLogGlobalForLineNumber = 404;
  GrepSuspendDirectDraw((__int64)a1, 0, 1);
  v4 = (__int64)&(*v37)[6];
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v4);
  v40 = *v37 + 11;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    (__int64)v40);
  v39 = *v37 + 7;
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    (__int64)v39);
  v5 = *(_ERESOURCE **)(*(_QWORD *)a1 + 56LL);
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<4>();
  v6 = *v37 + 10;
  GreAcquireSemaphoreInternal(v6);
  GrepAcquireLockValidate<6>();
  v38 = *v37 + 5;
  GreAcquireSemaphoreInternal(v38);
  GrepAcquireLockValidate<7>();
  v7 = *(_ERESOURCE **)(*(_QWORD *)a1 + 48LL);
  GreAcquireSemaphoreInternal(v7);
  GrepAcquireLockValidate<8>();
  v8 = *v37 + 13;
  GreAcquireSemaphoreInternal(v8);
  GrepAcquireLockValidate<10>();
  if ( (_DWORD)v2 )
  {
    v29 = *(_QWORD *)a1;
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x400) == 0 )
    {
      v30 = *(_QWORD *)(v29 + 2544);
      v31 = *(_DWORD *)(v30 + 60);
      v32 = *(_DWORD *)(v30 + 56);
      v41 = 0LL;
      v42 = v32;
      v43 = v31;
      v33 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 896LL);
      if ( v33 )
      {
        if ( v33() >= 0 )
        {
          v34 = *(_QWORD *)(v29 + 2544);
          if ( (*(_DWORD *)(v34 + 112) & 1) != 0 )
          {
            v35 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*(_QWORD *)(v34 + 48) + 2824LL);
          }
          else
          {
            v35 = EngBitBlt;
          }
          if ( v34 )
          {
            v34 += 24LL;
          }
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _ERESOURCE **, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v35)(
            v34,
            0LL,
            0LL,
            0LL,
            0LL,
            &v41,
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
  if ( *(_WORD *)(W32GetUserSessionState(v10, v9) + 70120) == 0xFFFF )
  {
    *(_DWORD *)(*(_QWORD *)a1 + 2608LL) = 4;
  }
  v13 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1 + 2720LL);
  if ( v13 )
  {
    v14 = v13(*(_QWORD *)(*(_QWORD *)a1 + 1784LL), 0LL);
  }
  else
  {
    v14 = 0;
  }
  *(_DWORD *)(*(_QWORD *)a1 + 2608LL) = 0;
  if ( v14 )
  {
    v15 = *(_QWORD *)a1;
    _m_prefetchw((const void *)(*(_QWORD *)a1 + 40LL));
    do
    {
      v16 = *(_DWORD *)(v15 + 40);
    }
    while ( v16 != _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 40), v16 | 0x400, v16) );
    *(_QWORD *)(*(_QWORD *)a1 + 32LL) = 0LL;
    SEMOBJ<20>::SEMOBJ<20>(&v41);
    v17 = 0;
    v36 = 0LL;
    while ( 1 )
    {
      v18 = HmgSafeNextObjt(v17, 1, &v36);
      if ( !v18 )
      {
        break;
      }
      if ( !*((_DWORD *)v36 + 8) && v36[6] == *(_QWORD *)a1 )
      {
        *((_DWORD *)v36 + 9) |= 0x1000u;
      }
      v17 = v18;
    }
    SEMOBJ<20>::vUnlock(&v41, v19, v20);
    v21 = 0;
  }
  else
  {
    v21 = 1;
  }
  *((_DWORD *)v37 + 339) = v21;
  if ( v8 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v8, v12);
    v22 = GreGetCurrentThreadCrossSessionCheck();
    if ( v22 )
    {
      v23 = (*((_BYTE *)v22 + 18))-- == 1;
      if ( v23 )
      {
        *(_QWORD *)v22 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v8);
  }
  if ( v7 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v7,
      v12);
  }
  SEMOBJ<7>::vUnlock((__int64 *)&v38, v11, v12);
  if ( v6 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v6, v25);
    v26 = GreGetCurrentThreadCrossSessionCheck();
    if ( v26 )
    {
      v23 = (*((_BYTE *)v26 + 14))-- == 1;
      if ( v23 )
      {
        *(_QWORD *)v26 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v6);
  }
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v5, v25);
    v27 = GreGetCurrentThreadCrossSessionCheck();
    if ( v27 )
    {
      v23 = (*((_BYTE *)v27 + 12))-- == 1;
      if ( v23 )
      {
        *(_QWORD *)v27 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v5);
  }
  if ( v39 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v39,
      v25);
  }
  if ( v40 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v40,
      v25);
  }
  if ( v4 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v4,
      v25);
  }
  if ( !v14 )
  {
    LOBYTE(v24) = 1;
    GreIncrementDisplaySettingsUniqueness(v24);
  }
  WdLogSingleEntry1(5LL, (int)v14);
  result = v14;
  WdLogGlobalForLineNumber = 523;
  return result;
}
