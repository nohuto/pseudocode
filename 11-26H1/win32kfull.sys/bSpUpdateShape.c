/*
 * XREFs of ?bSpUpdateShape@@YAHPEAVSPRITE@@KAEAVOPTAPIDCOBJ@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 * Callers:
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@AEAVOPTAPIDCOBJ@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 * Callees:
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bConvertDfbDcToDib@@YA_NPEAVXDCOBJ@@@Z
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bIsSourceBGRA@@YAHPEAVSURFACE@@@Z
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?bSpCreateShape@@YAHPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAVPALETTE@@KK4@Z
 *     ?bSpUpdateAlpha@@YAHPEAVSPRITE@@PEAU_BLENDFUNCTION@@H@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vLockShared@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpDeleteShape@@YAXPEAVSPRITE@@@Z
 *     ?vSpDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpUpdatePerPixelAlphaFromColorKey@@YAXPEAU_SURFOBJ@@KPEAU_RECTL@@PEAPEAE@Z
 *     ?vUnlockShared@SPRITERANGELOCK@@QEAAXXZ
 *     XLATEOBJ_iXlate
 */

__int64 __fastcall bSpUpdateShape(
        struct SPRITE *a1,
        int a2,
        struct OPTAPIDCOBJ *a3,
        struct OPTAPIDCOBJ *a4,
        unsigned int a5,
        struct _BLENDFUNCTION *a6,
        struct _POINTL *a7,
        struct tagSIZE *a8,
        struct _RECTL *a9)
{
  struct PALETTE *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  unsigned int v16; // ebx
  struct SURFACE *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  DC *v21; // r13
  struct _POINTL v22; // r15
  __int64 v23; // rcx
  __int64 v24; // r13
  LONG x; // ecx
  LONG v26; // r8d
  int y; // edx
  LONG v28; // r9d
  LONG v29; // eax
  Gre::Base *v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rdi
  struct Gre::Base::SESSION_GLOBALS *v35; // rax
  Gre::Base *v36; // rcx
  struct PALETTE *v37; // rax
  BOOL v38; // ebx
  int updated; // eax
  Gre::Base *v40; // rcx
  int v41; // r8d
  int v42; // r14d
  int v43; // edi
  ULONG v45; // eax
  int v46; // eax
  __int64 v47; // rdx
  struct _SPRITESTATE *v48; // rbx
  struct _SURFOBJ *v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // ecx
  struct _BLENDFUNCTION v53; // eax
  unsigned int NearestIndexFromColorref; // [rsp+60h] [rbp-A0h]
  int v55; // [rsp+64h] [rbp-9Ch]
  struct _BLENDFUNCTION v56; // [rsp+68h] [rbp-98h] BYREF
  XLATEOBJ *pxlo; // [rsp+70h] [rbp-90h] BYREF
  int v58; // [rsp+78h] [rbp-88h]
  LONG v59; // [rsp+7Ch] [rbp-84h]
  struct PALETTE *v60; // [rsp+80h] [rbp-80h]
  int v61; // [rsp+88h] [rbp-78h]
  int v62; // [rsp+8Ch] [rbp-74h]
  unsigned int v63; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-60h] BYREF
  struct _POINTL v66; // [rsp+A8h] [rbp-58h] BYREF
  struct _RECTL v67; // [rsp+B0h] [rbp-50h] BYREF
  Gre::Base *v68; // [rsp+C0h] [rbp-40h]
  DC *v69[14]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v70[20]; // [rsp+140h] [rbp+40h] BYREF
  int v71; // [rsp+1F0h] [rbp+F0h]
  int v72; // [rsp+1F8h] [rbp+F8h]

  v13 = Gre::Base::Globals(a1);
  v15 = *((_QWORD *)a1 + 2);
  v60 = v13;
  v16 = 0;
  v71 = 0;
  v67.bottom = 0;
  v64 = *(_QWORD *)v15;
  v56 = 0;
  v66 = (struct _POINTL)v15;
  if ( a2 != 0x2000000 )
  {
    if ( !a2 )
    {
      a2 = *((_DWORD *)a1 + 1);
      a6 = (struct _BLENDFUNCTION *)((char *)a1 + 200);
    }
    if ( a7 && a8 && (a6 || (a2 & 2) == 0) && OPTAPIDCOBJ::bValid(a4, v15, v14) )
    {
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v69, a4);
      if ( *((_QWORD *)v69[0] + 62) )
      {
        if ( !DC::bInFullScreen(v69[0]) )
        {
          if ( (unsigned int)SrcSurfaceAccessCheck(v18) )
          {
            v21 = v69[0];
            v22 = v66;
            v23 = *((_QWORD *)v69[0] + 6);
            if ( v23 == **(_QWORD **)&v66 || v23 == *(_QWORD *)(v64 + 24) )
            {
              if ( !*((_QWORD *)a3 + 12) )
              {
                v62 = 0xFFFFFF;
                v68 = (Gre::Base *)*((_QWORD *)v60 + 484);
                v61 = 0;
                v55 = 0;
LABEL_13:
                v24 = *((_QWORD *)v21 + 62);
                x = a7->x;
                v26 = a7->x + a8->cx;
                y = a7->y;
                v28 = y + a8->cy;
                v67.left = a7->x;
                v67.right = v26;
                v67.top = y;
                v67.bottom = v28;
                if ( !v24 )
                {
                  goto LABEL_47;
                }
                if ( x < 0 )
                {
                  goto LABEL_47;
                }
                if ( y < 0 )
                {
                  goto LABEL_47;
                }
                if ( x >= v26 )
                {
                  goto LABEL_47;
                }
                if ( y >= v28 )
                {
                  goto LABEL_47;
                }
                if ( v26 > *(_DWORD *)(v24 + 56) )
                {
                  goto LABEL_47;
                }
                v29 = *(_DWORD *)(v24 + 60);
                if ( v28 > v29 )
                {
                  goto LABEL_47;
                }
                if ( a9 )
                {
                  v58 = *(_DWORD *)(v24 + 56);
                  pxlo = 0LL;
                  v59 = v29;
                  ERECTL::operator*=(&a9->left, (int *)&pxlo);
                }
                SPRITERANGELOCK::vLockShared((SPRITERANGELOCK *)(*(_QWORD *)&v22 + 120LL));
                v31 = *((_QWORD *)a1 + 16);
                if ( v31 && (unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v31 - 24)) )
                {
                  W32PIDLOCK::vLockSingleThread(v31 + 248);
                  if ( (*(_DWORD *)a1 & 0x200) != 0 )
                  {
                    pxlo = 0LL;
                    v58 = *(_DWORD *)(v31 + 32);
                    v59 = *(_DWORD *)(v31 + 36);
                    ERECTL::operator*=(&v67.left, (int *)&pxlo);
                  }
                  W32PIDLOCK::vUnlockSingleThread(v31 + 248);
                }
                v32 = *(_QWORD *)(v24 + 128);
                pxlo = 0LL;
                v33 = *((_QWORD *)v60 + 485);
                v34 = *((_QWORD *)v69[0] + 11);
                v65 = v32;
                if ( v32 )
                {
                  v35 = Gre::Base::Globals(v30);
                  INC_SHARE_REF_CNT((__int64)v35, v65);
                }
                SPRITERANGELOCK::vUnlockShared((SPRITERANGELOCK *)(*(_QWORD *)&v22 + 120LL));
                if ( a2 != 3 || a6->AlphaFormat )
                {
                  v72 = 0;
                  NearestIndexFromColorref = 0;
                  if ( a2 != 2 )
                  {
                    v72 = 0;
                    NearestIndexFromColorref = 0;
                    goto LABEL_32;
                  }
                }
                else
                {
                  v53 = *a6;
                  a6 = &v56;
                  v56 = v53;
                  v56.AlphaFormat = 1;
                  a2 = 2;
                  v72 = 1;
                  NearestIndexFromColorref = rgbFromColorref(v33, v34, a5);
                }
                if ( (a6->AlphaFormat & 1) != 0 )
                {
                  v63 = 6;
                  v37 = (struct PALETTE *)*((_QWORD *)v60 + 485);
                  v36 = (Gre::Base *)*((_QWORD *)v60 + 484);
LABEL_33:
                  v60 = v37;
                  if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                        (Gre::Base *)&pxlo,
                                        0LL,
                                        v55,
                                        v65,
                                        (__int64)v37,
                                        v34,
                                        v36,
                                        v62,
                                        v61,
                                        0,
                                        0) )
                  {
                    goto LABEL_45;
                  }
                  *((_DWORD *)a1 + 1) = a2;
                  v38 = 1;
                  v71 = 1;
                  *((struct _RECTL *)a1 + 6) = v67;
                  switch ( a2 )
                  {
                    case 4:
                      *(_DWORD *)a1 |= 8u;
                      v43 = 1;
                      break;
                    case 1:
                      NearestIndexFromColorref = ulGetNearestIndexFromColorref(v65, v34, a5, 1LL);
                      v45 = XLATEOBJ_iXlate(pxlo, NearestIndexFromColorref);
                      *(_DWORD *)a1 &= ~8u;
                      *((_DWORD *)a1 + 51) = v45;
                      v71 = 1;
                      v43 = *(_DWORD *)(v64 + 44) & 4;
                      if ( !v43 )
                      {
                        v42 = v72;
                        LOWORD(v41) = 0;
LABEL_50:
                        if ( *(_WORD *)(v24 + 100) != (_WORD)v41 || (*(_BYTE *)(v24 + 102) & 0x20) != 0 )
                        {
                          Gre::Base::Globals(v40);
                          if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v64) )
                          {
                            v46 = *(_DWORD *)(v24 + 116);
                            if ( (v46 & 0x20) == 0 )
                            {
                              v47 = *(_QWORD *)(v24 + 32);
                              *(_DWORD *)(v24 + 116) = v46 | 0x20;
                              GrepQueueApc((__int64)pConvertDfbSurfaceToDibNKAPC, v47, 0LL);
                            }
                          }
                          else
                          {
                            bConvertDfbDcToDib((struct XDCOBJ *)v69);
                          }
                          v24 = *((_QWORD *)v69[0] + 62);
                        }
                        goto LABEL_59;
                      }
                      break;
                    case 2:
                      updated = bSpUpdateAlpha(a1, a6, 0);
                      v41 = 0;
                      if ( updated )
                      {
                        if ( (a6->AlphaFormat & 1) != 0 )
                        {
                          v42 = v72;
                          if ( !(unsigned int)bIsSourceBGRA((struct SURFACE *)v24) )
                          {
                            v40 = (Gre::Base *)(unsigned int)-(v72 != 0);
                            v38 = v72 != 0;
                          }
LABEL_40:
                          v71 = v38;
                          v43 = v41;
                          if ( !v38 )
                          {
                            goto LABEL_41;
                          }
                          goto LABEL_50;
                        }
                      }
                      else
                      {
                        v38 = 0;
                      }
                      v42 = v72;
                      goto LABEL_40;
                    default:
LABEL_41:
                      vSpDeleteShape(a1);
                      *((_DWORD *)a1 + 1) = 4;
                      v16 = 0;
LABEL_46:
                      XEPALOBJ::vUnrefPalette((__int64)&v65);
                      EXLATEOBJ::vAltUnlock((Gre::Base **)&pxlo);
LABEL_47:
                      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v69);
                      return v16;
                  }
                  v42 = v72;
LABEL_59:
                  v48 = (struct _SPRITESTATE *)v66;
                  vSpDirectDriverAccess(*(struct _SPRITESTATE **)&v66, 0);
                  v66 = 0LL;
                  bSpCreateShape(
                    a1,
                    &v66,
                    (struct _SURFOBJ *)((v24 + 24) & -(__int64)(v24 != 0)),
                    pxlo,
                    &v67,
                    v60,
                    v63,
                    v43 == 0,
                    a9);
                  vSpDirectDriverAccess(v48, 1);
                  v49 = (struct _SURFOBJ *)*((_QWORD *)a1 + 16);
                  if ( !v49 )
                  {
                    goto LABEL_41;
                  }
                  if ( v42 )
                  {
                    if ( (*(_DWORD *)a1 & 0x40) != 0 )
                    {
                      *((_DWORD *)a1 + 51) = NearestIndexFromColorref;
                    }
                    else
                    {
                      vSpUpdatePerPixelAlphaFromColorKey(v49, NearestIndexFromColorref, a9, 0LL);
                    }
                  }
LABEL_45:
                  v16 = v71;
                  goto LABEL_46;
                }
