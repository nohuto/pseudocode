/*
 * XREFs of bMigrateSurfaceForConversion
 * Callers:
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1?$HmgShareLockResult@VSURFACE@@@@QEAA@XZ
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?bStockSurface@SURFACE@@QEAAHXZ
 *     ?bUnMap@SURFREFVIEW@@QEAAHXZ
 *     ?bUnMapImmediate@SURFACE@@QEAAHXZ
 *     ?GetFirstLSurf@SURFACE@@QEAAPEAVSFMLOGICALSURFACE@@XZ
 *     ?HmgLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@XZ
 *     ?set_AppContainerW32PID@SURFACE@@QEAAXK@Z
 *     ?SwapShareCount@OBJECT@@SAXPEAV1@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HmgDecrementShareReferenceCount
 *     HmgIncrementShareReferenceCount
 *     HmgQueryAltLock
 *     HmgSwapLockedHandleContents
 *     IsvSpDwmMigrateLSurfShapeReferenceSupported
 *     MulReplaceRedirectionChild
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 *     SFMLOGICALSURFACE_CreateHLSURFCloneWrap
 *     vSpDwmMigrateLSurfShapeReferenceWrap
 *     vSpDwmMigrateSpriteLSurfReferenceWrap
 */

__int64 __fastcall bMigrateSurfaceForConversion(SURFACE *this, SURFACE *a2, int a3, _DWORD *a4)
{
  char *v4; // rbx
  SURFACE *v5; // r14
  __int64 v9; // r12
  SURFACE *v10; // r15
  unsigned __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // eax
  SURFACE *v14; // r13
  __int64 v15; // rbx
  unsigned __int16 AltLock; // bx
  unsigned __int16 v17; // ax
  struct SFMLOGICALSURFACE *FirstLSurf; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int16 v25; // dx
  __int16 v26; // dx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int64 v52; // rax
  __int128 v53; // xmm0
  __int128 v54; // xmm2
  __int128 v55; // xmm3
  int v56; // edx
  int v57; // edx
  int v58; // edx
  int v59; // edx
  int v60; // edx
  int v61; // ebx
  __int64 v62; // rcx
  __int64 v63; // rbx
  __int64 v64; // rax
  struct SFMLOGICALSURFACE *v65; // rbx
  int (*v67)(void); // rax
  __int64 (__fastcall *HLSURFCloneWrap)(__int64, __int64, _QWORD); // rax
  __int64 v69; // rcx
  unsigned int v70; // ebx
  __int64 SessionState; // rax
  __int64 v72; // rax
  unsigned __int16 v73; // bx
  unsigned __int16 v74; // ax
  int (*v75)(void); // rax
  __int64 v76; // rbx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rax
  BOOL (__stdcall *v80)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  char *v81; // rcx
  __int64 v82; // rax
  int v83; // xmm1_4
  int v84; // xmm0_4
  int (*v85)(void); // rax
  BOOL v87; // [rsp+40h] [rbp-C0h]
  int v88; // [rsp+44h] [rbp-BCh]
  int v89; // [rsp+48h] [rbp-B8h]
  SURFACE *v90; // [rsp+50h] [rbp-B0h] BYREF
  int v91; // [rsp+58h] [rbp-A8h]
  SURFACE *v92; // [rsp+60h] [rbp-A0h] BYREF
  int v93; // [rsp+68h] [rbp-98h]
  __int64 v94; // [rsp+70h] [rbp-90h]
  _DWORD *v95; // [rsp+78h] [rbp-88h]
  struct SFMLOGICALSURFACE *v96; // [rsp+80h] [rbp-80h]
  _OWORD v97[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v98; // [rsp+A8h] [rbp-58h]
  int v99; // [rsp+B0h] [rbp-50h]
  __int64 v100; // [rsp+B8h] [rbp-48h] BYREF
  int v101; // [rsp+C0h] [rbp-40h]
  int v102; // [rsp+C4h] [rbp-3Ch]
  _BYTE v103[48]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v104; // [rsp+100h] [rbp+0h]
  __int128 v105; // [rsp+110h] [rbp+10h]
  __int128 v106; // [rsp+120h] [rbp+20h]
  __int128 v107; // [rsp+130h] [rbp+30h]
  __int128 v108; // [rsp+140h] [rbp+40h]
  __int128 v109; // [rsp+150h] [rbp+50h]
  __int128 v110; // [rsp+160h] [rbp+60h]
  __int64 v111; // [rsp+170h] [rbp+70h]

  v4 = (char *)this + 24;
  v5 = 0LL;
  v101 = *((_DWORD *)this + 14);
  v102 = *((_DWORD *)this + 15);
  v95 = a4;
  v100 = 0LL;
  v92 = 0LL;
  LODWORD(v9) = 1;
  v10 = 0LL;
  v11 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
  if ( v11 )
  {
    v10 = (SURFACE *)(v11 - 24);
    v93 = SURFACE::Map(v11 - 24);
    if ( v93 == 2 )
    {
      v10 = 0LL;
    }
    v92 = v10;
  }
  v90 = 0LL;
  if ( a2 )
  {
    if ( a2 != (SURFACE *)-24LL )
    {
      v5 = a2;
      v90 = a2;
      v91 = SURFACE::Map((__int64)a2);
      if ( v91 == 2 )
      {
        v5 = 0LL;
        v90 = 0LL;
      }
    }
  }
  *a4 = 0;
  v12 = *(_QWORD *)(W32GetSessionState(v11) + 88);
  v13 = *((_DWORD *)this + 28);
  v94 = v12;
  if ( (v13 & 0x100000) != 0 || v13 < 0 )
  {
    if ( v5 )
    {
      SURFACE::bUnMapImmediate(v5);
    }
    v90 = 0LL;
    if ( v10 )
    {
      SURFACE::bUnMapImmediate(v10);
    }
    v92 = 0LL;
    goto LABEL_73;
  }
  if ( *((_WORD *)v4 + 38) == 3 )
  {
LABEL_12:
    v14 = this;
    goto LABEL_13;
  }
  if ( *((_WORD *)a2 + 50) != 3 )
  {
    if ( (v13 & 0x400000) != 0 )
    {
      goto LABEL_12;
    }
    if ( !_bittest((const signed __int32 *)a2 + 28, 0x16u) )
    {
LABEL_73:
      SURFREFVIEW::bUnMap(&v90);
      SURFREFVIEW::bUnMap(&v92);
      return 0LL;
    }
  }
  v14 = a2;
LABEL_13:
  v15 = *((_QWORD *)v14 + 6);
  if ( (*(_DWORD *)(v15 + 40) & 0x20000) != 0 )
  {
    *((_DWORD *)this + 29) |= 0x10u;
  }
  if ( a3
    || ((*((_DWORD *)v14 + 28) & 0x400) == 0
      ? (v80 = EngCopyBits)
      : (v80 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v15 + 2832)),
        !a2 ? (v81 = 0LL) : (v81 = (char *)a2 + 24),
        ((unsigned int (__fastcall *)(char *, char *, _QWORD, __int64, __int64 *, __int64 *))v80)(
          v81,
          (char *)this + 24,
          0LL,
          v12 + 4664,
          &v100,
          &v100)) )
  {
    if ( (*(_DWORD *)(v15 + 40) & 0x20000) != 0 )
    {
      *((_DWORD *)this + 29) &= ~0x10u;
    }
    v89 = *((_DWORD *)this + 29) & 0x80;
    v87 = SURFACE::bStockSurface(this);
    AltLock = HmgQueryAltLock(*((_QWORD *)this + 4));
    v17 = HmgQueryAltLock(*((_QWORD *)a2 + 4));
    if ( (unsigned int)HmgSwapLockedHandleContents(*((_QWORD *)this + 4), AltLock, *((_QWORD *)a2 + 4), v17, 5) )
    {
      v88 = 0;
      memset(v97, 0, sizeof(v97));
      PushThreadGuardedObject(
        v97,
        (__int64)v97,
        (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
      v98 = 0LL;
      v99 = 0;
      FirstLSurf = SURFACE::GetFirstLSurf(this);
      v96 = FirstLSurf;
      v19 = (__int64)FirstLSurf;
      if ( FirstLSurf )
      {
        v88 = -__CFSHR__(*((_DWORD *)FirstLSurf + 61), 3);
        if ( __CFSHR__(*((_DWORD *)FirstLSurf + 61), 3) )
        {
          ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v103);
          v67 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 736LL);
          if ( v67
            && v67() >= 0
            && (HLSURFCloneWrap = SFMLOGICALSURFACE_CreateHLSURFCloneWrap(*((_QWORD *)this + 6), v19),
                v70 = (unsigned int)HLSURFCloneWrap,
                HLSURFCloneWrap) )
          {
            SessionState = W32GetSessionState(v69);
            v72 = HmgLock(*(_QWORD *)(SessionState + 88), v70, 18, 0);
            v98 = v72;
          }
          else
          {
            v72 = v98;
          }
          v9 = v72 != 0;
          ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v103);
          if ( !(_DWORD)v9 )
          {
            goto LABEL_47;
          }
        }
      }
      OBJECT::SwapShareCount(this, a2);
      v20 = *((_QWORD *)this + 4);
      *((_QWORD *)this + 70) = a2;
      *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
      v21 = *((_QWORD *)a2 + 18);
      *((_QWORD *)a2 + 4) = v20;
      v22 = *((_QWORD *)this + 18);
      *((_QWORD *)this + 18) = v21;
      v23 = *((_QWORD *)a2 + 20);
      *((_QWORD *)a2 + 18) = v22;
      v24 = *((_QWORD *)this + 20);
      *((_QWORD *)this + 20) = v23;
      v25 = *((_WORD *)a2 + 7);
      *((_QWORD *)a2 + 20) = v24;
      LOWORD(v24) = v25 & 0x70;
      v26 = *((_WORD *)this + 7) & 0x70 | v25 & 0x80;
      *((_WORD *)this + 7) = *((_WORD *)this + 7) & 0x80 | v24;
      LODWORD(v23) = *((_DWORD *)a2 + 42);
      *((_WORD *)a2 + 7) = v26;
      LODWORD(v24) = *((_DWORD *)this + 42);
      *((_DWORD *)this + 42) = v23;
      v27 = *((_QWORD *)a2 + 22);
      *((_DWORD *)a2 + 42) = v24;
      v28 = *((_QWORD *)this + 22);
      *((_QWORD *)this + 22) = v27;
      v29 = *((_QWORD *)a2 + 19);
      *((_QWORD *)a2 + 22) = v28;
      v30 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 19) = v29;
      v31 = *((_QWORD *)a2 + 16);
      *((_QWORD *)a2 + 19) = v30;
      v32 = *((_QWORD *)this + 16);
      *((_QWORD *)this + 16) = v31;
      LODWORD(v31) = *((_DWORD *)a2 + 80);
      *((_QWORD *)a2 + 16) = v32;
      LODWORD(v32) = *((_DWORD *)this + 80);
      *((_DWORD *)this + 80) = v31;
      LODWORD(v31) = *((_DWORD *)a2 + 81);
      *((_DWORD *)a2 + 80) = v32;
      LODWORD(v32) = *((_DWORD *)this + 81);
      *((_DWORD *)this + 81) = v31;
      *((_DWORD *)a2 + 81) = v32;
      v33 = *((_QWORD *)this + 61);
      v34 = *(_OWORD *)((char *)this + 344);
      *(_OWORD *)v103 = *(_OWORD *)((char *)this + 328);
      v35 = *(_OWORD *)((char *)this + 360);
      *(_OWORD *)&v103[16] = v34;
      v36 = *(_OWORD *)((char *)this + 376);
      *(_OWORD *)&v103[32] = v35;
      v37 = *(_OWORD *)((char *)this + 392);
      v104 = v36;
      v38 = *(_OWORD *)((char *)this + 408);
      v105 = v37;
      v39 = *(_OWORD *)((char *)this + 424);
      v106 = v38;
      v40 = *(_OWORD *)((char *)this + 440);
      v107 = v39;
      v41 = *(_OWORD *)((char *)this + 456);
      v108 = v40;
      v42 = *(_OWORD *)((char *)this + 472);
      v109 = v41;
      v110 = v42;
      v111 = v33;
      *(_OWORD *)((char *)this + 328) = *(_OWORD *)((char *)a2 + 328);
      *(_OWORD *)((char *)this + 344) = *(_OWORD *)((char *)a2 + 344);
      *(_OWORD *)((char *)this + 360) = *(_OWORD *)((char *)a2 + 360);
      *(_OWORD *)((char *)this + 376) = *(_OWORD *)((char *)a2 + 376);
      *(_OWORD *)((char *)this + 392) = *(_OWORD *)((char *)a2 + 392);
      *(_OWORD *)((char *)this + 408) = *(_OWORD *)((char *)a2 + 408);
      *(_OWORD *)((char *)this + 424) = *(_OWORD *)((char *)a2 + 424);
      *(_OWORD *)((char *)this + 440) = *(_OWORD *)((char *)a2 + 440);
      *(_OWORD *)((char *)this + 456) = *(_OWORD *)((char *)a2 + 456);
      *(_OWORD *)((char *)this + 472) = *(_OWORD *)((char *)a2 + 472);
      *((_QWORD *)this + 61) = *((_QWORD *)a2 + 61);
      v43 = *(_OWORD *)&v103[16];
      *(_OWORD *)((char *)a2 + 328) = *(_OWORD *)v103;
      v44 = *(_OWORD *)&v103[32];
      *(_OWORD *)((char *)a2 + 344) = v43;
      v45 = v104;
      *(_OWORD *)((char *)a2 + 360) = v44;
      v46 = v105;
      *(_OWORD *)((char *)a2 + 376) = v45;
      v47 = v106;
      *(_OWORD *)((char *)a2 + 392) = v46;
      v48 = v107;
      *(_OWORD *)((char *)a2 + 408) = v47;
      v49 = v108;
      *(_OWORD *)((char *)a2 + 424) = v48;
      v50 = v109;
      *(_OWORD *)((char *)a2 + 440) = v49;
      v51 = v110;
      v52 = v111;
      *(_OWORD *)((char *)a2 + 456) = v50;
      v53 = *((_OWORD *)a2 + 31);
      *(_OWORD *)((char *)a2 + 472) = v51;
      *((_QWORD *)a2 + 61) = v52;
      v54 = *((_OWORD *)this + 31);
      v55 = *((_OWORD *)this + 32);
      *((_OWORD *)this + 31) = v53;
      *((_OWORD *)this + 32) = *((_OWORD *)a2 + 32);
      LODWORD(v52) = *((_DWORD *)a2 + 28);
      *((_OWORD *)a2 + 31) = v54;
      *((_OWORD *)a2 + 32) = v55;
      v56 = *((_DWORD *)this + 28);
      *((_DWORD *)this + 28) = v52 ^ (v56 ^ v52) & 0x3B5EF;
      *((_DWORD *)a2 + 28) = v56 ^ (*((_DWORD *)a2 + 28) ^ v56) & 0x3B5EF;
      v57 = *((_DWORD *)this + 29);
      *((_DWORD *)this + 29) = v57 ^ (*((_DWORD *)a2 + 29) ^ v57) & 0x7FFF;
      *((_DWORD *)a2 + 29) ^= (v57 ^ *((_DWORD *)a2 + 29)) & 0x7FFF;
      v58 = *((_DWORD *)this + 28);
      *((_DWORD *)this + 28) = v58 ^ (*((_DWORD *)a2 + 28) ^ v58) & 0xE00000;
      *((_DWORD *)a2 + 28) ^= (v58 ^ *((_DWORD *)a2 + 28)) & 0xE00000;
      v59 = *((_DWORD *)this + 29);
      *((_DWORD *)this + 29) = v59 ^ (*((_DWORD *)a2 + 29) ^ v59) & 0x390D;
      LODWORD(v32) = v59 ^ *((_DWORD *)a2 + 29);
      v60 = *((_DWORD *)a2 + 160);
      *((_DWORD *)a2 + 29) ^= v32 & 0x390D;
      v61 = *((_DWORD *)this + 160);
      SURFACE::set_AppContainerW32PID(this, v60);
      SURFACE::set_AppContainerW32PID(a2, v61);
      if ( (*((_DWORD *)this + 29) & 0x800) != 0 )
      {
        v82 = *(_QWORD *)((char *)this + 668);
        v83 = *((_DWORD *)this + 166);
        v84 = *((_DWORD *)this + 165);
        *((_DWORD *)a2 + 29) |= 0x800u;
        *((_DWORD *)a2 + 165) = v84;
        *((_DWORD *)a2 + 166) = v83;
        *(_QWORD *)((char *)a2 + 668) = v82;
      }
      if ( v87 )
      {
        *((_WORD *)this + 51) &= ~0x200u;
        if ( (*(_DWORD *)a2 & 0x800000) != 0 )
        {
          *((_WORD *)a2 + 51) |= 0x200u;
        }
        *v95 = 1;
      }
      if ( v96 )
      {
        memset(v103, 0, 32);
        PushThreadGuardedObject(
          v103,
          (__int64)v103,
          (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
        v63 = *(_QWORD *)v96;
        *(_QWORD *)&v103[32] = 0LL;
        *(_DWORD *)&v103[40] = 1;
        if ( v63 )
        {
          v64 = W32GetSessionState(v62);
          *(_QWORD *)&v103[32] = HmgLock(*(_QWORD *)(v64 + 88), v63, 18, 0);
        }
        if ( v88 )
        {
          v75 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 640LL);
          if ( v75 )
          {
            if ( v75() >= 0 )
            {
              vSpDwmMigrateSpriteLSurfReferenceWrap(*((_QWORD *)v14 + 6), *(__int64 *)&v103[32], (__int64)a2, v98);
            }
          }
        }
        while ( 1 )
        {
          v65 = SURFACE::GetFirstLSurf(this);
          if ( !v65 )
          {
            break;
          }
          if ( (int)IsvSpDwmMigrateLSurfShapeReferenceSupported() >= 0 )
          {
            vSpDwmMigrateLSurfShapeReferenceWrap(*((_QWORD *)v14 + 6), (__int64)v65, (__int64)a2);
          }
        }
        SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v103);
      }
      if ( (*((_DWORD *)a2 + 29) & 4) != 0 )
      {
        *(_QWORD *)v103 = HmgShareLock(v94, *((_QWORD *)a2 + 18), 5, 1);
        memset(&v103[8], 0, 32);
        PushThreadGuardedObject(
          &v103[8],
          (__int64)v103,
          (__int64)UnexpectedThreadTerminationHandler<HmgShareLockResult<SURFACE>>::OnUnexpectedThreadTerminationStatic);
        if ( *(_QWORD *)v103 )
        {
          if ( *(_QWORD *)(*(_QWORD *)v103 + 24LL) )
          {
            v85 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 672LL);
            if ( v85 )
            {
              if ( v85() >= 0 )
              {
                MulReplaceRedirectionChild(*(_QWORD *)(*(_QWORD *)v103 + 24LL), (__int64)this + 24, (__int64)a2 + 24);
              }
            }
          }
        }
        HmgShareLockResult<SURFACE>::~HmgShareLockResult<SURFACE>((__int64)v103);
      }
      if ( v89 )
      {
        HmgDecrementShareReferenceCount(v94, (int *)this);
        HmgIncrementShareReferenceCount(v94, (int *)a2);
      }
      if ( *((_DWORD *)this + 2) )
      {
        *v95 = 1;
      }
      else
      {
        v76 = *((_QWORD *)this + 4);
        UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v103);
        *(_QWORD *)&v103[32] = HmgShareLock(v94, v76, 5, 0);
        if ( v5 )
        {
          SURFACE::bUnMapImmediate(v5);
        }
        v5 = 0LL;
        if ( v10 )
        {
          SURFACE::bUnMapImmediate(v10);
        }
        v10 = 0LL;
        LODWORD(v9) = SURFACE::bDeleteSurface(*(__int64 *)&v103[32], v94, 0, 0);
        if ( (_DWORD)v9 )
        {
          v78 = 0LL;
          *(_QWORD *)&v103[32] = 0LL;
        }
        else
        {
          v78 = *(_QWORD *)&v103[32];
          *((_QWORD *)this + 70) = 0LL;
        }
        if ( v78 )
        {
          v79 = W32GetSessionState(v77);
          HmgDecrementShareReferenceCount(*(_QWORD *)(v79 + 88), *(int **)&v103[32]);
        }
        PopThreadGuardedObject(v103);
      }
      if ( !(_DWORD)v9 )
      {
LABEL_47:
        v73 = HmgQueryAltLock(*((_QWORD *)this + 4));
        v74 = HmgQueryAltLock(*((_QWORD *)a2 + 4));
        HmgSwapLockedHandleContents(*((_QWORD *)a2 + 4), v74, *((_QWORD *)this + 4), v73, 5);
      }
      SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v97);
      if ( (_DWORD)v9 )
      {
        goto LABEL_36;
      }
    }
    else
    {
      LODWORD(v9) = 0;
    }
    if ( v87 )
    {
      *((_WORD *)a2 + 51) &= ~0x200u;
      if ( (*(_DWORD *)this & 0x800000) != 0 )
      {
        *((_WORD *)this + 51) |= 0x200u;
      }
    }
  }
  else
  {
    LODWORD(v9) = 0;
  }
LABEL_36:
  if ( v5 )
  {
    SURFACE::bUnMapImmediate(v5);
  }
  v90 = 0LL;
  if ( v10 )
  {
    SURFACE::bUnMapImmediate(v10);
  }
  v92 = 0LL;
  SURFREFVIEW::bUnMap(&v90);
  SURFREFVIEW::bUnMap(&v92);
  return (unsigned int)v9;
}
