/*
 * XREFs of ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     ?bSpPtInSprite@@YAHPEAVSPRITE@@HH@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpRedrawAreaExMirror@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphore@$0BF@PEAU_SPRITESTATE@@@@YAXPEAU_SPRITESTATE@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0BF@PEAU_SPRITESTATE@@@@YAXPEAU_SPRITESTATE@@@Z
 *     ??1ECLIPOBJTMPIFNEEDED@@QEAA@XZ
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bConcurrent@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bIgnoreMirrorUpdate@@YAHPEAVSPRITE@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSetup@ECLIPOBJTMPIFNEEDED@@QEAAXHPEAVREGION@@AEAVERECTL@@H@Z
 *     ?vSpAddAndCompactDirtyRegion@@YAXPEAVSPRITE@@PEAVREGION@@@Z
 *     ?vSpDeletePerPixelAlphaFromColorKey@@YAXPEAU_SURFOBJ@@KPEAU_RECTL@@PEAE@Z
 *     ?vSpDrawCursor@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@1@Z
 *     ?vSpUpdatePerPixelAlphaFromColorKey@@YAXPEAU_SURFOBJ@@KPEAU_RECTL@@PEAPEAE@Z
 *     __security_check_cookie
 *     OffAlphaBlend
 *     OffBitBlt
 *     OffTransparentBlt
 */

