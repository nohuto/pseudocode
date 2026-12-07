/*
 * XREFs of NtGdiEngGradientFill
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1ECLIPOBJTMPBOUNDED@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bValid@ECLIPOBJTMPBOUNDED@@QEBA_NXZ
 *     ?bValidVertexMeshData@@YAHPEAU_TRIVERTEX@@PEAXKKK@Z
 *     ?CaptureBits@@YAXPEAX0K@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     EngGradientFill
 *     PALLOCNOZ
 */

__int64 __fastcall NtGdiEngGradientFill(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ *a2,
        __int64 a3,
        __int64 a4,
        ULONG nVertex,
        __int64 a6,
        ULONG a7,
        RECTL *a8,
        POINTL *a9,
        ULONG ulMode)
{
  unsigned int v11; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  SURFOBJ *v13; // r13
  int v14; // r15d
  ULONG nMesh; // edi
  bool v16; // cc
  unsigned int v17; // r15d
  struct _TRIVERTEX *v18; // r14
  __int64 v19; // rax
  void *pMesh; // rsi
  struct _CLIPOBJ *DDIOBJ; // rax
  XLATEOBJ *v22; // rax
  UMPDOBJ *v24; // [rsp+60h] [rbp-228h]
  POINTL *pptlDitherOrg; // [rsp+88h] [rbp-200h] BYREF
  RECTL *prclExtents; // [rsp+90h] [rbp-1F8h] BYREF
  RECTL *v30; // [rsp+98h] [rbp-1F0h]
  POINTL *v31; // [rsp+A0h] [rbp-1E8h]
  struct _POINTL v32; // [rsp+A8h] [rbp-1E0h] BYREF
  unsigned int v33[2]; // [rsp+B0h] [rbp-1D8h]
  struct _TRIVERTEX *v34; // [rsp+B8h] [rbp-1D0h]
  __int64 v35; // [rsp+C0h] [rbp-1C8h]
  SURFOBJ *v36; // [rsp+C8h] [rbp-1C0h]
  struct _CLIPOBJ *v37; // [rsp+D0h] [rbp-1B8h]
  __int64 v38; // [rsp+D8h] [rbp-1B0h]
  SURFOBJ *psoDest[8]; // [rsp+E0h] [rbp-1A8h] BYREF
  _BYTE v40[32]; // [rsp+120h] [rbp-168h] BYREF
  struct UMPDOBJ *v41; // [rsp+140h] [rbp-148h]
  struct _RECTL v42; // [rsp+180h] [rbp-108h] BYREF
  _BYTE v43[160]; // [rsp+190h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+230h] [rbp-58h]

  v37 = a2;
  v38 = a3;
  v30 = a8;
  prclExtents = a8;
  v31 = a9;
  pptlDitherOrg = a9;
  v11 = 1;
  v42 = 0LL;
  v32 = 0LL;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v40, CurrentThread);
  v24 = v41;
  if ( !v41 )
  {
    goto LABEL_29;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoDest, a1, v41);
  v13 = psoDest[0];
  v36 = psoDest[0];
  if ( ulMode < 2 )
  {
    v14 = 8;
    nMesh = a7;
    v16 = a7 <= 0x4E2000;
LABEL_6:
    if ( v16 )
    {
      if ( !nMesh || !nVertex )
      {
LABEL_27:
        UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
        UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v40);
        return v11;
      }
      v17 = nMesh * v14;
      if ( nVertex <= 0x271000 )
      {
        *(_QWORD *)v33 = 16 * nVertex;
        v18 = (struct _TRIVERTEX *)PALLOCNOZ(16 * nVertex, 1886221639LL);
        v34 = v18;
        v19 = PALLOCNOZ(v17, 1886221639LL);
        pMesh = (void *)v19;
        v35 = v19;
        if ( v13
          && a4
          && a6
          && v18
          && v19
          && v30
          && v31
          && (CaptureRECTL(&prclExtents, &v42),
              CapturePOINTL(&pptlDitherOrg, &v32),
              CaptureBits((__int64)v18, a4, v33[0]),
              CaptureBits((__int64)pMesh, a6, v17),
              (unsigned int)bValidVertexMeshData(v18, (unsigned int *)pMesh, nVertex, nMesh, ulMode)) )
        {
          DDIOBJ = UMPDOBJ::GetDDIOBJ(v24, a2, &v13->sizlBitmap);
          ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v43, v13, DDIOBJ, 0LL);
          if ( !ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v43)
            || (v22 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v24, a3),
                !EngGradientFill(v13, pco, v22, v18, nVertex, pMesh, nMesh, prclExtents, pptlDitherOrg, ulMode)) )
          {
            v11 = 0;
          }
          ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v43);
        }
        else
        {
          v11 = 0;
        }
        if ( v18 )
        {
          Win32FreePool(v18);
        }
        if ( pMesh )
        {
          Win32FreePool(pMesh);
        }
        goto LABEL_27;
      }
    }
    goto LABEL_28;
  }
  if ( ulMode == 2 )
  {
    v14 = 12;
    nMesh = a7;
    v16 = a7 <= 0x341555;
    goto LABEL_6;
  }
LABEL_28:
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
LABEL_29:
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v40);
  return 0LL;
}