LABEL_32:
                v36 = v68;
                v63 = 0;
                v37 = *(struct PALETTE **)(v64 + 1792);
                goto LABEL_33;
              }
              if ( OPTAPIDCOBJ::bValid(a3, v19, v20) )
              {
                APIDCOBJ::APIDCOBJ((APIDCOBJ *)v70, a3);
                v50 = *(_QWORD *)(v70[0] + 48LL);
                if ( v50 == *((_QWORD *)v69[0] + 6) && (v50 == **(_QWORD **)&v66 || v50 == *(_QWORD *)(v64 + 24)) )
                {
                  v68 = *(Gre::Base **)(v70[0] + 88LL);
                  v51 = *(_QWORD *)(v70[0] + 976LL);
                  v52 = *(_DWORD *)(v51 + 184);
                  v61 = *(_DWORD *)(v51 + 176);
                  LODWORD(v51) = *(_DWORD *)(v70[0] + 120LL);
                  v62 = v52;
                  v55 = v51;
                  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v70);
                  v21 = v69[0];
                  goto LABEL_13;
                }
                APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v70);
              }
            }
          }
        }
      }
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v69);
    }
    return 0LL;
  }
  *((_DWORD *)a1 + 1) = 0x2000000;
  *((_DWORD *)a1 + 24) = 0;
  *((_DWORD *)a1 + 26) = a8->cx;
  *((_DWORD *)a1 + 25) = 0;
  *((_DWORD *)a1 + 27) = a8->cy;
  *((_DWORD *)a1 + 38) = *(_DWORD *)(v15 + 108);
  *((_DWORD *)a1 + 39) = *(_DWORD *)(v15 + 112);
  return 1LL;
}
