/*
 * XREFs of ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 * Callers:
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 *     ?bSpDwmUpdateMaskCursor@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@3PEAU_RECTL@@PEAKPEAPEAV3@@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 * Callees:
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bNeedRenderHint@@YAHAEAVPDEVOBJ@@@Z
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vScale@ERECTL@@QEAAXAEBVPOINTFL@@@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall bSpDwmUpdateSpriteShape(
        Gre::Base *a1,
        struct DWMSPRITE *this,
        struct SFMLOGICALSURFACE *a3,
        struct _SURFOBJ *a4,
        struct _RECTL *a5,
        struct PALETTE *a6,
        unsigned int *a7,
        struct _RECTL *a8,
        struct SFMLOGICALSURFACE **a9)
{
  struct Gre::Base::SESSION_GLOBALS *v12; // r13
  unsigned int v13; // ebx
  LONG left; // r10d
  LONG top; // edx
  LONG right; // r9d
  LONG bottom; // ecx
  struct _SURFOBJ **v18; // rdi
  __int64 v19; // rdx
  LONG v20; // r10d
  LONG v21; // r9d
  LONG v22; // r11d
  LONG v23; // ecx
  LONG v24; // r8d
  LONG v25; // edx
  struct _XLATEOBJ *v26; // r12
  Gre::Base *v27; // rcx
  Gre::Base *v28; // rax
  unsigned int inited; // eax
  struct Gre::Base::SESSION_GLOBALS *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int v33; // eax
  int v35; // eax
  LONG v36; // eax
  LONG v37; // eax
  unsigned int v38; // eax
  struct SFMLOGICALSURFACE *v39; // [rsp+60h] [rbp-71h] BYREF
  struct tagSIZE v40; // [rsp+68h] [rbp-69h] BYREF
  struct _RECTL *v41; // [rsp+70h] [rbp-61h] BYREF
  Gre::Base *v42; // [rsp+78h] [rbp-59h] BYREF
  _QWORD v43[2]; // [rsp+80h] [rbp-51h] BYREF
  _QWORD v44[2]; // [rsp+90h] [rbp-41h] BYREF
  struct tagRECT v45; // [rsp+A0h] [rbp-31h] BYREF
  struct tagRECT v46; // [rsp+B0h] [rbp-21h] BYREF

  v41 = a8;
  v39 = a3;
  v42 = a1;
  v12 = Gre::Base::Globals(a1);
  v13 = 1;
  if ( a4 )
  {
    left = a5->left;
    if ( a5->left >= 0 )
    {
      top = a5->top;
      if ( top >= 0 )
      {
        right = a5->right;
        if ( right <= a4->sizlBitmap.cx )
        {
          bottom = a5->bottom;
          if ( bottom <= a4->sizlBitmap.cy && top <= bottom && left <= right )
          {
            v45.top = a5->top;
            v45.bottom = bottom;
            v40.cx = right - left;
            v45.left = left;
            v40.cy = bottom - top;
            v45.right = right;
            v44[0] = 0LL;
            SURFREFVIEW::bMap((__int64)v44, (__int64)a4);
            if ( !v44[0] )
            {
              goto LABEL_27;
            }
            v13 = bSpDwmCreateLogicalSurface((HDEV)a1, this, v39, &v40, a9);
            if ( !v13 )
            {
              goto LABEL_27;
            }
            v18 = (struct _SURFOBJ **)*a9;
            v19 = *((_QWORD *)*a9 + 23);
            v43[0] = 0LL;
            SURFREFVIEW::bMap((__int64)v43, v19);
            if ( !v43[0] )
            {
              goto LABEL_26;
            }
            v20 = v45.left;
            v21 = 0;
            v22 = v45.top;
            v23 = 0;
            v24 = v45.right - v45.left;
            v25 = v45.bottom - v45.top;
            v39 = *(struct SFMLOGICALSURFACE **)&v45.left;
            if ( v41 )
            {
              if ( v41->left > 0 )
              {
                v21 = v41->left;
              }
              v35 = v41->top;
              v45.left = v21;
              if ( v35 > 0 )
              {
                v23 = v35;
              }
              v36 = v41->right;
              v45.top = v23;
              if ( v36 < v24 )
              {
                v24 = v36;
              }
              v37 = v41->bottom;
              v45.right = v24;
              if ( v37 < v25 )
              {
                v25 = v37;
              }
              v45.bottom = v25;
              if ( v24 < v21 )
              {
                v21 = v24;
                v45.left = v24;
              }
              else
              {
                if ( v25 < v23 )
                {
                  v23 = v25;
                }
                v45.top = v23;
              }
              LODWORD(v39) = v21 + v20;
              HIDWORD(v39) = v23 + v22;
            }
            else
            {
              *(_QWORD *)&v45.left = 0LL;
              v45.right = v24;
              v45.bottom = v25;
            }
            if ( v23 == v25 || v21 == v24 )
            {
LABEL_26:
              SURFREFVIEW::bUnMap((__int64)v43);
LABEL_27:
              SURFREFVIEW::bUnMap((__int64)v44);
              return v13;
            }
            v26 = (struct _XLATEOBJ *)((char *)v12 + 4664);
            v27 = (Gre::Base *)*((_QWORD *)v12 + 485);
            v28 = (Gre::Base *)*((_QWORD *)v12 + 484);
            v40 = 0LL;
            if ( !a6
              || (inited = EXLATEOBJ::bInitXlateObj(
                             (Gre::Base *)&v40,
                             0LL,
                             0,
                             (__int64)a6,
                             (__int64)v27,
                             (__int64)v28,
                             v28,
                             0,
                             0,
                             0,
                             0),
                  v26 = (struct _XLATEOBJ *)v40,
                  (v13 = inited) != 0) )
            {
              if ( (*((_DWORD *)this + 36) & 0x20) != 0 )
              {
                v46 = v45;
                ERECTL::vScale((ERECTL *)&v45, (struct DWMSPRITE *)((char *)this + 136));
                if ( (HIDWORD(a4[1].hsurf) & 0x800) != 0 )
                {
                  v41 = *(struct _RECTL **)&a4[7].iType;
                  ERECTL::vScale((ERECTL *)&v46, (const struct POINTFL *)&v41);
                }
                if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)&v42) )
                {
                  v38 = RedirStretchBlt(v18[23], a4, 0LL, 0LL, v26, 0LL, 0LL, (RECTL *)&v45, (RECTL *)&v46, 0LL, 3);
                }
                else if ( ((__int64)v18[23][1].hsurf & 2) != 0 )
                {
                  v38 = (*((__int64 (__fastcall **)(struct _SURFOBJ *, struct _SURFOBJ *, _QWORD, _QWORD, struct _XLATEOBJ *, _QWORD, _QWORD, struct tagRECT *, struct tagRECT *, _QWORD, int))a1
                         + 355))(
                          v18[23],
                          a4,
                          0LL,
                          0LL,
                          v26,
                          0LL,
                          0LL,
                          &v45,
                          &v46,
                          0LL,
                          3);
                }
                else
                {
                  v38 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, _QWORD, _QWORD, struct _XLATEOBJ *, _QWORD, _QWORD, struct tagRECT *, struct tagRECT *, _QWORD, int))EngStretchBlt)(
                          v18[23],
                          a4,
                          0LL,
                          0LL,
                          v26,
                          0LL,
                          0LL,
                          &v45,
                          &v46,
                          0LL,
                          3);
                }
                v13 = v38;
                if ( !v38 )
                {
                  goto LABEL_25;
                }
              }
              else
              {
                v30 = Gre::Base::Globals(v27);
                if ( !*((_QWORD *)a1 + 428)
                  || (*((_DWORD *)a1 + 528) & 0x400) == 0
                  || *((_QWORD *)v30 + 28) && (unsigned int)UserIsRemoteAndNotDisconnectConnection(v32, v31) )
                {
                  if ( ((__int64)v18[23][1].hsurf & 0x400) != 0 )
                  {
                    v33 = (*((__int64 (__fastcall **)(struct _SURFOBJ *, struct _SURFOBJ *, _QWORD, struct _XLATEOBJ *, struct tagRECT *, struct SFMLOGICALSURFACE **))a1
                           + 354))(
                            v18[23],
                            a4,
                            0LL,
                            v26,
                            &v45,
                            &v39);
                  }
                  else
                  {
                    v33 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, _QWORD, struct _XLATEOBJ *, struct tagRECT *, struct SFMLOGICALSURFACE **))EngCopyBits)(
                            v18[23],
                            a4,
                            0LL,
                            v26,
                            &v45,
                            &v39);
                  }
                }
                else
                {
                  v33 = RedirCopyBits(v18[23], a4, 0LL, v26, (struct _RECTL *)&v45, (struct _POINTL *)&v39);
                }
                v13 = v33;
                if ( !v33 )
                {
                  goto LABEL_25;
                }
                vSpUpdateDirtyRgn(this, (struct SFMLOGICALSURFACE *)v18, 0LL, &v45, a7, 0);
              }
              vSpUpdateDirtyRgn(this, (struct SFMLOGICALSURFACE *)v18, 0LL, &v45, a7, 0);
            }
LABEL_25:
            EXLATEOBJ::vAltUnlock((Gre::Base **)&v40);
            goto LABEL_26;
          }
        }
      }
    }
  }
  return v13;
}
