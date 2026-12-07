/*
 * XREFs of NtGdiEngFillPath
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckSurfacePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     EngFillPath
 */

__int64 __fastcall NtGdiEngFillPath(
        struct _SURFOBJ *a1,
        __int64 a2,
        struct _CLIPOBJ *a3,
        struct _BRUSHOBJ *a4,
        __int64 a5,
        MIX mix,
        FLONG flOptions)
{
  unsigned int v11; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v13; // rdi
  SURFOBJ *v14; // r14
  struct _PATHOBJ *v15; // r15
  struct _CLIPOBJ *DDIOBJ; // rsi
  BRUSHOBJ *v17; // rdi
  POINTL pptlBrushOrg; // [rsp+48h] [rbp-100h] BYREF
  struct _BRUSHOBJ v20; // [rsp+50h] [rbp-F8h] BYREF
  SURFOBJ *pso[8]; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v22[32]; // [rsp+B0h] [rbp-98h] BYREF
  UMPDOBJ *v23; // [rsp+D0h] [rbp-78h]

  v11 = 0;
  pptlBrushOrg = 0LL;
  memset(&v20, 0, sizeof(v20));
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v22, CurrentThread);
  v13 = v23;
  if ( v23 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, v23);
    v14 = pso[0];
    v15 = (struct _PATHOBJ *)UMPDOBJ::GetDDIOBJ<_PATHOBJ>((__int64)v13, a2);
    if ( v14 )
    {
      DDIOBJ = UMPDOBJ::GetDDIOBJ(v13, a3, &v14->sizlBitmap);
    }
    else
    {
      DDIOBJ = 0LL;
    }
    v17 = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v13, (__int64)a4);
    if ( !v17 )
    {
      v17 = CaptureAndFakeBRUSHOBJ(a4, &v20);
    }
    if ( v14 )
    {
      if ( v17 )
      {
        if ( v15 )
        {
          if ( DDIOBJ )
          {
            if ( !DDIOBJ->iMode )
            {
              if ( a5 )
              {
                GreProbeAndReadFromUntrustedVa((__int64)&pptlBrushOrg, 8LL, a5, 8LL, 1LL);
                if ( (unsigned int)bCheckSurfacePath(v14, v15, DDIOBJ) )
                {
                  if ( (((unsigned __int8)mix ^ BYTE1(mix)) & 0xF) == 0 || v17->iSolidColor == -1 )
                  {
                    if ( EngFillPath(v14, v15, DDIOBJ, v17, &pptlBrushOrg, mix, flOptions) )
                    {
                      v11 = 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v22);
    return v11;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v22);
    return 0LL;
  }
}
