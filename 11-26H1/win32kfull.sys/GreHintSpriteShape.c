/*
 * XREFs of GreHintSpriteShape
 * Callers:
 *     ?vClearRendering@DC@@QEAAXXZ
 *     GreHintSpriteShapeDelayDelete
 *     HintSpriteShape
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?CreateHLSURFClone@SFMLOGICALSURFACE@@SAPEAUHLSURF__@@PEAUHDEV__@@PEAV1@HHH@Z
 *     ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?SetLogicalSurface@DWMSPRITE@@QEAAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 *     __security_check_cookie
 *     DwmAsyncUpdateSprite
 *     IsDwmActive
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall GreHintSpriteShape(HDEV a1, Gre::Base *a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  char v7; // si
  HSURF v8; // r12
  HDEV v9; // r14
  unsigned int v10; // r13d
  int v11; // edi
  __int64 v12; // r15
  Gre::Base *v13; // rcx
  struct Gre::Base::SESSION_GLOBALS *v14; // rbx
  __int64 v15; // rdx
  Gre::Base *v16; // rcx
  struct PDEVOBJ *v17; // rdx
  __int64 v18; // rcx
  Gre::Base *v19; // rcx
  __int64 v20; // rbx
  Gre::Base *v21; // rcx
  struct Gre::Base::SESSION_GLOBALS *v22; // rax
  __int64 v23; // r8
  __int64 v24; // r12
  __int64 v25; // rbx
  __int64 v26; // rdx
  Gre::Base *v27; // rcx
  __int64 v28; // rdi
  struct Gre::Base::SESSION_GLOBALS *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdi
  struct SFMLOGICALSURFACE *v32; // rdi
  unsigned int *v33; // rbx
  unsigned int *v34; // rsi
  Gre::Base *v35; // rcx
  int v36; // edx
  int v37; // r8d
  int v38; // edx
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int64 v46; // rax
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int64 v54; // rax
  int v55; // eax
  Gre::Base *v56; // rcx
  __int64 HLSURFClone; // rdi
  struct Gre::Base::SESSION_GLOBALS *v58; // rax
  __int64 v59; // r8
  HDEV v60; // rdx
  HDEV v61; // rdx
  struct Gre::Base::SESSION_GLOBALS *v62; // rax
  _DWORD *v63; // rcx
  int v64; // ecx
  __int64 v65; // r14
  int v66; // esi
  unsigned int v67; // edx
  __int64 v68; // rbx
  __int64 v69; // rdi
  int v70; // r15d
  void *v71; // rax
  int updated; // eax
  int v73; // [rsp+60h] [rbp-A0h]
  int v74; // [rsp+64h] [rbp-9Ch]
  int v75; // [rsp+68h] [rbp-98h]
  int v76; // [rsp+6Ch] [rbp-94h]
  int v77; // [rsp+70h] [rbp-90h]
  unsigned int *v81; // [rsp+90h] [rbp-70h]
  _OWORD v82[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v83; // [rsp+B8h] [rbp-48h]
  _OWORD v84[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v85; // [rsp+E0h] [rbp-20h]
  int v86; // [rsp+E8h] [rbp-18h]
  HDEV v87; // [rsp+F0h] [rbp-10h]
  char v88[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v89; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v90[2]; // [rsp+108h] [rbp+8h] BYREF
  struct SFMLOGICALSURFACE *v91; // [rsp+128h] [rbp+28h]
  int v92; // [rsp+130h] [rbp+30h]
  HDEV v93; // [rsp+138h] [rbp+38h] BYREF
  char v94[8]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v95; // [rsp+148h] [rbp+48h]
  char v96; // [rsp+150h] [rbp+50h]
  __int128 v97; // [rsp+160h] [rbp+60h] BYREF
  __int128 v98; // [rsp+170h] [rbp+70h]
  __int128 v99; // [rsp+180h] [rbp+80h]
  __int128 v100; // [rsp+190h] [rbp+90h]
  __int128 v101; // [rsp+1A0h] [rbp+A0h]
  __int128 v102; // [rsp+1B0h] [rbp+B0h]
  __int128 v103; // [rsp+1C0h] [rbp+C0h]
  __int128 v104; // [rsp+1D0h] [rbp+D0h]
  __int64 v105; // [rsp+1E0h] [rbp+E0h]

  v7 = a5;
  v8 = (HSURF)a3;
  v9 = a1;
  v87 = a1;
  v10 = 1;
  v77 = 1;
  v74 = 0;
  v11 = 0;
  v12 = 0LL;
  memset(v90, 0, sizeof(v90));
  PushThreadGuardedObject(
    (__int64)v90,
    (__int64)v90,
    (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
  v91 = 0LL;
  v92 = 0;
  v14 = Gre::Base::Globals(v13);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v89, v14);
  LOBYTE(v15) = a7 != 0;
  NEEDGRELOCK::vLock((__int64)v88, v15);
  if ( !a6 || !IsDwmActive(v16) )
  {
    goto LABEL_26;
  }
  v93 = v9;
  DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v94, v17, 0, 0);
  v18 = *(_QWORD *)v14;
  v96 = 0;
  v95 = v18 + 520;
  GreAcquireSemaphoreInternal(v18 + 520);
  GrepAcquireLockValidate<7>();
  if ( !IsDwmActive(v19) )
  {
    goto LABEL_25;
  }
  v77 = 0;
  memset(v82, 0, sizeof(v82));
  PushThreadGuardedObject(
    (__int64)v82,
    (__int64)v82,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  v83 = 0LL;
  v20 = DWMSPRITEREF::hspLookupWindow(a2);
  v22 = Gre::Base::Globals(v21);
  if ( v20 )
  {
    LOBYTE(v23) = 15;
    v24 = HmgLock((__int64)v22, v20, v23, 0LL);
    v83 = v24;
  }
  else
  {
    v24 = v83;
  }
  if ( v24 )
  {
    v25 = *(_QWORD *)(v24 + 152);
    memset(v84, 0, sizeof(v84));
    PushThreadGuardedObject(
      (__int64)v84,
      (__int64)v84,
      (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
    v85 = 0LL;
    v86 = 1;
    if ( v25 )
    {
      v28 = *(_QWORD *)v25;
      if ( *(_QWORD *)v25 )
      {
        v29 = Gre::Base::Globals(v27);
        LOBYTE(v30) = 18;
        v85 = HmgLock((__int64)v29, v28, v30, 0LL);
      }
    }
    v31 = *(_QWORD *)(v25 + 184);
    if ( v31 && (unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v31 - 24)) )
    {
      W32PIDLOCK::vLockSingleThread(v31 + 248);
      if ( *(_DWORD *)(v31 + 300) )
      {
        *(_QWORD *)(v31 + 312) = a2;
        *(_QWORD *)(v31 + 320) = a3;
        *(_QWORD *)(v31 + 304) = v9;
        v40 = *(_OWORD *)(a4 + 16);
        v97 = *(_OWORD *)a4;
        v41 = *(_OWORD *)(a4 + 32);
        v98 = v40;
        v42 = *(_OWORD *)(a4 + 48);
        v99 = v41;
        v43 = *(_OWORD *)(a4 + 64);
        v100 = v42;
        v44 = *(_OWORD *)(a4 + 80);
        v101 = v43;
        v45 = *(_OWORD *)(a4 + 96);
        v102 = v44;
        v103 = v45;
        v46 = *(_QWORD *)(a4 + 128);
        v104 = *(_OWORD *)(a4 + 112);
        v105 = v46;
        v47 = v98;
        *(_OWORD *)(v31 + 328) = v97;
        v48 = v99;
        *(_OWORD *)(v31 + 344) = v47;
        v49 = v100;
        *(_OWORD *)(v31 + 360) = v48;
        v50 = v101;
        *(_OWORD *)(v31 + 376) = v49;
        v51 = v102;
        *(_OWORD *)(v31 + 392) = v50;
        v52 = v103;
        *(_OWORD *)(v31 + 408) = v51;
        v53 = v104;
        v54 = v105;
        *(_OWORD *)(v31 + 424) = v52;
        *(_OWORD *)(v31 + 440) = v53;
        *(_QWORD *)(v31 + 456) = v54;
        *(_DWORD *)(v31 + 464) = a5;
        *(_DWORD *)(v31 + 468) = a6;
        v55 = *(_DWORD *)(v31 + 88);
        if ( (v55 & 0x2000000) == 0 )
        {
          *(_DWORD *)(v31 + 88) = v55 | 0x2000000;
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState() + 96) + 4824LL), 1u);
        }
        W32PIDLOCK::vUnlockSingleThread(v31 + 248);
        SFMLOGICALSURFACEREF_vDestructor((__int64)v84);
        PopThreadGuardedObject((__int64)v84);
        if ( v83 )
        {
          _InterlockedDecrement16((volatile signed __int16 *)(v83 + 12));
        }
LABEL_35:
        v83 = 0LL;
        PopThreadGuardedObject((__int64)v82);
        ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)&v93);
        goto LABEL_28;
      }
      W32PIDLOCK::vUnlockSingleThread(v31 + 248);
      v7 = a5;
    }
    if ( *(_QWORD *)(v25 + 184) || (*(_DWORD *)(v25 + 244) & 1) != 0 )
    {
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)&v97);
      HLSURFClone = SFMLOGICALSURFACE::CreateHLSURFClone(v9, (struct SFMLOGICALSURFACE *)v25, 0, v7 & 2, 1);
      if ( HLSURFClone )
      {
        v58 = Gre::Base::Globals(v56);
        LOBYTE(v59) = 18;
        v91 = (struct SFMLOGICALSURFACE *)HmgLock((__int64)v58, HLSURFClone, v59, 0LL);
      }
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)&v97);
      v32 = v91;
      if ( !v91 )
      {
        if ( a3 )
        {
          SFMLOGICALSURFACEREF_vDestructor((__int64)v84);
          PopThreadGuardedObject((__int64)v84);
          if ( v83 )
          {
            _InterlockedDecrement16((volatile signed __int16 *)(v83 + 12));
          }
          v10 = 0;
          goto LABEL_35;
        }
        v32 = (struct SFMLOGICALSURFACE *)v25;
        SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)v25, v9, 0LL);
        v33 = (unsigned int *)(v25 + 252);
        v81 = v33;
        v34 = v33;
        goto LABEL_15;
      }
      DWMSPRITE::SetLogicalSurface((DWMSPRITE *)v24, v60, 0LL);
      DWMSPRITE::SetLogicalSurface((DWMSPRITE *)v24, v61, v32);
    }
    else
    {
      v32 = (struct SFMLOGICALSURFACE *)v25;
    }
    v33 = (unsigned int *)((char *)v32 + 252);
    v81 = (unsigned int *)((char *)v32 + 252);
    v34 = (unsigned int *)((char *)v32 + 252);
    if ( a3 )
    {
      LOBYTE(v26) = 5;
      v12 = HmgReferenceCheckLock(a3, v26, 0LL) + 24;
      SFMLOGICALSURFACE::SetShape(v32, v9, (struct _SURFOBJ *)v12);
      *v33 |= 8u;
      if ( (*(_DWORD *)(v12 + 92) & 0x800) != 0 )
      {
        v76 = *(_DWORD *)(v12 + 640);
        *(_DWORD *)(v24 + 136) = *(_DWORD *)(v12 + 636);
        *(_DWORD *)(v24 + 140) = v76;
        *(_DWORD *)(v24 + 144) |= 0x20u;
      }
      else
      {
        *(_QWORD *)(v24 + 136) = 0LL;
        *(_DWORD *)(v24 + 144) &= ~0x20u;
      }
LABEL_16:
      v35 = (Gre::Base *)(unsigned int)(*(_DWORD *)(a4 + 8) - *(_DWORD *)a4);
      v36 = *(_DWORD *)(a4 + 12) - *(_DWORD *)(a4 + 4);
      if ( v12 )
      {
        *v33 |= 1u;
        v37 = v36 + *(_DWORD *)(v24 + 60);
        v38 = (_DWORD)v35 + *(_DWORD *)(v24 + 56);
      }
      else
      {
        v37 = *(_DWORD *)(v24 + 60);
        v38 = *(_DWORD *)(v24 + 56);
      }
      *(_DWORD *)(v24 + 64) = v38;
      *(_DWORD *)(v24 + 68) = v37;
      if ( (*v33 & 1) != 0
        && (LOBYTE(v35) = (*v33 & 8) != 0, ((unsigned __int8)v35 & ((*(_BYTE *)(v24 + 144) & 0x10) == 0)) != 0) )
      {
        v62 = Gre::Base::Globals(v35);
        SFMLOGICALSURFACE::StartSfmStateTracking(v32, v9, *((struct SfmState **)v62 + 543));
        v63 = (_DWORD *)*((_QWORD *)v32 + 23);
        if ( v63 )
        {
          v73 = v63[8];
          v75 = v63[9];
          if ( (v63[23] & 1) != 0 )
          {
            v74 = 2;
          }
          else if ( (v63[22] & 0x800) != 0 )
          {
            v74 = 1;
          }
        }
        else
        {
          v74 = 0;
          v73 = 0;
          v75 = 0;
        }
        v64 = *(_DWORD *)(v24 + 144);
        v65 = *(_QWORD *)(v24 + 104);
        v66 = *(_DWORD *)(v24 + 124);
        *(_QWORD *)(v24 + 104) = 0LL;
        v67 = *v33;
        v68 = *(_QWORD *)v32;
        v69 = *(_QWORD *)v24;
        v70 = v67 & 0xC | v64 & 1 | (2 * (v67 & 1 | v64 & 0x40 | (4 * (v64 & 0xE))));
        v71 = (void *)UserReferenceDwmApiPort();
        updated = DwmAsyncUpdateSprite(v71, v69, v68, v70, v24 + 72, (__int128 *)a4, v74, v73, v75, v66 >= 1, v65);
        v9 = v87;
        *v81 &= ~8u;
        v11 = updated >= 0;
      }
      else
      {
        v11 = 1;
      }
      if ( *(int *)(v24 + 124) >= 1 )
      {
        CheckAndProcessWindowResizeComplete((struct DWMSPRITE *)v24, 0, 0LL);
      }
      SFMLOGICALSURFACEREF_vDestructor((__int64)v84);
      PopThreadGuardedObject((__int64)v84);
      if ( v83 )
      {
        _InterlockedDecrement16((volatile signed __int16 *)(v83 + 12));
      }
      goto LABEL_24;
    }
LABEL_15:
    *v33 = *v34 & 0xFFFFFFF6;
    goto LABEL_16;
  }
LABEL_24:
  v83 = 0LL;
  PopThreadGuardedObject((__int64)v82);
  v8 = (HSURF)a3;
LABEL_25:
  ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)&v93);
  if ( v77 )
  {
LABEL_26:
    v11 = GdiHintSpriteShape(v9, (HWND)a2, v8, 0, 0);
  }
  v10 = v11;
LABEL_28:
  NEEDGRELOCK::vUnlock((__int64)v88);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v89);
  SFMLOGICALSURFACEREF_vDestructor((__int64)v90);
  PopThreadGuardedObject((__int64)v90);
  return v10;
}
