/*
 * XREFs of EngStrokeAndFillPath
 * Callers:
 *     ?BmpDevStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bSimpleStrokeAndFill@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@5PEAU_POINTL@@KK@Z
 *     ?MulStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?PanStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?RedirStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     NtGdiEngStrokeAndFillPath
 *     OffStrokeAndFillPath
 * Callees:
 *     ??0BOUNDCLIPRGNTOSURFACE@@QEAA@PEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMPIFNEEDED@@QEAA@XZ
 *     ?bComputeWidenedBounds@pathwide@@YA_NAEAU_RECTFX@@AEBU2@AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 *     EngFillPath
 *     EngPaint
 *     EngStrokePath
 */

BOOL __stdcall EngStrokeAndFillPath(
        SURFOBJ *pso,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pboStroke,
        LINEATTRS *plineattrs,
        BRUSHOBJ *pboFill,
        POINTL *pptlBrushOrg,
        MIX mixFill,
        FLONG flOptions)
{
  MIX v10; // r13d
  BOOL v13; // esi
  MIX mix; // r10d
  int v16; // ecx
  bool v17; // zf
  BOOL v18; // ebx
  struct _RECTFX *v19; // rdx
  PATHOBJ *v20; // rdx
  FLONG fl; // eax
  PATHOBJ v22; // rax
  __int64 v23; // r9
  __int64 v25; // r9
  BRUSHOBJ *v26; // r8
  __int64 p_iUniq; // rax
  POINTL *v28; // r9
  __int64 v29; // r9
  __int128 v30; // xmm0
  BRUSHOBJ *v31; // r8
  __int64 v32; // rax
  struct _CLIPOBJ *v33; // rdi
  __int128 v34; // xmm0
  BOOL v35; // eax
  POINTL *v36; // r12
  __int64 v37; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  BRUSHOBJ *v39; // [rsp+50h] [rbp-B0h] BYREF
  CLIPOBJ *v40; // [rsp+58h] [rbp-A8h] BYREF
  int v41; // [rsp+60h] [rbp-A0h]
  CLIPOBJ *v42; // [rsp+68h] [rbp-98h] BYREF
  int v43; // [rsp+70h] [rbp-90h]
  MIX v44; // [rsp+78h] [rbp-88h]
  CLIPOBJ *pcoa[2]; // [rsp+80h] [rbp-80h] BYREF
  POINTL *v46; // [rsp+90h] [rbp-70h]
  struct _CLIPOBJ *v47; // [rsp+98h] [rbp-68h] BYREF
  BRUSHOBJ *pbo; // [rsp+A0h] [rbp-60h]
  _BYTE v49[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-48h]
  __int128 v51; // [rsp+130h] [rbp+30h] BYREF
  CLIPOBJ v52; // [rsp+140h] [rbp+40h] BYREF
  __int64 v53; // [rsp+178h] [rbp+78h]
  __int64 v54; // [rsp+190h] [rbp+90h]
  int v55; // [rsp+198h] [rbp+98h]
  int v56; // [rsp+1C0h] [rbp+C0h]
  __int64 v57; // [rsp+1D0h] [rbp+D0h]
  _BYTE v58[152]; // [rsp+1E0h] [rbp+E0h] BYREF
  BRUSHOBJ *v59; // [rsp+278h] [rbp+178h]
  int v60; // [rsp+280h] [rbp+180h]

  v10 = mixFill;
  v13 = 0;
  mix = mixFill;
  pcoa[0] = pco;
  v16 = (unsigned __int8)mixFill << 8;
  v17 = (pboFill[5].iSolidColor & 0x8000) == 0;
  v47 = pco;
  v39 = pboStroke;
  pbo = pboFill;
  v46 = pptlBrushOrg;
  LODWORD(v37) = flOptions;
  v44 = mixFill;
  if ( v17 )
  {
    mix = v16 | (unsigned __int8)mixFill;
    v44 = mix;
  }
  if ( (pboStroke[5].iSolidColor & 0x8000) == 0 )
  {
    v10 = v16 | (unsigned __int8)mixFill;
  }
  v18 = 1;
  if ( (plineattrs->fl & 1) != 0 && (unsigned __int8)mixFill != 13 )
  {
    PATHMEMOBJ::PATHMEMOBJ((__int64)v49);
    if ( !*(_QWORD *)&ppo[5] )
    {
      if ( !pxo )
      {
        goto LABEL_32;
      }
      if ( !v50
        || (v19 = (struct _RECTFX *)(*(_QWORD *)&ppo[1] + 48LL),
            *(_OWORD *)pcoa = 0LL,
            !pathwide::bComputeWidenedBounds(
               (pathwide *)pcoa,
               v19,
               (const struct _RECTFX *)pxo,
               (const struct EXFORMOBJ *)plineattrs))
        || (*(_OWORD *)(v50 + 48) = *(_OWORD *)pcoa,
            !pathwide::bWiden((pathwide *)v49, (struct EPATHOBJ *)ppo, (struct EPATHOBJ *)pxo, plineattrs)) )
      {
        EngSetLastError(8u);
        goto LABEL_32;
      }
    }
    if ( (ppo->fl & 1) == 0 || (unsigned __int8)EPATHOBJ::bFlatten((__int64)ppo) )
    {
      v17 = *(_QWORD *)&ppo[5] == 0LL;
      v20 = (PATHOBJ *)v49;
      v43 = 0;
      if ( !v17 )
      {
        v20 = ppo;
      }
      v42 = (CLIPOBJ *)v20[5];
      if ( !v42 )
      {
        v43 = 1;
        pcoa[0] = 0LL;
        RGNMEMOBJ::vCreate((__int64)pcoa, (__int64)v20, 2LL, 0LL);
        v42 = pcoa[0];
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v42);
      }
      fl = ppo->fl;
      v41 = 0;
      if ( (fl & 0x10) != 0 )
      {
        if ( (_DWORD)v37 == 2 )
        {
          v22 = ppo[4];
        }
        else
        {
          v22 = ppo[3];
        }
      }
      else
      {
        v22 = ppo[2];
      }
      v40 = (CLIPOBJ *)v22;
      if ( !*(_QWORD *)&v22 )
      {
        v41 = 1;
        pcoa[0] = 0LL;
        RGNMEMOBJ::vCreate((__int64)pcoa, (__int64)ppo, (unsigned int)v37, 0LL);
        v40 = pcoa[0];
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v40);
      }
      v38 = 0LL;
      RGNMEMOBJ::vInitialize((__int64)&v38, 112LL);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v38);
      if ( !v40 )
      {
        goto LABEL_23;
      }
      if ( !v42 )
      {
        goto LABEL_23;
      }
      if ( !v38 )
      {
        goto LABEL_23;
      }
      LOBYTE(v23) = 4;
      if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v38, (__int64)&v40, (__int64)&v42, v23) )
      {
        goto LABEL_23;
      }
      BOUNDCLIPRGNTOSURFACE::BOUNDCLIPRGNTOSURFACE((BOUNDCLIPRGNTOSURFACE *)v58, pso, &v47);
      if ( v60 )
      {
        v37 = 0LL;
        RGNMEMOBJ::vInitialize((__int64)&v37, 112LL);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v37);
        if ( !v37 || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v42) == 1 )
        {
          goto LABEL_38;
        }
        v33 = v47;
        LOBYTE(v25) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v37, (__int64)&v42, (__int64)&v47[2].rclBounds.top, v25) )
        {
          v34 = *(_OWORD *)(v37 + 52);
          v53 = 0LL;
          v54 = 0LL;
          v51 = v34;
          v55 = 0;
          v56 = 1;
          v57 = 0LL;
          XCLIPOBJ::vSetup((__int64)&v52, v37, (__int64)&v51, 0LL);
          v35 = ERECTL::bEmpty((ERECTL *)&v52.rclBounds);
          v36 = v46;
          if ( v35 )
          {
            v13 = 1;
          }
          else
          {
            v26 = v39;
            p_iUniq = (__int64)&pso->iUniq;
            v28 = v46;
            if ( !pso )
            {
              p_iUniq = 92LL;
            }
            ++*(_DWORD *)p_iUniq;
            v13 = EngPaint(pso, &v52, v26, v28, v10);
            if ( !v13 )
            {
              goto LABEL_38;
            }
          }
          if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v38) == 1 )
          {
LABEL_38:
            RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v37);
            RGNOBJ::vDeleteRGNOBJ((__int64)&v37);
            v39 = v59;
            RGNOBJ::vDeleteRGNOBJ((__int64)&v39);
