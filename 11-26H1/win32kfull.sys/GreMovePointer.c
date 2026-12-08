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
  int v17; // ebx
  int v18; // r14d
  __int64 v19; // rax
  int v20; // edx
  unsigned int v21; // r14d
  unsigned int v22; // r12d
  unsigned int v23; // ebx
  int v24; // edx
  __int64 v25; // r13
  __int64 v26; // rcx
  Gre::Base *v27; // rcx
  __int64 v28; // rbx
  Gre::Base *v29; // rcx
  struct _RECTL *v30; // r9
  struct Gre::Base::SESSION_GLOBALS *v31; // rax
  __int64 v32; // rbx
  struct Gre::Base::SESSION_GLOBALS *v33; // rsi
  __int64 v34; // rsi
  Gre::Base *v35; // rcx
  struct _RECTL *v36; // r9
  __int64 v37; // rsi
  signed int v38; // ecx
  __int64 **v39; // rcx
  char v40; // r15
  __int64 *v41; // rsi
  int v42; // edi
  __int64 v43; // rax
  __int64 v44; // rbx
  char v45; // r9
  __int64 v46; // r8
  unsigned int v47; // edx
  int v48; // edx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // [rsp+28h] [rbp-40h]
  __int64 v53; // [rsp+30h] [rbp-38h] BYREF
  __int64 v54; // [rsp+38h] [rbp-30h] BYREF
  __int64 v55; // [rsp+40h] [rbp-28h]
  __int64 v56; // [rsp+48h] [rbp-20h]
  _BYTE v57[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v58; // [rsp+58h] [rbp-10h]
  unsigned __int8 v59; // [rsp+B0h] [rbp+48h]
  int v60; // [rsp+B8h] [rbp+50h] BYREF
  int v61; // [rsp+C0h] [rbp+58h] BYREF
  int v62; // [rsp+C8h] [rbp+60h]

  v62 = a4;
  v61 = a3;
  v60 = a2;
  v53 = a1;
  v5 = 0;
  if ( !a1 )
  {
    LODWORD(v52) = 0;
    return GrepCaptureLiveMemoryDump(400LL, 76LL, 0LL, 0LL, 0LL, v52);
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
  v59 = 0;
  v10 = -v8;
  v11 = v9 & -(__int64)(v10 != 0);
  v56 = v11;
  if ( v11 )
  {
    v12 = *(_BYTE *)((v9 & -(__int64)(v10 != 0)) + 0x150);
    *(_DWORD *)(v11 + 336) &= ~1u;
    v59 = v12;
  }
  v58 = *(_QWORD *)Gre::Base::Globals(v7) + 624LL;
  GreAcquireSemaphoreSharedInternal(v58);
  GrepAcquireLockValidate<1>();
  NEEDGRELOCK::vLock((__int64)v57, (__int64)&v53);
  v13 = *(_QWORD *)(v53 + 56);
  v55 = v13;
  GreAcquireSemaphoreInternal(v13);
  GrepAcquireLockValidate<4>();
  DrvUniformSpaceToPixelSpacePoint((__int64)&v60, (__int64)&v61);
  v14 = v61;
  v15 = v60;
  v16 = *(_QWORD *)(W32GetSessionState() + 96);
  *(_DWORD *)(v16 + 56) = v15;
  v17 = v62;
  *(_DWORD *)(v16 + 64) = v62;
  *(_QWORD *)(v16 + 48) = a1;
  *(_DWORD *)(v16 + 60) = v14;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 72LL) )
  {
    v18 = 1;
    v50 = *(_QWORD *)(W32GetSessionState() + 96);
    *(_DWORD *)(v50 + 80) = 1;
    if ( *(_DWORD *)(W32GetUserSessionState(v50, v51) + 37460) )
    {
      v5 = 1;
    }
  }
  else
  {
    v18 = 0;
  }
  v19 = v53;
  v20 = *(_DWORD *)(v53 + 40);
  if ( (v20 & 0x20000) == 0 )
  {
    if ( v18 && !_bittest((const signed __int32 *)(v53 + 2112), 0xDu) && !v5 )
    {
      goto LABEL_45;
    }
    v21 = v61;
    v22 = v17 | 4;
    if ( !v5 )
    {
      v22 = v17;
    }
    v23 = v60;
    v62 = v60;
    if ( *(_DWORD *)(v53 + 64) == v60 && *(_DWORD *)(v53 + 68) == v61 && (v20 & 0x100000) == 0 )
    {
      goto LABEL_45;
    }
    *(_DWORD *)(v53 + 64) = v60;
    *(_DWORD *)(v53 + 68) = v21;
    v19 = v53;
    v24 = *(_DWORD *)(v53 + 40);
    if ( (v24 & 0x400) != 0 )
    {
      goto LABEL_45;
    }
    v25 = *(_QWORD *)(v53 + 2544);
    if ( !v25 )
    {
      goto LABEL_45;
    }
    v26 = v25 + 24;
    if ( (v24 & 2) != 0 )
    {
      if ( *(_QWORD *)(v53 + 3416) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v53 + 3416))(v26, v23, v21, v22);
LABEL_18:
        v19 = v53;
        goto LABEL_19;
      }
      if ( *(_QWORD *)(v53 + 2920) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v53 + 2920))(v26, v23, v21, 0LL);
        goto LABEL_18;
      }
    }
