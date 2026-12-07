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
  __int64 v50; // [rsp+28h] [rbp-40h]
  __int64 v51; // [rsp+30h] [rbp-38h] BYREF
  __int64 v52; // [rsp+38h] [rbp-30h] BYREF
  __int64 v53; // [rsp+40h] [rbp-28h]
  __int64 v54; // [rsp+48h] [rbp-20h]
  _BYTE v55[8]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v56; // [rsp+58h] [rbp-10h]
  unsigned __int8 v57; // [rsp+B0h] [rbp+48h]
  int v58; // [rsp+B8h] [rbp+50h] BYREF
  int v59; // [rsp+C0h] [rbp+58h] BYREF
  int v60; // [rsp+C8h] [rbp+60h]

  v60 = a4;
  v59 = a3;
  v58 = a2;
  v51 = a1;
  v5 = 0;
  if ( !a1 )
  {
    LODWORD(v50) = 0;
    return GrepCaptureLiveMemoryDump(400LL, 76LL, 0LL, 0LL, 0LL, v50);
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
  v57 = 0;
  v10 = -v8;
  v11 = v9 & -(__int64)(v10 != 0);
  v54 = v11;
  if ( v11 )
  {
    v12 = *(_BYTE *)((v9 & -(__int64)(v10 != 0)) + 0x150);
    *(_DWORD *)(v11 + 336) &= ~1u;
    v57 = v12;
  }
  v56 = *(_QWORD *)Gre::Base::Globals(v7) + 624LL;
  GreAcquireSemaphoreSharedInternal(v56);
  GrepAcquireLockValidate<1>();
  NEEDGRELOCK::vLock((__int64)v55, (__int64)&v51);
  v13 = *(_QWORD *)(v51 + 56);
  v53 = v13;
  GreAcquireSemaphoreInternal(v13);
  GrepAcquireLockValidate<4>();
  DrvUniformSpaceToPixelSpacePoint((__int64)&v58, (__int64)&v59);
  v14 = v59;
  v15 = v58;
  v16 = *(_QWORD *)(W32GetSessionState() + 96);
  *(_DWORD *)(v16 + 56) = v15;
  v17 = v60;
  *(_DWORD *)(v16 + 64) = v60;
  *(_QWORD *)(v16 + 48) = a1;
  *(_DWORD *)(v16 + 60) = v14;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 72LL) )
  {
    v18 = 1;
    *(_DWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 80LL) = 1;
    if ( *(_DWORD *)(W32GetUserSessionState() + 37460) )
    {
      v5 = 1;
    }
  }
  else
  {
    v18 = 0;
  }
  v19 = v51;
  v20 = *(_DWORD *)(v51 + 40);
  if ( (v20 & 0x20000) == 0 )
  {
    if ( v18 && !_bittest((const signed __int32 *)(v51 + 2112), 0xDu) && !v5 )
    {
      goto LABEL_45;
    }
    v21 = v59;
    v22 = v17 | 4;
    if ( !v5 )
    {
      v22 = v17;
    }
    v23 = v58;
    v60 = v58;
    if ( *(_DWORD *)(v51 + 64) == v58 && *(_DWORD *)(v51 + 68) == v59 && (v20 & 0x100000) == 0 )
    {
      goto LABEL_45;
    }
    *(_DWORD *)(v51 + 64) = v58;
    *(_DWORD *)(v51 + 68) = v21;
    v19 = v51;
    v24 = *(_DWORD *)(v51 + 40);
    if ( (v24 & 0x400) != 0 )
    {
      goto LABEL_45;
    }
    v25 = *(_QWORD *)(v51 + 2544);
    if ( !v25 )
    {
      goto LABEL_45;
    }
    v26 = v25 + 24;
    if ( (v24 & 2) != 0 )
    {
      if ( *(_QWORD *)(v51 + 3416) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v51 + 3416))(v26, v23, v21, v22);
LABEL_18:
        v19 = v51;
        goto LABEL_19;
      }
      if ( *(_QWORD *)(v51 + 2920) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v51 + 2920))(v26, v23, v21, 0LL);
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
        v52 = v34;
        EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive((__int64)L"Sprite", v34);
        GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedStarveExclusiveInternal,
          v34);
        if ( IsDwmActive(v35) )
        {
          v37 = v25 + 24;
          DwmMovePointer((struct _SURFOBJ *)(v25 + 24), v60, v21, v36, v22 & 0xF4);
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v52);
          if ( v32 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v32);
          }
          v19 = v51;
          v23 = v60;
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
      v23 = v60;
      v37 = v25 + 24;
      GdiMovePointer((struct _SURFOBJ *)(v25 + 24), v60, v21, v30, 0);
      v19 = v51;
      goto LABEL_25;
    }
    v37 = v25 + 24;
    goto LABEL_25;
  }
  v39 = *(__int64 ***)(v51 + 1784);
  v40 = v60;
  v41 = *v39;
  v42 = *((_DWORD *)v39 + 4);
  do
  {
    v43 = v41[6];
    v52 = v43;
    if ( v58 < *((_DWORD *)v41 + 7)
      || v58 >= *((_DWORD *)v41 + 9)
      || v59 < *((_DWORD *)v41 + 8)
      || v59 >= *((_DWORD *)v41 + 10) )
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
      v46 = (unsigned int)(v59 - *((_DWORD *)v41 + 8));
      v47 = v58 - *((_DWORD *)v41 + 7);
    }
    vMovePointer((struct PDEVOBJ *)&v52, v47, v46, v45);
    if ( v44 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v44);
    }
LABEL_42:
    v41 = (__int64 *)*v41;
    --v42;
  }
  while ( v42 );
  v13 = v53;
  v11 = v54;
LABEL_44:
  v19 = v51;
LABEL_45:
  v48 = v59;
  *(_DWORD *)(v19 + 64) = v58;
  *(_DWORD *)(v51 + 68) = v48;
  if ( v13 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", v13);
    GrepReleaseLockValidate<4>();
    GreReleaseSemaphoreExclusiveInternal(v13);
  }
  NEEDGRELOCK::vUnlock((__int64)v55);
  if ( v11 )
  {
    *(_DWORD *)(v11 + 336) ^= ((unsigned __int8)*(_DWORD *)(v11 + 336) ^ v57) & 1;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", v56);
  GrepReleaseLockValidate<1>();
  return GreReleaseSemaphoreSharedInternal(v56);
}