void __fastcall vSpComposite(struct SPRITE *a1, struct _POINTL *a2, struct _SURFOBJ *a3, struct _RECTL *a4)
{
  struct Gre::Base::SESSION_GLOBALS *v7; // r15
  int v8; // ecx
  struct REGION *v9; // rbx
  __int64 v10; // r9
  struct REGION *v11; // r8
  int v12; // edx
  struct REGION *v13; // rsi
  struct _SPRITESTATE *v14; // rcx
  int v15; // eax
  __int64 v16; // r9
  int v17; // r8d
  int v18; // ecx
  __int64 v19; // r14
  unsigned int v20; // edx
  __int64 v21; // rdi
  Gre::Base *v22; // rbx
  __int64 v23; // rsi
  struct _XLATEOBJ *v24; // r15
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdi
  int v30; // eax
  PVOID *v31; // rbx
  int v32; // eax
  __int64 v33; // rdx
  LONG v34; // ecx
  __int64 v35; // rcx
  int v36; // eax
  int v37; // eax
  int v38; // esi
  __int64 v39; // r14
  BOOL (__stdcall *v40)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG); // rcx
  __int64 v41; // rcx
  __int64 v42; // rdi
  PVOID *v43; // rbx
  int v44; // eax
  BOOL (__stdcall *v45)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  __int64 v46; // rdx
  struct _RECTL v47; // xmm6
  unsigned int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rdi
  int v51; // eax
  PVOID *p_pvScan0; // rbx
  int hsurf; // eax
  __int64 v54; // rsi
  BOOL (__stdcall *v55)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *); // rcx
  int v56; // edx
  struct _SURFOBJ *v57; // rcx
  struct REGION *v58; // [rsp+78h] [rbp-90h] BYREF
  struct _POINTL v59; // [rsp+80h] [rbp-88h] BYREF
  struct _RECTL *v60; // [rsp+88h] [rbp-80h]
  unsigned __int8 *v61; // [rsp+90h] [rbp-78h] BYREF
  struct _CLIPOBJ *v62; // [rsp+98h] [rbp-70h]
  struct _POINTL *v63; // [rsp+A0h] [rbp-68h]
  struct _XLATEOBJ *v64; // [rsp+A8h] [rbp-60h] BYREF
  struct REGION *v65; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v66; // [rsp+B8h] [rbp-50h]
  Gre::Base *v67; // [rsp+C0h] [rbp-48h] BYREF
  Gre::Base *v68; // [rsp+C8h] [rbp-40h] BYREF
  Gre::Base *v69; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v70[2]; // [rsp+D8h] [rbp-30h] BYREF
  struct REGION *v71; // [rsp+E8h] [rbp-20h]
  __int64 v72[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v73; // [rsp+100h] [rbp-8h]
  struct _RECTL v74; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v75[4]; // [rsp+128h] [rbp+20h] BYREF
  int v76; // [rsp+12Ch] [rbp+24h]
  int v77; // [rsp+130h] [rbp+28h]
  int v78; // [rsp+134h] [rbp+2Ch]
  int v79; // [rsp+138h] [rbp+30h]
  __int64 v80; // [rsp+160h] [rbp+58h]
  __int64 v81; // [rsp+178h] [rbp+70h]
  int v82; // [rsp+180h] [rbp+78h]
  int v83; // [rsp+1A8h] [rbp+A0h]
  __int64 v84; // [rsp+1B8h] [rbp+B0h]
  int v85; // [rsp+1C0h] [rbp+B8h]

  v60 = a4;
  v63 = a2;
  v81 = 0LL;
  v83 = 1;
  v7 = Gre::Base::Globals(a1);
  v82 = 0;
  v84 = 0LL;
  v80 = 0LL;
  v85 = 0;
  if ( !(unsigned int)bIgnoreMirrorUpdate(a1) )
  {
    v8 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 0x400) != 0 || (v8 & 0xC0) == 0x40 || (v8 & 0x21) != 0x20 )
    {
      goto LABEL_156;
    }
    v62 = 0LL;
    v9 = (struct REGION *)_InterlockedExchange64((volatile __int64 *)a1 + 24, 0LL);
    v71 = v9;
    v65 = 0LL;
    if ( *((_QWORD *)a1 + 23) && v9 )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v58);
      if ( v58
        && (LOBYTE(v10) = 8,
            v64 = (struct _XLATEOBJ *)*((_QWORD *)a1 + 23),
            v61 = (unsigned __int8 *)v9,
            (unsigned int)RGNOBJ::bMerge((__int64)&v58, (__int64)&v64, (__int64)&v61, v10)) )
      {
        if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v58) == 1 )
        {
          RGNOBJ::vDeleteRGNOBJ((__int64)&v58);
          goto LABEL_23;
        }
        v11 = v58;
        v65 = v58;
      }
      else
      {
        v11 = v65;
      }
      if ( v11 )
      {
        v62 = (struct _CLIPOBJ *)v75;
        v12 = 0;
        goto LABEL_20;
      }
    }
    if ( (*(_DWORD *)a1 & 0x40) == 0 )
    {
      goto LABEL_18;
    }
    if ( !v9 )
    {
      goto LABEL_156;
    }
    if ( *((_QWORD *)a1 + 23) )
    {
LABEL_18:
      v13 = (struct REGION *)*((_QWORD *)a1 + 23);
      if ( !v13 )
      {
        goto LABEL_24;
      }
      v14 = (struct _SPRITESTATE *)*((_QWORD *)a1 + 2);
      v62 = (struct _CLIPOBJ *)v75;
      v15 = bConcurrent(v14);
      v11 = v13;
      v12 = v15;
LABEL_20:
      ECLIPOBJTMPIFNEEDED::vSetup((ECLIPOBJTMPIFNEEDED *)v75, v12, v11, (struct ERECTL *)a4, 0);
      if ( v76 >= v78 || v77 >= v79 )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v65);
        if ( v9 )
        {
          goto LABEL_23;
        }
LABEL_156:
        ECLIPOBJTMPIFNEEDED::~ECLIPOBJTMPIFNEEDED((ECLIPOBJTMPIFNEEDED *)v75);
        return;
      }