LABEL_19:
    v27 = (Gre::Base *)*(unsigned int *)(v19 + 40);
    if ( ((unsigned __int8)v27 & 4) != 0 )
    {
      v28 = *(_QWORD *)(v25 + 48);
      if ( IsDwmActive(v27) )
      {
        v31 = Gre::Base::Globals(v29);
        v32 = *(_QWORD *)(v28 + 56);
        v33 = v31;
        GreAcquireSemaphoreInternal(v32);
        GrepAcquireLockValidate<4>();
        v34 = *(_QWORD *)v33 + 1040LL;
        v54 = v34;
        EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive((__int64)L"Sprite", v34);
        GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedStarveExclusiveInternal,
          v34);
        if ( IsDwmActive(v35) )
        {
          v37 = v25 + 24;
          DwmMovePointer((struct _SURFOBJ *)(v25 + 24), v62, v21, v36, v22 & 0xF4);
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v54);
          if ( v32 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v32);
          }
          v19 = v53;
          v23 = v62;
LABEL_25:
          if ( (*(_DWORD *)(v19 + 1808) & 0x10000) != 0 && v21 != -1 && (signed int)v23 < *(_DWORD *)(v25 + 56) )
          {
            v38 = *(_DWORD *)(v25 + 60);
            if ( (int)v21 < v38 )
            {
              if ( *(_QWORD *)(v19 + 2920) )
              {
                (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v19 + 2920))(v37, v23, v21 - v38, 0LL);
                goto LABEL_44;
              }
            }
          }
          goto LABEL_45;
        }
        GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v34);
        if ( v32 )
        {
          GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v32);
        }
      }
      v23 = v62;
      v37 = v25 + 24;
      GdiMovePointer((struct _SURFOBJ *)(v25 + 24), v62, v21, v30, 0);
      v19 = v53;
      goto LABEL_25;
    }
    v37 = v25 + 24;
    goto LABEL_25;
  }
  v39 = *(__int64 ***)(v53 + 1784);
  v40 = v62;
  v41 = *v39;
  v42 = *((_DWORD *)v39 + 4);
  do
  {
    v43 = v41[6];
    v54 = v43;
    if ( v60 < *((_DWORD *)v41 + 7)
      || v60 >= *((_DWORD *)v41 + 9)
      || v61 < *((_DWORD *)v41 + 8)
      || v61 >= *((_DWORD *)v41 + 10) )
    {
      if ( v18 && !_bittest((const signed __int32 *)(v43 + 2112), 0xDu) )
      {
        goto LABEL_42;
      }
      v44 = *(_QWORD *)(v43 + 56);
      GreAcquireSemaphoreInternal(v44);
      GrepAcquireLockValidate<4>();
      v46 = 0xFFFFFFFFLL;
      v45 = v40;
      v47 = -1;
    }
    else
    {
      if ( v18 && !_bittest((const signed __int32 *)(v43 + 2112), 0xDu) && !v5 )
      {
        goto LABEL_42;
      }
      v44 = *(_QWORD *)(v43 + 56);
      GreAcquireSemaphoreInternal(v44);
      GrepAcquireLockValidate<4>();
      v45 = v40 | 4;
      if ( !v5 )
      {
        v45 = v40;
      }
      v46 = (unsigned int)(v61 - *((_DWORD *)v41 + 8));
      v47 = v60 - *((_DWORD *)v41 + 7);
    }
    vMovePointer((struct PDEVOBJ *)&v54, v47, v46, v45);
    if ( v44 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v44);
    }
LABEL_42:
    v41 = (__int64 *)*v41;
    --v42;
  }
  while ( v42 );
  v13 = v55;
  v11 = v56;
LABEL_44:
  v19 = v53;
LABEL_45:
  v48 = v61;
  *(_DWORD *)(v19 + 64) = v60;
  *(_DWORD *)(v53 + 68) = v48;
  if ( v13 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", v13);
    GrepReleaseLockValidate<4>();
    GreReleaseSemaphoreExclusiveInternal(v13);
  }
  NEEDGRELOCK::vUnlock((__int64)v57);
  if ( v11 )
  {
    *(_DWORD *)(v11 + 336) ^= ((unsigned __int8)*(_DWORD *)(v11 + 336) ^ v59) & 1;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", v58);
  GrepReleaseLockValidate<1>();
  return GreReleaseSemaphoreSharedInternal(v58);
}
