/*
 * XREFs of GreMovePointer
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 *     GreHidePointer
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$00@@YAXXZ
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GrepReleaseLockValidate@$00@@YAXXZ
 *     ??$GrepReleaseLockValidate@$03@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?vMovePointer@@YAXAEAVPDEVOBJ@@HHJ@Z
 *     _guard_dispatch_icall
 *     IsDwmActive
 */

__int64 __fastcall GreMovePointer(__int64 a1, __int64 a2, int a3, int a4)
{
  int v5; // r13d
  __int64 *CurrentThreadWin32Thread; // rax
  Gre::Base *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r15
  unsigned __int8 v12; // al
  __int64 v13; // rdi
  int v14; // esi
  int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rcx
  int v20; // r14d
  __int64 v21; // rax
  int v22; // edx
  unsigned int v23; // r14d
  unsigned int v24; // r12d
  unsigned int v25; // ebx
  int v26; // edx
  __int64 v27; // r13
  __int64 v28; // rcx
  Gre::Base *v29; // rcx
  __int64 v30; // rbx
  Gre::Base *v31; // rcx
  struct _RECTL *v32; // r9
  struct Gre::Base::SESSION_GLOBALS *v33; // rax
  __int64 v34; // rbx
  struct Gre::Base::SESSION_GLOBALS *v35; // rsi
  __int64 v36; // rsi
  Gre::Base *v37; // rcx
  struct _RECTL *v38; // r9
  __int64 v39; // rsi
  signed int v40; // ecx
  __int64 **v41; // rcx
  char v42; // r15
  __int64 *v43; // rsi
  int v44; // edi
  __int64 v45; // rax
  __int64 v46; // rbx
  char v47; // r9
  __int64 v48; // r8
  unsigned int v49; // edx
  int v50; // edx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // [rsp+28h] [rbp-40h]
  __int64 v55; // [rsp+30h] [rbp-38h] BYREF
  __int64 v56; // [rsp+38h] [rbp-30h] BYREF
  __int64 v57; // [rsp+40h] [rbp-28h]
  __int64 v58; // [rsp+48h] [rbp-20h]
  _BYTE v59[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v60; // [rsp+58h] [rbp-10h]
  unsigned __int8 v61; // [rsp+B0h] [rbp+48h]
  int v62; // [rsp+B8h] [rbp+50h] BYREF
  int v63; // [rsp+C0h] [rbp+58h] BYREF
  int v64; // [rsp+C8h] [rbp+60h]

  v64 = a4;
  v63 = a3;
  v62 = a2;
  v55 = a1;
  v5 = 0;
  if ( !a1 )
  {
    LODWORD(v54) = 0;
    return GrepCaptureLiveMemoryDump(400LL, 76LL, 0LL, 0LL, 0LL, v54);
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8 + 8;
  v61 = 0;
  v10 = -v8;
  v11 = v9 & -(__int64)(v10 != 0);
  v58 = v11;
  if ( v11 )
  {
    v12 = *(_BYTE *)((v9 & -(__int64)(v10 != 0)) + 0x150);
    *(_DWORD *)(v11 + 336) &= ~1u;
    v61 = v12;
  }
  v60 = *(_QWORD *)Gre::Base::Globals(v7) + 624LL;
  GreAcquireSemaphoreSharedInternal(v60);
  GrepAcquireLockValidate<1>();
  NEEDGRELOCK::vLock((__int64)v59, (__int64)&v55);
  v13 = *(_QWORD *)(v55 + 56);
  v57 = v13;
  GreAcquireSemaphoreInternal(v13);
  GrepAcquireLockValidate<4>();
  DrvUniformSpaceToPixelSpacePoint((__int64)&v62, (__int64)&v63);
  v14 = v63;
  v15 = v62;
  v17 = *(_QWORD *)(W32GetSessionState(v16) + 96);
  *(_DWORD *)(v17 + 56) = v15;
  v18 = v64;
  *(_DWORD *)(v17 + 64) = v64;
  *(_QWORD *)(v17 + 48) = a1;
  *(_DWORD *)(v17 + 60) = v14;
  v19 = *(_QWORD *)(W32GetSessionState(v17) + 96);
  if ( *(_DWORD *)(v19 + 72) )
  {
    v20 = 1;
    v52 = *(_QWORD *)(W32GetSessionState(v19) + 96);
    *(_DWORD *)(v52 + 80) = 1;
    if ( *(_DWORD *)(W32GetUserSessionState(v52, v53) + 37460) )
    {
      v5 = 1;
    }
  }
  else
  {
    v20 = 0;
  }
  v21 = v55;
  v22 = *(_DWORD *)(v55 + 40);
  if ( (v22 & 0x20000) == 0 )
  {
    if ( v20 && !_bittest((const signed __int32 *)(v55 + 2112), 0xDu) && !v5 )
    {
      goto LABEL_45;
    }
    v23 = v63;
    v24 = v18 | 4;
    if ( !v5 )
    {
      v24 = v18;
    }
    v25 = v62;
    v64 = v62;
    if ( *(_DWORD *)(v55 + 64) == v62 && *(_DWORD *)(v55 + 68) == v63 && (v22 & 0x100000) == 0 )
    {
      goto LABEL_45;
    }
    *(_DWORD *)(v55 + 64) = v62;
    *(_DWORD *)(v55 + 68) = v23;
    v21 = v55;
    v26 = *(_DWORD *)(v55 + 40);
    if ( (v26 & 0x400) != 0 )
    {
      goto LABEL_45;
    }
    v27 = *(_QWORD *)(v55 + 2544);
    if ( !v27 )
    {
      goto LABEL_45;
    }
    v28 = v27 + 24;
    if ( (v26 & 2) != 0 )
    {
      if ( *(_QWORD *)(v55 + 3416) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v55 + 3416))(v28, v25, v23, v24);
LABEL_18:
        v21 = v55;
        goto LABEL_19;
      }
      if ( *(_QWORD *)(v55 + 2920) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v55 + 2920))(v28, v25, v23, 0LL);
        goto LABEL_18;
      }
    }