LABEL_24:
      v16 = *((_QWORD *)a1 + 2);
      v17 = *(_DWORD *)a1;
      v18 = *((_DWORD *)a1 + 1);
      v19 = *((_QWORD *)a1 + 18);
      if ( (*(_DWORD *)a1 & 8) != 0 )
      {
        v18 = 4;
      }
      v66 = *((_QWORD *)a1 + 2);
      v20 = v18 & 0xEFFFFFFF;
      if ( (v17 & 0x100) == 0 )
      {
        v20 = v18;
      }
      v59.x = a4->left + *((_DWORD *)a1 + 24) - *((_DWORD *)a1 + 28);
      v59.y = a4->top + *((_DWORD *)a1 + 25) - *((_DWORD *)a1 + 29);
      v21 = *(_QWORD *)(v16 + 32);
      v22 = (Gre::Base *)*((_QWORD *)v7 + 484);
      v23 = *((_QWORD *)v7 + 485);
      v24 = 0LL;
      LODWORD(v58) = v20;
      v25 = *(_QWORD *)(v21 + 104);
      v70[0] = 0LL;
      v26 = *(_DWORD *)(v16 + 108);
      v64 = 0LL;
      if ( *((_DWORD *)a1 + 38) != v26 || *((_DWORD *)a1 + 39) != *(_DWORD *)(v16 + 112) || (v17 & 0x40) != 0 )
      {
        if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v64, 0LL, 0, v19, v25, (__int64)v22, v22, 0, 0, 0, 0) )
        {
          goto LABEL_153;
        }
        v24 = v64;
        v20 = (unsigned int)v58;
        v16 = v66;
      }
      switch ( v20 )
      {
        case 2u:
          v46 = *((_QWORD *)a1 + 16);
          if ( v46 && (unsigned int)SURFREFVIEW::bMap((__int64)v70, v46) )
          {
            v74.right = v59.x + v60->right - v60->left;
            v74.bottom = v59.y + v60->bottom - v60->top;
            v74.left = v59.x;
            v74.top = v59.y;
            *(_OWORD *)v72 = 0LL;
            v69 = 0LL;
            v73 = 0LL;
            v68 = 0LL;
            v67 = 0LL;
            if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                                 (Gre::Base *)&v69,
                                 0LL,
                                 0,
                                 v19,
                                 v23,
                                 (__int64)v22,
                                 v22,
                                 0,
                                 0,
                                 0,
                                 0)
              && (unsigned int)EXLATEOBJ::bInitXlateObj(
                                 (Gre::Base *)&v68,
                                 0LL,
                                 0,
                                 v25,
                                 v23,
                                 (__int64)v22,
                                 v22,
                                 0,
                                 0,
                                 0,
                                 0)
              && (unsigned int)EXLATEOBJ::bInitXlateObj(
                                 (Gre::Base *)&v67,
                                 0LL,
                                 0,
                                 v23,
                                 v25,
                                 (__int64)v22,
                                 v22,
                                 0,
                                 0,
                                 0,
                                 0) )
            {
              v47 = 0LL;
              LODWORD(v72[0]) = *((_DWORD *)a1 + 50);
              v72[1] = (__int64)v69;
              *(_QWORD *)&v73 = v68;
              *((_QWORD *)&v73 + 1) = v67;
              v48 = *((_DWORD *)a1 + 56) & 0xEFFFFFFF;
              LODWORD(v58) = 0;
              v61 = 0LL;
              if ( v48 == 3 && !*((_BYTE *)a1 + 231) && (*(_DWORD *)a1 & 0x40) != 0 )
              {
                GreAcquireSemaphore<21,_SPRITESTATE *>(v66);
                vSpUpdatePerPixelAlphaFromColorKey(*((struct _SURFOBJ **)a1 + 16), *((_DWORD *)a1 + 51), &v74, &v61);
                v47 = v74;
                LODWORD(v58) = 1;
              }
              v49 = *((_QWORD *)a1 + 16);
              v50 = 0LL;
              if ( v49 )
              {
                v51 = *(_DWORD *)(v49 + 88);
                if ( ((v51 & 0x4000) != 0 || v51 < 0) && (v51 & 0x200) == 0 )
                {
                  v50 = v49 - 24;
                  GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v49 + 24));
                }
              }
              p_pvScan0 = 0LL;
              if ( a3 )
              {
                hsurf = (int)a3[1].hsurf;
                if ( ((hsurf & 0x4000) != 0 || hsurf < 0) && (hsurf & 0x200) == 0 )
                {
                  p_pvScan0 = &a3[-1].pvScan0;
                  GreAcquireSemaphore<8,PDEVOBJ>((__int64)a3->hdev);
                }
              }
              v54 = *((_QWORD *)a1 + 16);
              if ( a3->iType == 1
                && bAllowShareAccess(a3)
                && GreGetCurrentThread()
                && *((_QWORD *)GreGetCurrentThread() + 34)
                && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
                && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x10000) != 0 )
              {
                v55 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(*((_QWORD *)GreGetCurrentThread() + 34) + 120LL);
              }
              else if ( a3->iType == 1
                     && bAllowShareAccess(a3)
                     && GreGetCurrentThread()
                     && *((_QWORD *)GreGetCurrentThread() + 34)
                     && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
                     || ((__int64)a3[1].hsurf & 0x10000) == 0 )
              {
                v55 = EngAlphaBlend;
              }
              else
              {
                v55 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))*((_QWORD *)a3->hdev + 170);
              }
              OffAlphaBlend(
                (__int64 (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int128 *, __int64))v55,
                (int *)v63,
                (__int64)a3,
                (int *)a1 + 34,
                v54,
                v62,
                (__int64)v24,
                (__int128 *)&v60->left,
                (__int128 *)&v74.left,
                (__int64)v72);
              if ( p_pvScan0 )
              {
                GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)p_pvScan0[6]);
              }
              if ( v50 )
              {
                GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v50 + 48));
              }
              if ( (_DWORD)v58 )
              {
                v56 = *((_DWORD *)a1 + 51);
                v57 = (struct _SURFOBJ *)*((_QWORD *)a1 + 16);
                v74 = v47;
                vSpDeletePerPixelAlphaFromColorKey(v57, v56, &v74, v61);
                GreReleaseSemaphoreExclusive<21,_SPRITESTATE *>(v66);
              }
            }
            EXLATEOBJ::vAltUnlock(&v67);
            EXLATEOBJ::vAltUnlock(&v68);
            EXLATEOBJ::vAltUnlock(&v69);
          }
          goto LABEL_153;
        case 4u:
          v27 = *((_QWORD *)a1 + 16);
          if ( v27 && (unsigned int)SURFREFVIEW::bMap((__int64)v70, v27) )
          {
            v28 = *((_QWORD *)a1 + 16);
            v29 = 0LL;
            if ( v28 )
            {
              v30 = *(_DWORD *)(v28 + 88);
              if ( ((v30 & 0x4000) != 0 || v30 < 0) && (v30 & 0x200) == 0 )
              {
                v29 = v28 - 24;
                GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v28 + 24));
              }
            }
            v31 = 0LL;
            if ( a3 )
            {
              v32 = (int)a3[1].hsurf;
              if ( ((v32 & 0x4000) != 0 || v32 < 0) && (v32 & 0x200) == 0 )
              {
                v31 = &a3[-1].pvScan0;
                GreAcquireSemaphore<8,PDEVOBJ>((__int64)a3->hdev);
              }
            }
            INVOKEOFFCOPYBITS(v63, a3, (struct _POINTL *)a1 + 17, *((struct _SURFOBJ **)a1 + 16), v62, v24, v60, &v59);
            goto LABEL_79;
          }
