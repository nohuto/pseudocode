/*
 * XREFs of GreTransferDwmStateToSpriteState
 * Callers:
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0ENTER_GRE_DWM_CRIT@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@AEAVPDEVOBJ@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?CleanupShape@SFMLOGICALSURFACE@@QEAAXPEAVSURFACE@@@Z
 *     ?GdiCreateSprite@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@@Z
 *     ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 *     ?GdiUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@@Z
 *     ?OwnsSurfaceCleanup@SFMLOGICALSURFACE@@QEAAPEAVSURFACE@@PEAUHLSURF__@@H@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?vFixupMetaSpriteList@@YAXAEAVPDEVOBJ@@@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     DwmAsyncDestroySprite
 *     GreDeleteSprite
 *     IsDwmActive
 *     UserIsWindowOnDesktopAndComposed
 *     UserIsWindowWithNoRedirectionBitmap
 */

__int64 __fastcall GreTransferDwmStateToSpriteState(Gre::Base *a1, __int64 a2, HDC a3)
{
  unsigned int v4; // r13d
  _ERESOURCE **v5; // rax
  Gre::Base *v6; // rcx
  Gre::Base *v7; // rcx
  struct SURFACE *v8; // r12
  HDC DisplayDC; // r15
  __int64 *v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rsi
  struct DWMSPRITE *v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rsi
  int IsWindowWithNoRedirectionBitmap; // eax
  unsigned __int64 v22; // rcx
  unsigned int v23; // r9d
  HDC v24; // rax
  __int64 v25; // r12
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rbx
  void *v30; // rax
  struct tagSIZE *v32; // [rsp+28h] [rbp-D8h]
  struct SURFACE *v33; // [rsp+60h] [rbp-A0h]
  struct tagSIZE v34; // [rsp+68h] [rbp-98h] BYREF
  struct tagPOINT v35; // [rsp+70h] [rbp-90h] BYREF
  Gre::Base *v36; // [rsp+78h] [rbp-88h] BYREF
  __int64 v37; // [rsp+80h] [rbp-80h]
  struct tagPOINT v38; // [rsp+88h] [rbp-78h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v39; // [rsp+90h] [rbp-70h]
  _BYTE v40[112]; // [rsp+A0h] [rbp-60h] BYREF
  char v41[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v42[112]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v43[112]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v44[128]; // [rsp+200h] [rbp+100h] BYREF
  struct tagSIZE v45; // [rsp+290h] [rbp+190h] BYREF
  __int64 v46; // [rsp+298h] [rbp+198h]
  HDC v47; // [rsp+2A0h] [rbp+1A0h]
  struct tagPOINT v48; // [rsp+2A8h] [rbp+1A8h] BYREF

  v47 = a3;
  v46 = a2;
  v36 = a1;
  v37 = 0LL;
  v4 = 1;
  if ( !a1 )
  {
    LODWORD(v32) = 0;
    GrepCaptureLiveMemoryDump(400LL, 76LL, 0LL, 0LL, 0LL, (__int64)v32);
    return 0LL;
  }
  v5 = (_ERESOURCE **)Gre::Base::Globals(a1);
  ENTER_GRE_DWM_CRIT::ENTER_GRE_DWM_CRIT((ENTER_GRE_DWM_CRIT *)v44, v5, (struct PDEVOBJ *)&v36);
  if ( !IsDwmActive(v6) )
  {
    goto LABEL_39;
  }
  v8 = 0LL;
  DisplayDC = 0LL;
  v33 = 0LL;
  v39 = Gre::Base::Globals(v7);
  v10 = (__int64 *)(*((_QWORD *)v39 + 28) + 80LL);
  v11 = *v10;
  while ( (__int64 *)v11 != v10 )
  {
    v12 = v11 - 24;
    v13 = -v11;
    v14 = (struct DWMSPRITE *)(v12 & -(__int64)(v13 != 0));
    v15 = *((_QWORD *)v14 + 19);
    if ( (*((_DWORD *)v14 + 18) & 0x400000) != 0 )
    {
      v11 = *(_QWORD *)((v12 & -(__int64)(v13 != 0)) + 0x18);
      GreDeleteSprite(a1, 0LL, *(_QWORD **)v14, 1);
      goto LABEL_33;
    }
    if ( !(unsigned int)UserIsWindowOnDesktopAndComposed(*(_QWORD *)((v12 & -(__int64)(v13 != 0)) + 0x28), v46) )
    {
      v11 = *((_QWORD *)v14 + 3);
      goto LABEL_33;
    }
    if ( GdiCreateSprite((HDEV)a1, *((HWND *)v14 + 5), (struct _POINTL *)v14 + 7) )
    {
      v20 = *(_QWORD *)(v15 + 184);
      v4 = 1;
      if ( v20 )
      {
        v33 = SFMLOGICALSURFACE::OwnsSurfaceCleanup((SFMLOGICALSURFACE *)v15, v16);
        v8 = v33;
        SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)v15, a1, 0LL);
LABEL_13:
        v22 = *((_QWORD *)v14 + 9) - v37;
        if ( !v22 )
        {
          v22 = *((unsigned int *)v14 + 20) - (unsigned __int64)(unsigned int)v37;
        }
        if ( !v22 )
        {
          *((_DWORD *)v14 + 18) = 4;
          *((_DWORD *)v14 + 19) = 16711680;
        }
        if ( v20 )
        {
          v23 = *(_DWORD *)(v15 + 252);
          if ( (v23 & 1) != 0 )
          {
            GdiHintSpriteShape((HDEV)a1, *((HWND *)v14 + 5), *(HSURF *)(v20 + 8), (v23 >> 6) & 1, 1);
            OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v42, 0LL);
            OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v40, 0LL);
            GdiUpdateSprite(
              a1,
              *((HWND *)v14 + 5),
              0LL,
              (struct OPTAPIDCOBJ *)v42,
              0LL,
              0LL,
              (struct OPTAPIDCOBJ *)v40,
              0LL,
              *((_DWORD *)v14 + 20),
              (struct _BLENDFUNCTION *)v14 + 19,
              *((_DWORD *)v14 + 18) | 0x20000000,
              0LL);
            OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v40);
            OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v42);
          }
          else
          {
            v48 = 0LL;
            v38 = 0LL;
            v45 = 0LL;
            if ( !DisplayDC )
            {
              DisplayDC = (HDC)GreCreateDisplayDC((__int64)a1, 0LL, 0LL);
            }
            v24 = v47;
            if ( v47 && DisplayDC )
            {
              *((_DWORD *)v8 + 28) |= 0x4000000u;
              v25 = GreSelectBitmap((__int64)v24, *(_QWORD *)(v20 + 8));
              if ( v25 )
              {
                v48 = (struct tagPOINT)*((_QWORD *)v14 + 7);
                v45 = *(struct tagSIZE *)(v20 + 32);
                OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v43, DisplayDC);
                OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v40, v47);
                GdiUpdateSprite(
                  a1,
                  *((HWND *)v14 + 5),
                  0LL,
                  (struct OPTAPIDCOBJ *)v43,
                  (struct _POINTL *)&v48,
                  &v45,
                  (struct OPTAPIDCOBJ *)v40,
                  (struct _POINTL *)&v38,
                  *((_DWORD *)v14 + 20),
                  (struct _BLENDFUNCTION *)v14 + 19,
                  *((_DWORD *)v14 + 18) | 0x20000000,
                  0LL);
                if ( OPTAPIDCOBJ::bValid((OPTAPIDCOBJ *)v40, v26, v27) )
                {
                  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v42, (struct OPTAPIDCOBJ *)v40);
                  LOBYTE(v28) = 4;
                  GrepSelectBitmap((__int64)v41, (__int64)v42, v25, v28);
                  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v42);
                }
                OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v40);
                OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v43);
              }
              v8 = v33;
            }
          }
          SFMLOGICALSURFACE::CleanupShape((SFMLOGICALSURFACE *)v15, v8);
        }
        else
        {
          v35 = (struct tagPOINT)*((_QWORD *)v14 + 7);
          v34 = 0LL;
          OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v40, 0LL);
          OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v43, 0LL);
          GdiUpdateSprite(
            a1,
            *((HWND *)v14 + 5),
            0LL,
            (struct OPTAPIDCOBJ *)v40,
            (struct _POINTL *)&v35,
            &v34,
            (struct OPTAPIDCOBJ *)v43,
            0LL,
            *((_DWORD *)v14 + 20),
            (struct _BLENDFUNCTION *)v14 + 19,
            *((_DWORD *)v14 + 18) | 0x20000000,
            0LL);
          OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v43);
          OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v40);
        }
        goto LABEL_32;
      }
      IsWindowWithNoRedirectionBitmap = UserIsWindowWithNoRedirectionBitmap(*((_QWORD *)v14 + 5), v16);
      v16 = 0LL;
      if ( IsWindowWithNoRedirectionBitmap )
      {
        goto LABEL_13;
      }
    }
    else
    {
      v4 = 0;
    }
LABEL_32:
    v11 = *((_QWORD *)v14 + 3);
    v29 = *(_QWORD *)v14;
    v30 = (void *)UserReferenceDwmApiPort(v17, v16, v18, v19);
    DwmAsyncDestroySprite(v30, v29);
    vspDestroyDwmSpriteObjInternal(a1, 0LL, v14);
LABEL_33:
    v10 = (__int64 *)(*((_QWORD *)v39 + 28) + 80LL);
  }
  if ( (*((_DWORD *)a1 + 10) & 0x20000) != 0 )
  {
    vFixupMetaSpriteList((struct PDEVOBJ *)&v36);
  }
  if ( DisplayDC )
  {
    GreDeleteDC((__int64)DisplayDC);
  }
LABEL_39:
  ENTER_GRE_DWM_CRIT::~ENTER_GRE_DWM_CRIT((ENTER_GRE_DWM_CRIT *)v44);
  return v4;
}
