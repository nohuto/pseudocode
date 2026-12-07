/*
 * XREFs of EngStrokePath
 * Callers:
 *     ?BmpDevStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?MulStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?PanStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?RedirStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     EngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     OffStrokePath
 *     W32kCddStrokePath
 * Callees:
 *     ??0BOUNDCLIPRGNTOSURFACE@@QEAA@PEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@@Z
 *     ?bStrokeCosmetic@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@K@Z
 *     ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?vSolidLine@@YAXPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_POINTFIX@@PEAU_CLIPOBJ@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngFillPath
 */

BOOL __stdcall EngStrokePath(
        SURFOBJ *pso,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pbo,
        POINTL *pptlBrushOrg,
        LINEATTRS *plineattrs,
        MIX mix)
{
  SURFOBJ *v11; // rbx
  unsigned __int64 v12; // rdi
  FLONG fl; // ecx
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // eax
  BOOL v17; // ebx
  __int64 (__fastcall *v19)(unsigned __int64, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX); // rax
  POINTL *v20; // [rsp+50h] [rbp-B0h] BYREF
  CLIPOBJ *pcoa; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v22[152]; // [rsp+60h] [rbp-A0h] BYREF
  POINTL *v23; // [rsp+F8h] [rbp-8h]
  int v24; // [rsp+100h] [rbp+0h]

  pcoa = pco;
  v20 = pptlBrushOrg;
  BOUNDCLIPRGNTOSURFACE::BOUNDCLIPRGNTOSURFACE((BOUNDCLIPRGNTOSURFACE *)v22, pso, &pcoa);
  v11 = 0LL;
  if ( !v24 )
  {
    goto LABEL_17;
  }
  v12 = (unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL);
  fl = ppo->fl;
  if ( (plineattrs->fl & 1) != 0 )
  {
    if ( (fl & 0x10) == 0
      && !pathwide::bWiden((pathwide *)ppo, (struct EPATHOBJ *)ppo, (struct EPATHOBJ *)pxo, plineattrs) )
    {
      goto LABEL_17;
    }
    if ( v12 )
    {
      v11 = (SURFOBJ *)(v12 + 24);
    }
    v16 = EngFillPath(v11, ppo, pcoa, pbo, v20, mix, 2u);
    goto LABEL_16;
  }
  if ( (fl & 1) != 0 && !(unsigned __int8)EPATHOBJ::bFlatten((__int64)ppo) )
  {
    goto LABEL_17;
  }
  v14 = *(_QWORD *)(((unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL)) + 0x30);
  if ( *(_WORD *)(((unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL)) + 0x64) )
  {
    v19 = *(__int64 (__fastcall **)(unsigned __int64, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX))(v14 + 2792);
    if ( !v19 )
    {
LABEL_17:
      v20 = v23;
      RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
      return 0;
    }
    v16 = v19((v12 + 24) & -(__int64)(v12 != 0), ppo, pcoa, pxo, pbo, v20, plineattrs, mix);
LABEL_16:
    v17 = v16;
    v20 = v23;
    RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
    return v17;
  }
  v20 = *(POINTL **)(((unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL)) + 0x30);
  if ( v14 )
  {
    PDEVOBJ::vSync((__int64)&v20, (__int64)pso, 0LL, 0LL);
  }
  if ( (_BYTE)mix != 13
    || pcoa && pcoa->iDComplexity == 3
    || plineattrs->pstyle
    || (plineattrs->fl & 2) != 0
    || (v15 = *(_QWORD *)(((unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL)) + 0x30),
        (*(_DWORD *)(((unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL)) + 0x70) & 0x200) != 0)
    && (!v15 || (*(_DWORD *)(v15 + 40) & 0x8000) == 0) )
  {
    v16 = bStrokeCosmetic(
            (struct SURFACE *)((unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL)),
            ppo,
            pcoa,
            pbo,
            plineattrs,
            mix);
    goto LABEL_16;
  }
  vSolidLine(
    (struct SURFACE *)((unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL)),
    ppo,
    0LL,
    pcoa,
    pbo->iSolidColor);
  v20 = v23;
  RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
  return 1;
}
