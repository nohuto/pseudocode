/*
 * XREFs of NtGdiEngPaint
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1ECLIPOBJTMPBOUNDED@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckSurfaceRect@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?bValid@ECLIPOBJTMPBOUNDED@@QEBA_NXZ
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     EngPaint
 *     Feature_3894651194__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NtGdiEngPaint(struct _SURFOBJ *a1, struct _CLIPOBJ *a2, struct _BRUSHOBJ *a3, POINTL *a4, MIX mix)
{
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v9; // r15
  SURFOBJ *v11; // r14
  struct _CLIPOBJ *DDIOBJ; // rsi
  POINTL *v13; // r15
  struct _RECTL *p_rclBounds; // r9
  unsigned int v15; // edi
  POINTL *pptlBrushOrg[3]; // [rsp+30h] [rbp-1D8h] BYREF
  struct _POINTL v17; // [rsp+48h] [rbp-1C0h] BYREF
  SURFOBJ *v18; // [rsp+50h] [rbp-1B8h]
  struct _BRUSHOBJ v19; // [rsp+58h] [rbp-1B0h] BYREF
  SURFOBJ *pso[8]; // [rsp+70h] [rbp-198h] BYREF
  _BYTE v21[32]; // [rsp+B0h] [rbp-158h] BYREF
  UMPDOBJ *v22; // [rsp+D0h] [rbp-138h]
  _BYTE v23[160]; // [rsp+110h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+1B0h] [rbp-58h]

  pptlBrushOrg[0] = a4;
  v17 = 0LL;
  memset(&v19, 0, sizeof(v19));
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21, CurrentThread);
  v9 = v22;
  if ( v22 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, v22);
    v11 = pso[0];
    v18 = pso[0];
    if ( pso[0] )
    {
      DDIOBJ = UMPDOBJ::GetDDIOBJ(v9, a2, &pso[0]->sizlBitmap);
    }
    else
    {
      DDIOBJ = 0LL;
    }
    pptlBrushOrg[1] = (POINTL *)DDIOBJ;
    v13 = (POINTL *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v9, (__int64)a3);
    if ( !v13 )
    {
      v13 = (POINTL *)CaptureAndFakeBRUSHOBJ(a3, &v19);
    }
    pptlBrushOrg[2] = v13;
    if ( v11 && DDIOBJ && !DDIOBJ->iMode && (mix & 0xFF00) != 0 )
    {
      CapturePOINTL(pptlBrushOrg, &v17);
      if ( (unsigned int)Feature_3894651194__private_IsEnabledDeviceUsageNoInline() )
      {
        p_rclBounds = &DDIOBJ->rclBounds;
        if ( DDIOBJ->iDComplexity )
        {
          p_rclBounds = 0LL;
        }
        ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v23, v11, DDIOBJ, p_rclBounds);
        if ( !ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v23)
          || (v15 = 1, !EngPaint(v11, pco, (BRUSHOBJ *)v13, pptlBrushOrg[0], mix)) )
        {
          v15 = 0;
        }
        ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v23);
      }
      else
      {
        v15 = bCheckSurfaceRect(v11, 0LL, DDIOBJ);
        if ( v15 )
        {
          v15 = EngPaint(v11, DDIOBJ, (BRUSHOBJ *)v13, pptlBrushOrg[0], mix);
        }
      }
    }
    else
    {
      v15 = 0;
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21);
    return v15;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21);
    return 0LL;
  }
}