LABEL_153:
          RGNOBJ::vDeleteRGNOBJ((__int64)&v65);
          if ( v71 )
          {
            vSpAddAndCompactDirtyRegion(a1, v71);
          }
          SURFREFVIEW::bUnMap((__int64)v70);
          EXLATEOBJ::vAltUnlock((Gre::Base **)&v64);
          goto LABEL_156;
        case 1u:
          v33 = *((_QWORD *)a1 + 16);
          if ( !v33 || !(unsigned int)SURFREFVIEW::bMap((__int64)v70, v33) )
          {
            goto LABEL_153;
          }
          v29 = 0LL;
          v74.left = v59.x;
          v34 = v59.x + v60->right - v60->left;
          v74.top = v59.y;
          v74.right = v34;
          v74.bottom = v59.y + v60->bottom - v60->top;
          v35 = *((_QWORD *)a1 + 16);
          if ( v35 )
          {
            v36 = *(_DWORD *)(v35 + 88);
            if ( ((v36 & 0x4000) != 0 || v36 < 0) && (v36 & 0x200) == 0 )
            {
              v29 = v35 - 24;
              GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v35 + 24));
            }
          }
          v31 = 0LL;
          if ( a3 )
          {
            v37 = (int)a3[1].hsurf;
            if ( ((v37 & 0x4000) != 0 || v37 < 0) && (v37 & 0x200) == 0 )
            {
              v31 = &a3[-1].pvScan0;
              GreAcquireSemaphore<8,PDEVOBJ>((__int64)a3->hdev);
            }
          }
          v38 = *((_DWORD *)a1 + 51);
          v39 = *((_QWORD *)a1 + 16);
          if ( a3->iType != 1 )
          {
            goto LABEL_75;
          }
          if ( bAllowShareAccess(a3)
            && GreGetCurrentThread()
            && *((_QWORD *)GreGetCurrentThread() + 34)
            && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
            && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x8000) != 0 )
          {
            v40 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))(*((_QWORD *)GreGetCurrentThread() + 34) + 112LL);
