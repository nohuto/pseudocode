/*
 * XREFs of DrvEnableMDEV
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     SafeEnableMDEV
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GrepAcquireLockValidate@$05@@YAXXZ
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 *     ??$GrepAcquireLockValidate@$09@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?DrvEnableDisplay@@YAHAEAVPDEVOBJ@@@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 *     DrvDxgkDisplayOnOff
 *     EtwTraceGreLockReleaseSemaphore
 *     GreIncrementDisplaySettingsUniqueness
 *     IsDrvRealizeHalftonePaletteSupported
 *     UserIsConsoleConnection
 *     UserNotifyDisplayChange
 */

__int64 __fastcall DrvEnableMDEV(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v6; // r12d
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rax
  _ERESOURCE **v11; // r14
  _ERESOURCE *v12; // rsi
  _ERESOURCE *v13; // rdi
  _ERESOURCE *v14; // rbp
  __int64 v15; // r8
  __int64 j; // rcx
  void (__fastcall *v17)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  unsigned int v18; // edx
  __int64 v19; // rbx
  void (__fastcall *v20)(_QWORD, _QWORD **, _QWORD, _QWORD, _DWORD); // rax
  __int64 v21; // rdx
  void (__fastcall *v22)(__int64, __int64); // rax
  struct _GRETHREAD *v23; // rax
  bool v24; // zf
  struct _GRETHREAD *v25; // rax
  struct _GRETHREAD *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  _ERESOURCE *v30; // [rsp+30h] [rbp-48h]
  __int64 v31; // [rsp+38h] [rbp-40h]
  __int64 v32; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *i; // [rsp+98h] [rbp+20h] BYREF

  v6 = 1;
  WdLogSingleEntry2(4LL, a1, a2);
  v8 = *(_QWORD **)a1;
  v9 = 0;
  WdLogGlobalForLineNumber = 19488;
  for ( i = v8; v9 < *(_DWORD *)(a1 + 20); ++v9 )
  {
    v7 = 56LL * v9;
    v10 = *(_QWORD *)(v7 + a1 + 40);
    v32 = v10;
    if ( a2 && v10 )
    {
      DrvDxgkDisplayOnOff(&v32, 1u, a3);
      DrvEnableDisplay((struct PDEVOBJ *)&v32);
    }
  }
  v11 = *(_ERESOURCE ***)(W32GetSessionState(v7) + 88);
  v31 = (__int64)&(*v11)[6];
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v31);
  v12 = (_ERESOURCE *)v8[7];
  GreAcquireSemaphoreInternal(v12);
  GrepAcquireLockValidate<4>();
  v30 = *v11 + 10;
  GreAcquireSemaphoreInternal(v30);
  GrepAcquireLockValidate<6>();
  v13 = (_ERESOURCE *)v8[6];
  GreAcquireSemaphoreInternal(v13);
  GrepAcquireLockValidate<8>();
  v14 = *v11 + 13;
  GreAcquireSemaphoreInternal(v14);
  GrepAcquireLockValidate<10>();
  if ( a2 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&i, 0);
  }
  j = v8[224];
  v32 = j;
  if ( (*(_DWORD *)(j + 24) & 0x800) != 0 )
  {
    v17 = (void (__fastcall *)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))v8[357];
    if ( v17 )
    {
      v17(v8[223], &v32, 0LL, 0LL, *(_DWORD *)(j + 28));
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v18 = *(_DWORD *)(a1 + 20);
    if ( v18 > 1 )
    {
      for ( j = 0LL; (unsigned int)j < v18; j = (unsigned int)(j + 1) )
      {
        v19 = *(_QWORD *)(56LL * (unsigned int)j + a1 + 40);
        if ( (*(_DWORD *)(v19 + 2156) & 0x100) != 0 )
        {
          v20 = *(void (__fastcall **)(_QWORD, _QWORD **, _QWORD, _QWORD, _DWORD))(v19 + 1752);
          v21 = *(_QWORD *)(v19 + 1792);
          i = (_QWORD *)v21;
          if ( v20 )
          {
            v20(*(_QWORD *)(*(_QWORD *)(v19 + 24) + 1784LL), &i, 0LL, 0LL, *(_DWORD *)(v21 + 28));
          }
          else
          {
            v6 = 0;
          }
          if ( (int)IsDrvRealizeHalftonePaletteSupported(j) >= 0 )
          {
            j = *(_QWORD *)(W32GetWin32kBaseApiSetTable(j) + 24);
            v22 = *(void (__fastcall **)(__int64, __int64))(j + 888);
            if ( v22 )
            {
              v22(v19, 1LL);
            }
          }
          break;
        }
      }
    }
  }
  if ( v14 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v14, v15);
    v23 = GreGetCurrentThreadCrossSessionCheck();
    if ( v23 )
    {
      v24 = (*((_BYTE *)v23 + 18))-- == 1;
      if ( v24 )
      {
        *(_QWORD *)v23 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v14);
  }
  if ( v13 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", (__int64)v13, v15);
    v25 = GreGetCurrentThreadCrossSessionCheck();
    if ( v25 )
    {
      v24 = (*((_BYTE *)v25 + 16))-- == 1;
      if ( v24 )
      {
        *(_QWORD *)v25 &= ~0x100uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v13);
  }
  if ( v30 )
  {
    GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(j, v30, v15);
  }
  if ( v12 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v12, v15);
    v26 = GreGetCurrentThreadCrossSessionCheck();
    if ( v26 )
    {
      v24 = (*((_BYTE *)v26 + 12))-- == 1;
      if ( v24 )
      {
        *(_QWORD *)v26 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v12);
  }
  v27 = v31;
  if ( v31 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v31,
      v15);
  }
  if ( a2 )
  {
    LOBYTE(j) = 1;
    GreIncrementDisplaySettingsUniqueness(j);
  }
  if ( UserIsConsoleConnection(j, v27, v15) )
  {
    UserNotifyDisplayChange(v28);
  }
  return v6;
}
