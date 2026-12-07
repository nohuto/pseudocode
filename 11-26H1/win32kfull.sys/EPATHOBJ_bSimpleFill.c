/*
 * XREFs of ?EPATHOBJ_bSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callers:
 *     ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?EPATHOBJ_bSimpleStrokeAndFill@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@5PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?EPATHOBJ_bTextOutSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@AEAVXDCOBJ@@AEAVRFONTOBJ@@PEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??1PRECOMPUTE@@QEAA@XZ
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     _guard_dispatch_icall
 *     EngFillPath
 *     IsPathBoundsInRange
 */

_DWORD *__fastcall EPATHOBJ_bSimpleFill(
        _DWORD *a1,
        __int64 a2,
        char a3,
        __int64 a4,
        SURFACE *a5,
        CLIPOBJ *pco,
        BRUSHOBJ *pbo,
        POINTL *pptlBrushOrg,
        MIX mix,
        FLONG flOptions)
{
  int *v11; // rcx
  __int64 v14; // r11
  BOOL v15; // edx
  int v17; // r12d
  __int64 (__fastcall *v18)(unsigned __int64, __int64, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG); // rax
  int v19; // r15d
  int v20; // edx
  __int64 (__fastcall *v21)(unsigned __int64, __int64, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG); // rax
  _OWORD v22[2]; // [rsp+58h] [rbp-49h] BYREF
  _OWORD v23[2]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v24; // [rsp+98h] [rbp-9h]

  v11 = (int *)(*(_QWORD *)(a2 + 8) + 48LL);
  memset(v22, 0, sizeof(v22));
  if ( !IsPathBoundsInRange(v11) )
  {
    v15 = 0;
    goto LABEL_5;
  }
  if ( !*(_DWORD *)(a2 + 4) )
  {
    v15 = 1;
    goto LABEL_5;
  }
  if ( (*((_DWORD *)a5 + 28) & 0x40) != 0 )
  {
    if ( (flOptions & 2) != 0 )
    {
      if ( (a3 & 8) == 0 )
      {
        goto LABEL_4;
      }
    }
    else if ( (a3 & 4) == 0 )
    {
      goto LABEL_4;
    }
    memset(v23, 0, sizeof(v23));
    v24 = 0LL;
    PRECOMPUTE::vInit((__int64 *)v23, a5, v14, (struct EPATHOBJ *)a2, (__int64)pco, 0LL, 0LL, mix, flOptions, 1);
    if ( v24 )
    {
      v17 = -1;
      if ( (*(_BYTE *)a2 & 1) == 0 )
      {
        goto LABEL_28;
      }
      if ( (a3 & 1) == 0 )
      {
        goto LABEL_41;
      }
      ++*((_DWORD *)a5 + 23);
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 88LL) & 1) != 0 )
      {
        PushThreadGuardedObject((__int64)v22, a2, (__int64)vCleanupPathStackObj);
      }
      v18 = *(__int64 (__fastcall **)(unsigned __int64, __int64, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG))(a4 + 2800);
      if ( v18 )
      {
        v19 = v18(((unsigned __int64)a5 + 24) & -(__int64)(a5 != 0LL), a2, pco, pbo, pptlBrushOrg, mix, flOptions);
      }
      else
      {
        v19 = -1;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 88LL) & 1) != 0 )
      {
        PopThreadGuardedObject((__int64)v22);
      }
      if ( v19 == 1 )
      {
        goto LABEL_20;
      }
      if ( v19 != -1 )
      {
LABEL_41:
        if ( (unsigned __int8)EPATHOBJ::bFlatten(a2) )
        {
LABEL_28:
          ++*((_DWORD *)a5 + 23);
          if ( (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 88LL) & 1) != 0 )
          {
            PushThreadGuardedObject((__int64)v22, a2, (__int64)vCleanupPathStackObj);
          }
          v21 = *(__int64 (__fastcall **)(unsigned __int64, __int64, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG))(a4 + 2800);
          if ( v21 )
          {
            v17 = v21(((unsigned __int64)a5 + 24) & -(__int64)(a5 != 0LL), a2, pco, pbo, pptlBrushOrg, mix, flOptions);
          }
          if ( (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 88LL) & 1) != 0 )
          {
            PopThreadGuardedObject((__int64)v22);
          }
          if ( v17 == 1 )
          {
LABEL_20:
            v20 = 1;
LABEL_21:
            ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(a1, v20);
            PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v23);
            return a1;
          }
          if ( v17 != -1 )
          {
            PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v23);
            goto LABEL_4;
          }
        }
      }
    }
    else
    {
      EngSetLastError(8u);
    }
    v20 = 0;
    goto LABEL_21;
  }
LABEL_4:
  ++*((_DWORD *)a5 + 23);
  v15 = EngFillPath(
          (SURFOBJ *)(((unsigned __int64)a5 + 24) & -(__int64)(a5 != 0LL)),
          (PATHOBJ *)a2,
          pco,
          pbo,
          pptlBrushOrg,
          mix,
          flOptions);
LABEL_5:
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(a1, v15);
  return a1;
}