LABEL_78:
            OffTransparentBlt(
              (__int64 (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int128 *, int, int))v40,
              (int *)v63,
              (__int64)a3,
              (int *)a1 + 34,
              v39,
              v62,
              (__int64)v24,
              (__int128 *)&v60->left,
              (__int128 *)&v74.left,
              v38,
              0);
LABEL_79:
            if ( v31 )
            {
              GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v31[6]);
            }
            if ( !v29 )
            {
              goto LABEL_153;
            }
            v41 = *(_QWORD *)(v29 + 48);
            goto LABEL_109;
          }
          if ( a3->iType != 1
            || !bAllowShareAccess(a3)
            || !GreGetCurrentThread()
            || !*((_QWORD *)GreGetCurrentThread() + 34)
            || !*((_DWORD *)GreGetCurrentThread() + 85) && !*((_DWORD *)GreGetCurrentThread() + 86) )
          {
LABEL_75:
            if ( ((__int64)a3[1].hsurf & 0x8000) != 0 )
            {
              v40 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))*((_QWORD *)a3->hdev + 169);
              goto LABEL_78;
            }
          }
          v40 = EngTransparentBlt;
          goto LABEL_78;
        case 0x1000000u:
          vSpDrawCursor(a1, v63, a3, v60, &v59);
          goto LABEL_153;
      }
      v42 = *(_QWORD *)v16;
      v43 = 0LL;
      if ( a3 )
      {
        v44 = (int)a3[1].hsurf;
        if ( ((v44 & 0x4000) != 0 || v44 < 0) && (v44 & 0x200) == 0 )
        {
          v43 = &a3[-1].pvScan0;
          GreAcquireSemaphore<8,PDEVOBJ>((__int64)a3->hdev);
        }
      }
      v61 = 0LL;
      if ( a3->iType == 1 )
      {
        if ( bAllowShareAccess(a3)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
          && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 1) != 0 )
        {
          v45 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread() + 34) + 72LL);
          goto LABEL_107;
        }
        if ( a3->iType == 1
          && bAllowShareAccess(a3)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86)) )
        {
          goto LABEL_106;
        }
      }
      if ( ((__int64)a3[1].hsurf & 1) == 0 )
      {
LABEL_106:
        v45 = EngBitBlt;
      }
      else
      {
        v45 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a3->hdev + 164);
      }
LABEL_107:
      OffBitBlt(
        (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _DWORD *, __int64 *, __int64, __int64, __int64 *, int))v45,
        (int *)v63,
        (__int64)a3,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        v60,
        0LL,
        0LL,
        v42 + 1560,
        (__int64 *)&v61,
        23130);
      if ( v43 )
      {
        v41 = (__int64)v43[6];
LABEL_109:
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>(v41);
        goto LABEL_153;
      }
      goto LABEL_153;
    }
LABEL_23:
    vSpAddAndCompactDirtyRegion(a1, v9);
    goto LABEL_156;
  }
}
