/*
 * XREFs of NtGdiEngBitBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckMask@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?bCheckSurfaceRect@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?bCheckSurfaceRectSize@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@PEAK3H@Z
 *     ?bCheckXlate@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?pRect@@YAPEAU_RECTL@@PEAU_POINTL@@PEAU1@KK@Z
 *     __security_check_cookie
 *     EngBitBlt
 */

__int64 __fastcall NtGdiEngBitBlt(
        struct _SURFOBJ *a1,
        XLATEOBJ *a2,
        struct _RECTL *a3,
        CLIPOBJ *a4,
        __int64 a5,
        RECTL *a6,
        POINTL *a7,
        POINTL *a8,
        struct _BRUSHOBJ *a9,
        POINTL *a10,
        ROP4 a11)
{
  POINTL *pptlSrc; // r15
  POINTL *pptlBrush; // r13
  struct _GRETHREAD *CurrentThread; // rax
  struct UMPDOBJ *v15; // rsi
  SURFOBJ *v16; // r12
  __int64 v17; // rsi
  struct _RECTL *pbo; // r14
  char v19; // al
  POINTL *pptlMask; // rsi
  UMPDOBJ *v21; // r9
  int v22; // r9d
  int v23; // r8d
  struct _RECTL *v24; // r11
  unsigned int v25; // edi
  UMPDOBJ *v27; // [rsp+60h] [rbp-248h] BYREF
  POINTL *v28; // [rsp+68h] [rbp-240h] BYREF
  ROP4 rop4; // [rsp+70h] [rbp-238h]
  struct _RECTL *v30; // [rsp+78h] [rbp-230h]
  SURFOBJ *psoTrg; // [rsp+80h] [rbp-228h]
  SURFOBJ *psoMask; // [rsp+88h] [rbp-220h]
  XLATEOBJ *pxlo; // [rsp+90h] [rbp-218h]
  RECTL *prclTrg; // [rsp+98h] [rbp-210h]
  CLIPOBJ *pco; // [rsp+A0h] [rbp-208h]
  __int64 v36; // [rsp+A8h] [rbp-200h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-1F8h] BYREF
  __int64 v38; // [rsp+B8h] [rbp-1F0h] BYREF
  POINTL *v39; // [rsp+C0h] [rbp-1E8h]
  POINTL *v40; // [rsp+C8h] [rbp-1E0h]
  POINTL *v41; // [rsp+D0h] [rbp-1D8h]
  struct _BRUSHOBJ *v42; // [rsp+D8h] [rbp-1D0h]
  __int64 v43; // [rsp+E0h] [rbp-1C8h]
  RECTL *v44; // [rsp+E8h] [rbp-1C0h]
  struct _CLIPOBJ *v45; // [rsp+F0h] [rbp-1B8h]
  struct _BRUSHOBJ v46; // [rsp+F8h] [rbp-1B0h] BYREF
  _QWORD v47[8]; // [rsp+110h] [rbp-198h] BYREF
  SURFOBJ *psoSrc[8]; // [rsp+150h] [rbp-158h] BYREF
  _QWORD v49[8]; // [rsp+190h] [rbp-118h] BYREF
  _BYTE v50[32]; // [rsp+1D0h] [rbp-D8h] BYREF
  struct UMPDOBJ *v51; // [rsp+1F0h] [rbp-B8h]
  struct _RECTL v52; // [rsp+230h] [rbp-78h] BYREF
  struct _RECTL v53; // [rsp+240h] [rbp-68h] BYREF
  __int128 v54; // [rsp+250h] [rbp-58h] BYREF

  v45 = a4;
  v30 = a3;
  pxlo = a2;
  pco = a4;
  v43 = a5;
  v44 = a6;
  prclTrg = a6;
  pptlSrc = a7;
  v39 = a7;
  v28 = a8;
  v40 = a8;
  v42 = a9;
  pptlBrush = a10;
  v41 = a10;
  rop4 = a11;
  v54 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  memset(&v46, 0, sizeof(v46));
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v50, CurrentThread);
  v15 = v51;
  v27 = v51;
  *(_QWORD *)&v52.left = v51;
  if ( !v51 )
  {
    goto LABEL_26;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)v49, a1, v51);
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc, (struct _SURFOBJ *)pxlo, v15);
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)v47, (struct _SURFOBJ *)v30, v15);
  psoTrg = (SURFOBJ *)v49[0];
  v16 = psoSrc[0];
  *(SURFOBJ **)&v53.left = psoSrc[0];
  v17 = v47[0];
  psoMask = (SURFOBJ *)v47[0];
  pbo = (struct _RECTL *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v27, (__int64)a9);
  if ( !pbo )
  {
    pbo = (struct _RECTL *)CaptureAndFakeBRUSHOBJ(v42, &v46);
  }
  v30 = pbo;
  pxlo = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v27, v43);
  if ( (rop4 & 0xFFFF0000) != 0
    || !v44
    || (v19 = gajRop3[(unsigned __int8)rop4] | gajRop3[BYTE1(rop4)], (v19 & 0xE8) != 0)
    && (!pbo || pbo->left == -1 && !a10)
    || (v19 & 0xD4) != 0 && (!a7 || !v16)
    || (unsigned __int8)rop4 != BYTE1(rop4) && !v17 && (!pbo || pbo->left != -1) )
  {
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)v47);
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)v49);
LABEL_26:
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v50);
    return 0LL;
  }
  if ( !psoTrg )
  {
    goto LABEL_27;
  }
  GreProbeAndReadFromUntrustedVa((__int64)&v54, 16LL, (__int64)v44, 16LL, 1LL);
  prclTrg = (RECTL *)&v54;
  if ( a7 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)&v36, 8LL, (__int64)a7, 8LL, 1LL);
    pptlSrc = (POINTL *)&v36;
    v39 = (POINTL *)&v36;
  }
  if ( v28 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)&v37, 8LL, (__int64)v28, 8LL, 1LL);
    v28 = (POINTL *)&v37;
    v40 = (POINTL *)&v37;
  }
  if ( a10 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)&v38, 8LL, (__int64)a10, 8LL, 1LL);
    pptlBrush = (POINTL *)&v38;
    v41 = (POINTL *)&v38;
  }
  pptlMask = v28;
  v21 = v27;
  LODWORD(v27) = 0;
  LODWORD(v28) = 0;
  pco = UMPDOBJ::GetDDIOBJ(v21, v45, &psoTrg->sizlBitmap);
  if ( (unsigned int)bCheckSurfaceRectSize(psoTrg, prclTrg, pco, (unsigned int *)&v27, (unsigned int *)&v28)
    && (unsigned int)bCheckXlate(v16, pxlo) )
  {
    v53 = 0LL;
    v52 = 0LL;
    v22 = (int)v28;
    v23 = (int)v27;
    if ( v16 )
    {
      v24 = pRect(pptlSrc, &v53, (int)v27, (int)v28);
    }
    else
    {
      v24 = 0LL;
    }
    if ( psoMask )
    {
      v30 = pRect(pptlMask, &v52, v23, v22);
    }
    else
    {
      v30 = 0LL;
    }
    v25 = 0;
    if ( (unsigned int)bCheckSurfaceRect(v16, v24, 0LL) )
    {
      if ( (unsigned int)bCheckMask(psoMask, v30) )
      {
        v25 = EngBitBlt(psoTrg, v16, psoMask, pco, pxlo, prclTrg, pptlSrc, pptlMask, (BRUSHOBJ *)pbo, pptlBrush, rop4);
      }
    }
  }
  else
  {
LABEL_27:
    v25 = 0;
  }
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)v47);
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)v49);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v50);
  return v25;
}