LABEL_23:
            RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v38);
            RGNOBJ::vDeleteRGNOBJ((__int64)&v38);
            if ( v41 )
            {
              RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v40);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v40);
            }
            if ( v43 )
            {
              RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v42);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v42);
            }
            PATHMEMOBJ::~PATHMEMOBJ((__int64)v49);
            return v13;
          }
          LOBYTE(v29) = 8;
          if ( (unsigned int)RGNOBJ::bMerge((__int64)&v37, (__int64)&v38, (__int64)&v33[2].rclBounds.top, v29) )
          {
            v30 = *(_OWORD *)(v37 + 52);
            v53 = 0LL;
            v54 = 0LL;
            v51 = v30;
            v55 = 0;
            v56 = 1;
            v57 = 0LL;
            XCLIPOBJ::vSetup((__int64)&v52, v37, (__int64)&v51, 0LL);
            if ( ERECTL::bEmpty((ERECTL *)&v52.rclBounds) )
            {
              v13 = 1;
            }
            else
            {
              v31 = pbo;
              v32 = (__int64)&pso->iUniq;
              if ( !pso )
              {
                v32 = 92LL;
              }
              ++*(_DWORD *)v32;
              v13 = EngPaint(pso, &v52, v31, v36, v44);
            }
            goto LABEL_38;
          }
        }
        v13 = 0;
        goto LABEL_38;
      }
      v39 = v59;
      RGNOBJ::vDeleteRGNOBJ((__int64)&v39);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v38);
      RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)&v40);
      RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)&v42);
    }
LABEL_32:
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v49);
    return 0;
  }
  if ( !EngFillPath(pso, ppo, pco, pbo, pptlBrushOrg, mix, flOptions)
    || !EngStrokePath(pso, ppo, pcoa[0], pxo, v39, v46, plineattrs, v10) )
  {
    return 0;
  }
  return v18;
}