LABEL_19:
    v29 = (Gre::Base *)*(unsigned int *)(v21 + 40);
    if ( ((unsigned __int8)v29 & 4) != 0 )
    {
      v30 = *(_QWORD *)(v27 + 48);
      if ( IsDwmActive(v29) )
      {
        v33 = Gre::Base::Globals(v31);
        v34 = *(_QWORD *)(v30 + 56);
        v35 = v33;
        GreAcquireSemaphoreInternal(v34);
        GrepAcquireLockValidate<4>();
        v36 = *(_QWORD *)v35 + 1040LL;
        v56 = v36;
        EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive((__int64)L"Sprite", v36);
        GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedStarveExclusiveInternal,
          v36);
        if ( IsDwmActive(v37) )
        {
          v39 = v27 + 24;
          DwmMovePointer((struct _SURFOBJ *)(v27 + 24), v64, v23, v38, v24 & 0xF4);
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v56);
          if ( v34 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v34);
          }
          v21 = v55;
          v25 = v64;
LABEL_25:
          if ( (*(_DWORD *)(v21 + 1808) & 0x10000) != 0 && v23 != -1 && (signed int)v25 < *(_DWORD *)(v27 + 56) )
          {
            v40 = *(_DWORD *)(v27 + 60);
            if ( (int)v23 < v40 )
            {
              if ( *(_QWORD *)(v21 + 2920) )
              {
                (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v21 + 2920))(v39, v25, v23 - v40, 0LL);
                goto LABEL_44;
              }
            }
          }
          goto LABEL_45;
        }
        GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v36);
        if ( v34 )
        {
          GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v34);
        }
      }
      v25 = v64;
      v39 = v27 + 24;
      GdiMovePointer((struct _SURFOBJ *)(v27 + 24), v64, v23, v32, 0);
      v21 = v55;
      goto LABEL_25;
    }
    v39 = v27 + 24;
    goto LABEL_25;
  }
  v41 = *(__int64 ***)(v55 + 1784);
  v42 = v64;
  v43 = *v41;
  v44 = *((_DWORD *)v41 + 4);
  do
  {
    v45 = v43[6];
    v56 = v45;
    if ( v62 < *((_DWORD *)v43 + 7)
      || v62 >= *((_DWORD *)v43 + 9)
      || v63 < *((_DWORD *)v43 + 8)
      || v63 >= *((_DWORD *)v43 + 10) )
    {
      if ( v20 && !_bittest((const signed __int32 *)(v45 + 2112), 0xDu) )
      {
        goto LABEL_42;
      }
      v46 = *(_QWORD *)(v45 + 56);
      GreAcquireSemaphoreInternal(v46);
      GrepAcquireLockValidate<4>();
      v48 = 0xFFFFFFFFLL;
      v47 = v42;
      v49 = -1;
    }
    else
    {
      if ( v20 && !_bittest((const signed __int32 *)(v45 + 2112), 0xDu) && !v5 )
      {
        goto LABEL_42;
      }
      v46 = *(_QWORD *)(v45 + 56);
      GreAcquireSemaphoreInternal(v46);
      GrepAcquireLockValidate<4>();
      v47 = v42 | 4;
      if ( !v5 )
      {
        v47 = v42;
      }
      v48 = (unsigned int)(v63 - *((_DWORD *)v43 + 8));
      v49 = v62 - *((_DWORD *)v43 + 7);
    }
    vMovePointer((struct PDEVOBJ *)&v56, v49, v48, v47);
    if ( v46 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v46);
    }
LABEL_42:
    v43 = (__int64 *)*v43;
    --v44;
  }
  while ( v44 );
  v13 = v57;
  v11 = v58;
LABEL_44:
  v21 = v55;
LABEL_45:
  v50 = v63;
  *(_DWORD *)(v21 + 64) = v62;
  *(_DWORD *)(v55 + 68) = v50;
  if ( v13 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", v13);
    GrepReleaseLockValidate<4>();
    GreReleaseSemaphoreExclusiveInternal(v13);
  }
  NEEDGRELOCK::vUnlock((__int64)v59);
  if ( v11 )
  {
    *(_DWORD *)(v11 + 336) ^= ((unsigned __int8)*(_DWORD *)(v11 + 336) ^ v61) & 1;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", v60);
  GrepReleaseLockValidate<1>();
  return GreReleaseSemaphoreSharedInternal(v60);
}
