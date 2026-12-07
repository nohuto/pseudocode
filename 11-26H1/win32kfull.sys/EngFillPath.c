/*
 * XREFs of EngFillPath
 * Callers:
 *     ?BmpDevFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?MulFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?RedirFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     EngStrokeAndFillPath
 *     EngStrokePath
 *     NtGdiEngFillPath
 *     OffFillPath
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMPIFNEEDED@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bPreComputedFill@EPATHOBJ@@QEBAHXZ
 *     ?EngFastFill@@YAJPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 *     EngPaint
 */

BOOL __stdcall EngFillPath(
        SURFOBJ *pso,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        BRUSHOBJ *pbo,
        POINTL *pptlBrushOrg,
        MIX mix,
        FLONG flOptions)
{
  BOOL v7; // edi
  __int64 p_hdev; // rax
  int *v13; // rcx
  RECTL *p_rclBounds; // r8
  BOOL result; // eax
  __int128 *v16; // r9
  FLONG fl; // eax
  PATHOBJ v18; // rax
  __int64 v19; // r9
  BYTE v20; // al
  POINTL *v21; // r9
  __int64 v22; // rax
  BOOL v23; // ebx
  __int64 v24; // rbx
  BYTE iDComplexity; // al
  POINTL *v26; // r9
  __int64 p_iUniq; // rax
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  POINTL *v32; // [rsp+60h] [rbp-A0h]
  _DWORD v33[4]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v34; // [rsp+78h] [rbp-88h] BYREF
  int v35[6]; // [rsp+88h] [rbp-78h] BYREF
  CLIPOBJ pcoa; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v37; // [rsp+D8h] [rbp-28h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+120h] [rbp+20h]
  __int64 v41; // [rsp+130h] [rbp+30h]
  CLIPOBJ v42; // [rsp+140h] [rbp+40h] BYREF
  __int64 v43; // [rsp+178h] [rbp+78h]
  __int64 v44; // [rsp+190h] [rbp+90h]
  int v45; // [rsp+198h] [rbp+98h]
  int v46; // [rsp+1C0h] [rbp+C0h]
  __int64 v47; // [rsp+1D0h] [rbp+D0h]

  v7 = 0;
  v32 = pptlBrushOrg;
  if ( (ppo->fl & 1) != 0 && !(unsigned __int8)EPATHOBJ::bFlatten((__int64)ppo) )
  {
    return 0;
  }
  p_hdev = (__int64)&pso->hdev;
  if ( !pso )
  {
    p_hdev = 48LL;
  }
  v31 = *(_QWORD *)p_hdev;
  if ( v31 )
  {
    PDEVOBJ::vSync((__int64)&v31, (__int64)pso, (__int64)&pco->rclBounds, 0LL);
  }
  if ( (ppo->fl & 0x4000) != 0 && (unsigned int)EPATHOBJ::bPreComputedFill((EPATHOBJ *)ppo) || pco->iDComplexity == 3 )
  {
    goto LABEL_18;
  }
  v13 = (int *)ppo[1];
  p_rclBounds = 0LL;
  if ( pco->rclBounds.left > v13[12] >> 4
    || pco->rclBounds.right < (int)((v13[14] + 15LL) >> 4)
    || pco->rclBounds.top > v13[13] >> 4
    || pco->rclBounds.bottom < (int)((v13[15] + 15LL) >> 4) )
  {
    p_rclBounds = &pco->rclBounds;
  }
  result = EngFastFill(pso, ppo, (__m128i *)p_rclBounds, pbo, v32, mix, flOptions);
  if ( result < 0 )
  {
LABEL_18:
    v34 = 0LL;
    if ( pco->iDComplexity )
    {
      v16 = &v34;
      DWORD1(v34) = 16 * pco->rclBounds.top;
      HIDWORD(v34) = 16 * pco->rclBounds.bottom;
    }
    else
    {
      v16 = 0LL;
    }
    fl = ppo->fl;
    v29 = 0;
    if ( (fl & 0x10) != 0 )
    {
      if ( flOptions == 2 )
      {
        v18 = ppo[4];
      }
      else
      {
        v18 = ppo[3];
      }
    }
    else
    {
      v18 = ppo[2];
    }
    v28 = (__int64)v18;
    if ( !*(_QWORD *)&v18 )
    {
      v29 = 1;
      v31 = 0LL;
      RGNMEMOBJ::vCreate((__int64)&v31, (__int64)ppo, flOptions, (__int64)v16);
      v28 = v31;
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v28);
      if ( !v28 )
      {
        if ( ppo->cCurves < 2 )
        {
LABEL_25:
          if ( v29 )
          {
            RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v28);
            RGNOBJ::vDeleteRGNOBJ((__int64)&v28);
          }
          return 1;
        }
        EngSetLastError(8u);
LABEL_46:
        RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)&v28);
        return v7;
      }
    }
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v28) == 1 )
    {
      goto LABEL_25;
    }
    v33[0] = pco->rclBounds.left;
    v33[1] = pco->rclBounds.top;
    v33[2] = pco->rclBounds.right;
    v33[3] = pco->rclBounds.bottom;
    if ( (unsigned int)EPATHOBJ::bPreComputedFill((EPATHOBJ *)ppo) || pco->iDComplexity )
    {
      v30 = 0LL;
      RGNMEMOBJ::vInitialize((__int64)&v30, 112LL);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v30);
      if ( !v30 )
      {
        EngSetLastError(8u);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
        goto LABEL_46;
      }
      LOBYTE(v19) = 8;
      if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v30, (__int64)&v28, (__int64)&pco[2].rclBounds.top, v19) )
      {
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v30);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v30);
        if ( v29 )
        {
          RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v28);
          RGNOBJ::vDeleteRGNOBJ((__int64)&v28);
        }
        return 0;
      }
      v24 = v30;
      *(_OWORD *)v35 = *(_OWORD *)(v30 + 52);
      ERECTL::operator*=(v35, &pco->rclBounds.left);
      v43 = 0LL;
      v46 = 1;
      v44 = 0LL;
      v45 = 0;
      v47 = 0LL;
      XCLIPOBJ::vSetup((__int64)&v42, v24, (__int64)v35, 0LL);
      if ( ERECTL::bEmpty((ERECTL *)&v42.rclBounds) )
      {
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
        v7 = 1;
        goto LABEL_46;
      }
      iDComplexity = v42.iDComplexity;
      v26 = v32;
      if ( !v42.iDComplexity )
      {
        iDComplexity = 1;
      }
      v42.iDComplexity = iDComplexity;
      p_iUniq = (__int64)&pso->iUniq;
      if ( !pso )
      {
        p_iUniq = 92LL;
      }
      ++*(_DWORD *)p_iUniq;
      v23 = EngPaint(pso, &v42, pbo, v26, mix);
      RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v30);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v30);
    }
    else
    {
      v37 = 0LL;
      v40 = 1;
      v38 = 0LL;
      v39 = 0;
      v41 = 0LL;
      XCLIPOBJ::vSetup((__int64)&pcoa, v28, (__int64)v33, 0LL);
      if ( ERECTL::bEmpty((ERECTL *)&pcoa.rclBounds) )
      {
        v7 = 1;
        goto LABEL_46;
      }
      v20 = pcoa.iDComplexity;
      v21 = v32;
      if ( !pcoa.iDComplexity )
      {
        v20 = 1;
      }
      pcoa.iDComplexity = v20;
      v22 = (__int64)&pso->iUniq;
      if ( !pso )
      {
        v22 = 92LL;
      }
      ++*(_DWORD *)v22;
      v23 = EngPaint(pso, &pcoa, pbo, v21, mix);
    }
    if ( v29 )
    {
      RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v28);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v28);
    }
    return v23;
  }
  return result;
}
