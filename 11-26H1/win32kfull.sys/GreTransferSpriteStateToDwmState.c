/*
 * XREFs of GreTransferSpriteStateToDwmState
 * Callers:
 *     zzzComposeDesktop
 * Callees:
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 *     ??0GreAcquireUnownedDMCLockShared@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bNeedRenderHint@@YAHAEAVPDEVOBJ@@@Z
 *     ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 *     ?GdiDeleteSprite@@YAJPEAUHDEV__@@PEAUHWND__@@PEAX@Z
 *     ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 *     ?GetRedirectionInfo@SFMLOGICALSURFACE@@QEAAXPEAW4_HLSURF_REDIRECTIONSTYLE@@PEAK1PEAPEAXPEAU_LUID@@@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     ?LockSpriteObj@DWMSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 *     ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 *     ?uiCookie@SFMLOGICALSURFACE@@QEBA_KXZ
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DwmAsyncCreateSprite
 *     DwmAsyncUpdateSprite
 *     GreDeleteSprite
 *     memset_0
 *     UserGetMiniWinInfo
 *     UserIsWindowOnDesktopAndComposed
 *     UserIsWindowWithNoRedirectionBitmap
 */

__int64 __fastcall GreTransferSpriteStateToDwmState(Gre::Base *a1, __int64 a2)
{
  __int64 v2; // r14
  int v4; // edi
  _ERESOURCE **v5; // rbx
  HDEV v6; // r12
  __int64 v7; // r12
  Gre::Base *v8; // rcx
  __int64 v9; // r8
  unsigned int i; // ecx
  __int64 DwmSpriteObj; // rax
  __int64 v12; // r15
  __int64 *v13; // rax
  __int64 v14; // r14
  __int64 v15; // rdx
  int v16; // r8d
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rsi
  BOOL (__stdcall *v25)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rbx
  __int64 v26; // rbx
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rdx
  int v30; // esi
  __int64 v31; // r8
  __int64 v32; // r9
  void *v33; // rax
  __int64 v34; // rdx
  Gre::Base *v35; // rcx
  struct Gre::Base::SESSION_GLOBALS *v36; // rax
  int v37; // ecx
  __int64 v38; // r14
  int v39; // eax
  SFMLOGICALSURFACE *v40; // rbx
  int v41; // esi
  int v42; // r15d
  __int64 v43; // rcx
  int v44; // edx
  __int64 v45; // rbx
  int v46; // r15d
  int v47; // eax
  __int64 v48; // rdx
  int v49; // r15d
  __int64 v50; // rdi
  __int64 v51; // r8
  __int64 v52; // r9
  void *v53; // rax
  bool v54; // sf
  bool v55; // of
  struct DWMSPRITE *v56; // rsi
  int updated; // eax
  SFMLOGICALSURFACE *v58; // rbx
  __int64 v59; // rax
  struct Gre::Base::SESSION_GLOBALS *v60; // r14
  unsigned int v61; // esi
  _QWORD *v62; // rcx
  _QWORD *v63; // rbx
  __int64 v64; // r8
  __int64 v65; // rbx
  __int64 v66; // rdi
  __int64 v67; // rbx
  __int64 v68; // rcx
  __int64 v69; // rdi
  int v71; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v72; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v73; // [rsp+68h] [rbp-98h] BYREF
  int v74; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v75; // [rsp+70h] [rbp-90h] BYREF
  SFMLOGICALSURFACE *v76; // [rsp+78h] [rbp-88h] BYREF
  __int64 v77; // [rsp+80h] [rbp-80h] BYREF
  struct DWMSPRITE *v78; // [rsp+88h] [rbp-78h]
  __int64 v79; // [rsp+90h] [rbp-70h]
  Gre::Base *v80; // [rsp+98h] [rbp-68h] BYREF
  __int64 v81; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v82[2]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v83[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v84; // [rsp+D8h] [rbp-28h]
  _BYTE v85[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v86; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v87; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v88; // [rsp+100h] [rbp+0h]
  __int64 v89; // [rsp+108h] [rbp+8h] BYREF
  __int64 v90; // [rsp+110h] [rbp+10h] BYREF
  __int64 v91; // [rsp+118h] [rbp+18h]
  _BYTE v92[32]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v93; // [rsp+140h] [rbp+40h]
  __int64 v94; // [rsp+148h] [rbp+48h] BYREF
  int v95; // [rsp+150h] [rbp+50h]
  int v96; // [rsp+154h] [rbp+54h]
  struct tagRECT v97; // [rsp+158h] [rbp+58h] BYREF
  __int128 v98[9]; // [rsp+170h] [rbp+70h] BYREF

  v79 = a2;
  v80 = a1;
  v2 = a2;
  v4 = 1;
  if ( !a1 )
  {
    return 0LL;
  }
  v5 = (_ERESOURCE **)Gre::Base::Globals(a1);
  GreAcquireUnownedDMCLockShared::GreAcquireUnownedDMCLockShared((GreAcquireUnownedDMCLockShared *)v85, v5);
  SEMOBJ<2>::SEMOBJ<2>(&v86, v5);
  SEMOBJ<3>::SEMOBJ<3>(&v87, v5);
  v88 = *((_QWORD *)a1 + 7);
  GreAcquireSemaphoreInternal(v88);
  GrepAcquireLockValidate<4>();
  SEMOBJ<6>::SEMOBJ<6>(&v89, v5);
  SEMOBJ<7>::SEMOBJ<7>(&v90, v5);
  v91 = *((_QWORD *)a1 + 6);
  GreAcquireSemaphoreInternal(v91);
  GrepAcquireLockValidate<8>();
  v6 = (HDEV)((char *)a1 + 80);
  if ( *((_DWORD *)a1 + 35) )
  {
    v6 = (HDEV)(**((_QWORD **)a1 + 18) + 80LL);
  }
  v7 = *((_QWORD *)v6 + 1);
  v75 = 0;
  v73 = 0;
  v72 = 0;
  v74 = 0;
  while ( v7 )
  {
    v8 = *(Gre::Base **)(v7 + 72);
    if ( v8 && (unsigned int)UserIsWindowOnDesktopAndComposed((int)v8, v2) )
    {
      if ( *((_DWORD *)a1 + 35) && (*(_DWORD *)v7 & 0x20) == 0 )
      {
        v9 = *(_QWORD *)(v7 + 8);
        for ( i = 0; i < *(_DWORD *)(v9 + 20); ++i )
        {
          if ( (**(_DWORD **)(v9 + 8LL * i + 24) & 0x20) != 0 )
          {
            v7 = *(_QWORD *)(v9 + 8LL * i + 24);
            break;
          }
        }
      }
      UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v83);
      v84 = 0LL;
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v98);
      DwmSpriteObj = hspCreateDwmSpriteObj(*(Gre::Base **)(v7 + 72), v2, a1, 0);
      DWMSPRITEREF::LockSpriteObj((DWMSPRITEREF *)v83, DwmSpriteObj);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v98);
      v12 = v84;
      v78 = (struct DWMSPRITE *)v84;
      if ( v84 )
      {
        v13 = *(__int64 **)(v7 + 16);
        v4 = 1;
        v14 = *(_QWORD *)(v84 + 152);
        v76 = (SFMLOGICALSURFACE *)v14;
        v15 = *v13;
        *(_DWORD *)(v84 + 56) = *(_DWORD *)(v7 + 112) + *(_DWORD *)(*v13 + 2576);
        *(_DWORD *)(v12 + 60) = *(_DWORD *)(v15 + 2580) + *(_DWORD *)(v7 + 116);
        v16 = *(_DWORD *)(v7 + 112) + *(_DWORD *)(v15 + 2576);
        *(_DWORD *)(v12 + 64) = v16;
        v17 = (unsigned int)(*(_DWORD *)(v7 + 116) + *(_DWORD *)(v15 + 2580));
        *(_DWORD *)(v12 + 68) = v17;
        *(_QWORD *)(v12 + 72) = *(_QWORD *)(v7 + 224);
        *(_DWORD *)(v12 + 80) = *(_DWORD *)(v7 + 232);
        if ( (*(_DWORD *)v7 & 1) != 0
          || (*(_DWORD *)v7 & 0x10) != 0
          || *(_DWORD *)(v7 + 80) >= *(_DWORD *)(v7 + 88)
          || (v18 = 1, *(_DWORD *)(v7 + 84) >= *(_DWORD *)(v7 + 92)) )
        {
          v18 = 0;
        }
        *(_DWORD *)(v12 + 144) = v18 | *(_DWORD *)(v12 + 144) & 0xFFFFFFFE;
        v19 = *(_QWORD *)(v7 + 128);
        if ( v19 )
        {
          *(_DWORD *)(v12 + 64) = v16 + *(_DWORD *)(v19 + 32);
          *(_DWORD *)(v12 + 68) = v17 + *(_DWORD *)(*(_QWORD *)(v7 + 128) + 36LL);
          v20 = *(_QWORD *)(v7 + 240);
          if ( v20 )
          {
            LOBYTE(v17) = 5;
            v21 = HmgReferenceCheckLock(v20, v17, 0LL);
            SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)v14, a1, (struct _SURFOBJ *)(v21 + 24));
            *(_DWORD *)(v14 + 252) |= 1u;
            *(_DWORD *)(v14 + 252) = *(_DWORD *)(v14 + 252) & 0xFFFFFFBF | (*(_DWORD *)v7 >> 1) & 0x40;
          }
          else
          {
            SpCreateSurface((__int64)v92, (__int64)a1, (unsigned int *)(*(_QWORD *)(v7 + 128) + 32LL));
            if ( v93 )
            {
              SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)v14, a1, (struct _SURFOBJ *)(v93 + 24));
              v22 = *(_QWORD *)(v14 + 184);
              v82[0] = 0LL;
              SURFREFVIEW::bMap((__int64)v82, v22);
              if ( v82[0] )
              {
                v23 = *(_QWORD *)(v7 + 128);
                v24 = *(_QWORD *)(v14 + 184);
                v94 = 0LL;
                v95 = *(_DWORD *)(v23 + 32);
                v96 = *(_DWORD *)(v23 + 36);
                v77 = 0LL;
                if ( (*(_DWORD *)(v24 + 88) & 0x400) != 0 )
                {
                  v25 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)a1 + 354);
                }
                else
                {
                  v25 = EngCopyBits;
                }
                if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)&v80) )
                {
                  v25 = RedirCopyBits;
                }
                if ( *(_BYTE *)(v12 + 134) )
                {
                  SURFACE::set_AppContainerW32PID(v24 - 24, *(unsigned int *)(v12 + 120));
                }
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64 *, __int64 *))v25)(
                  *(_QWORD *)(v14 + 184),
                  *(_QWORD *)(v7 + 128),
                  0LL,
                  0LL,
                  &v94,
                  &v77);
              }
              SURFREFVIEW::bUnMap((__int64)v82);
            }
            else
            {
              v4 = 0;
            }
            SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v92);
          }
        }
        if ( v4 )
        {
          memset_0(v98, 0, 0x88uLL);
          v71 = 39168;
          v81 = v12 + 88;
          if ( v12 != -88 )
          {
            GreAcquirePushLockExclusive(v12 + 88);
          }
          UserGetMiniWinInfo(*(_QWORD *)(v12 + 40), (struct tagMINIWINDOWINFO *)v98, &v71);
          v26 = *(_QWORD *)(v12 + 40);
          v27 = *(_QWORD *)v12;
          v28 = *(_DWORD *)(v12 + 144) & 1;
          v29 = *(_DWORD *)(v14 + 252) & 0xC;
          v30 = v29 | v28 | (2
                           * (*(_DWORD *)(v14 + 252) & 1 | *(_DWORD *)(v12 + 144) & 0x40 | (4
                                                                                          * (*(_DWORD *)(v12 + 144) & 0xE))));
          v33 = (void *)UserReferenceDwmApiPort(v28, v29, v31, v32);
          if ( (int)DwmAsyncCreateSprite(v33, v27, v26, (__int128 *)(v12 + 56), v30, v98, v71) < 0 )
          {
            v4 = 0;
          }
          else
          {
            v4 = 1;
            if ( *(_QWORD *)(v14 + 184) || (unsigned int)UserIsWindowWithNoRedirectionBitmap(*(_QWORD *)(v7 + 72), v34) )
            {
              *(_DWORD *)(v14 + 252) |= 8u;
              v36 = Gre::Base::Globals(v35);
              SFMLOGICALSURFACE::StartSfmStateTracking(
                (SFMLOGICALSURFACE *)v14,
                (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a1,
                *((struct SfmState **)v36 + 543));
              SFMLOGICALSURFACE::GetRedirectionInfo(
                (SFMLOGICALSURFACE *)v14,
                (enum _HLSURF_REDIRECTIONSTYLE *)&v74,
                &v73,
                &v72,
                0LL,
                0LL);
              v37 = *(_DWORD *)(v12 + 144);
              v38 = *(_QWORD *)(v12 + 104);
              v39 = v37 & 0x40;
              v40 = v76;
              *(_QWORD *)(v12 + 104) = 0LL;
              v41 = *(_DWORD *)(v12 + 124);
              v42 = v37 & 0xE;
              v43 = v37 & 1;
              v44 = *((_DWORD *)v40 + 63);
              v45 = *(_QWORD *)v40;
              v46 = v39 | (4 * v42);
              v47 = v44 & 1;
              v48 = v44 & 0xC;
              v49 = v48 | v43 | (2 * (v47 | v46));
              v50 = *(_QWORD *)v78;
              v53 = (void *)UserReferenceDwmApiPort(v43, v48, v51, v52);
              v55 = __OFSUB__(v41, 1);
              v54 = v41 - 1 < 0;
              v56 = v78;
              updated = DwmAsyncUpdateSprite(v53, v50, v45, v49, (__int64)v78 + 72, v98, v74, v73, v72, v54 == v55, v38);
              v58 = v76;
              v4 = updated >= 0;
              *((_DWORD *)v76 + 63) &= ~8u;
              if ( updated >= 0 )
              {
                v76 = (SFMLOGICALSURFACE *)((char *)v58 + 256);
                if ( v58 != (SFMLOGICALSURFACE *)-256LL )
                {
                  GreAcquirePushLockExclusive((__int64)v58 + 256);
                }
                v97.right = *((_DWORD *)v56 + 16) - *((_DWORD *)v56 + 14);
                v97.bottom = *((_DWORD *)v56 + 17) - *((_DWORD *)v56 + 15);
                *(_QWORD *)&v97.left = 0LL;
                vSpUpdateDirtyRgn(v56, v58, 0LL, &v97, &v75, 0);
                Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v76, 0);
                v59 = SFMLOGICALSURFACE::uiCookie(v58);
                v4 = bSpDwmNotifyDirty(*(_QWORD *)v56, v58, v75, v59);
              }
            }
          }
          Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v81, 0);
        }
        v2 = v79;
      }
      else
      {
        v4 = 0;
      }
      v7 = *(_QWORD *)(v7 + 24);
      DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v83);
    }
    else
    {
      v7 = *(_QWORD *)(v7 + 24);
    }
    if ( !v4 )
    {
      v60 = Gre::Base::Globals(v8);
      v61 = 0;
      v62 = (_QWORD *)(*((_QWORD *)v60 + 28) + 80LL);
      v63 = (_QWORD *)*v62;
      if ( (_QWORD *)*v62 != v62 )
      {
        do
        {
          v64 = (unsigned __int64)(v63 - 3) & -(__int64)(v63 != 0LL);
          v63 = *(_QWORD **)(v64 + 0x18);
          GreDeleteSprite(a1, 0LL, *(_QWORD **)v64, 1);
        }
        while ( v63 != (_QWORD *)(*((_QWORD *)v60 + 28) + 80LL) );
      }
      goto LABEL_72;
    }
  }
  v61 = v4;
  if ( *((_DWORD *)a1 + 35) )
  {
    v65 = *((_QWORD *)a1 + 19);
    if ( v65 )
    {
      do
      {
        v66 = *(_QWORD *)(v65 + 8);
        if ( *(_QWORD *)v65 && (unsigned int)UserIsWindowOnDesktopAndComposed(*(_QWORD *)v65, v2) )
        {
          GdiHintSpriteShape((HDEV)a1, *(HWND *)v65, 0LL, 0, 0);
          GdiDeleteSprite((HDEV)a1, *(HWND *)v65, (_QWORD *)v65);
        }
        v65 = v66;
      }
      while ( v66 );
    }
  }
  else
  {
    v67 = *((_QWORD *)a1 + 11);
    if ( v67 )
    {
      do
      {
        v68 = *(_QWORD *)(v67 + 72);
        v69 = *(_QWORD *)(v67 + 24);
        if ( v68 && (unsigned int)UserIsWindowOnDesktopAndComposed(v68, v2) )
        {
          if ( *(_QWORD *)(v67 + 240) )
          {
            GdiHintSpriteShape((HDEV)a1, *(HWND *)(v67 + 72), 0LL, 0, 0);
          }
          GdiDeleteSprite((HDEV)a1, *(HWND *)(v67 + 72), (_QWORD *)v67);
        }
        v67 = v69;
      }
      while ( v69 );
    }
  }
LABEL_72:
  ENTER_GRE_DWM_CRIT::~ENTER_GRE_DWM_CRIT((ENTER_GRE_DWM_CRIT *)v85);
  return v61;
}
