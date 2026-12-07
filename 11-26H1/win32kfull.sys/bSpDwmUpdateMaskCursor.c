/*
 * XREFs of ?bSpDwmUpdateMaskCursor@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@3PEAU_RECTL@@PEAKPEAPEAV3@@Z
 * Callers:
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 * Callees:
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSpDwmMaskToARGB@@YAXPEAU_SURFOBJ@@0PEAH@Z
 *     __security_check_cookie
 *     EngCopyBits
 */

__int64 __fastcall bSpDwmUpdateMaskCursor(
        Gre::Base *a1,
        struct DWMSPRITE *a2,
        struct SFMLOGICALSURFACE *a3,
        struct _SURFOBJ *a4,
        SURFOBJ *a5,
        struct _RECTL *a6,
        unsigned int *a7,
        struct SFMLOGICALSURFACE **a8)
{
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  struct Gre::Base::SESSION_GLOBALS *v10; // rdi
  unsigned int DIB; // r14d
  __int64 v12; // rsi
  Gre::Base *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // r15
  struct _SURFOBJ *v16; // r12
  int inited; // eax
  SURFOBJ *v18; // rbx
  struct DWMSPRITE *v19; // rdx
  struct SFMLOGICALSURFACE *v20; // r8
  Gre::Base *v21; // rcx
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  struct _RECTL *v25; // [rsp+38h] [rbp-C8h]
  struct _RECTL *v26; // [rsp+38h] [rbp-C8h]
  struct SFMLOGICALSURFACE **v27; // [rsp+40h] [rbp-C0h]
  struct SFMLOGICALSURFACE **v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  XLATEOBJ *v32; // [rsp+68h] [rbp-98h] BYREF
  XLATEOBJ *pxlo; // [rsp+70h] [rbp-90h] BYREF
  SURFOBJ *psoSrc; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  char v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  __int64 v38; // [rsp+90h] [rbp-70h] BYREF
  char v39; // [rsp+98h] [rbp-68h]
  int v40; // [rsp+9Ch] [rbp-64h]
  _DWORD v41[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v42; // [rsp+A8h] [rbp-58h]
  int v43; // [rsp+ACh] [rbp-54h]
  __int64 v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  struct DWMSPRITE *v46; // [rsp+C0h] [rbp-40h]
  struct SFMLOGICALSURFACE **v47; // [rsp+C8h] [rbp-38h]
  struct SFMLOGICALSURFACE *v48; // [rsp+D0h] [rbp-30h]
  HDEV v49; // [rsp+D8h] [rbp-28h]
  RECTL pptlSrc; // [rsp+E0h] [rbp-20h] BYREF

  psoSrc = a4;
  v47 = a8;
  v48 = a3;
  v46 = a2;
  v49 = (HDEV)a1;
  v9 = Gre::Base::Globals(a1);
  v41[1] = a4->sizlBitmap.cx;
  LODWORD(v29) = 0;
  v10 = v9;
  v43 = 0;
  LODWORD(v9) = a4->sizlBitmap.cy;
  v45 = 1LL;
  LODWORD(v27) = 1;
  LODWORD(v25) = 0;
  LODWORD(prclDest) = 0;
  v38 = 0LL;
  v39 = 0;
  v40 = 0;
  v35 = 0LL;
  v36 = 0;
  v37 = 0;
  v41[0] = 6;
  v42 = (unsigned int)v9;
  v44 = 0LL;
  DIB = SURFMEM::bCreateDIB(
          (__int64)&v38,
          (__int64)v41,
          0LL,
          0LL,
          (__int64)prclDest,
          0LL,
          0LL,
          (__int64)v25,
          (__int64)v27,
          v29);
  if ( DIB )
  {
    if ( !a5
      || (v42 >>= 1,
          LODWORD(v30) = 0,
          LODWORD(v28) = 1,
          LODWORD(v26) = 0,
          LODWORD(prclDesta) = 0,
          (DIB = SURFMEM::bCreateDIB(
                   (__int64)&v35,
                   (__int64)v41,
                   0LL,
                   0LL,
                   (__int64)prclDesta,
                   0LL,
                   0LL,
                   (__int64)v26,
                   (__int64)v28,
                   v30)) != 0) )
    {
      v12 = *((_QWORD *)v10 + 488);
      v13 = (Gre::Base *)*((_QWORD *)v10 + 484);
      v14 = *((_QWORD *)v10 + 485);
      v15 = (v38 + 24) & -(__int64)(v38 != 0);
      pptlSrc = *a6;
      v16 = (struct _SURFOBJ *)((v35 + 24) & -(__int64)(v35 != 0));
      pxlo = 0LL;
      v32 = 0LL;
      if ( v35
        && (unsigned int)EXLATEOBJ::bInitXlateObj(
                           (Gre::Base *)&v32,
                           0LL,
                           0,
                           (__int64)a5[1].hdev,
                           v14,
                           (__int64)v13,
                           v13,
                           0,
                           0xFFFFFF,
                           0,
                           0) )
      {
        DIB = EngCopyBits(v16, a5, 0LL, v32, &pptlSrc, (POINTL *)&pptlSrc);
      }
      inited = EXLATEOBJ::bInitXlateObj((Gre::Base *)&pxlo, 0LL, 0, v12, v14, (__int64)v13, v13, 0, 0xFFFFFF, 0, 0);
      v18 = psoSrc;
      if ( inited )
      {
        pptlSrc.bottom += psoSrc->sizlBitmap.cy >> 1;
        DIB = EngCopyBits((SURFOBJ *)v15, psoSrc, 0LL, pxlo, &pptlSrc, (POINTL *)&pptlSrc);
      }
      if ( DIB )
      {
        v31 = 0;
        vSpDwmMaskToARGB((struct _SURFOBJ *)v15, v16, &v31);
        v19 = v46;
        v20 = v48;
        v21 = (Gre::Base *)v49;
        *((_DWORD *)v46 + 36) = (v31 != 0 ? 4 : 0) | *((_DWORD *)v46 + 36) & 0xFFFFFFFB;
        pptlSrc.top += v18->sizlBitmap.cy >> 1;
        DIB = bSpDwmUpdateSpriteShape(
                v21,
                v19,
                v20,
                (struct _SURFOBJ *)v15,
                &pptlSrc,
                *(struct PALETTE **)(v15 + 104),
                a7,
                0LL,
                v47);
      }
      EXLATEOBJ::vAltUnlock((Gre::Base **)&v32);
      EXLATEOBJ::vAltUnlock((Gre::Base **)&pxlo);
    }
  }
  SURFMEM::~SURFMEM((__int64)&v35);
  SURFMEM::~SURFMEM((__int64)&v38);
  return DIB;
}
