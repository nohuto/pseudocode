/*
 * XREFs of ?MulGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0MULTISURF@@QEAA@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ??1MULTISURF@@QEAA@XZ
 *     ?bFindSurface@MSURF@@QEAAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bNextSurface@MSURF@@QEAAHXZ
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     ?IsMetaDevBitmapForMirroring@@YAHPEAU_SURFOBJ@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EngGradientFill
 *     OffGradientFill
 */

__int64 __fastcall MulGradientFill(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ *a2,
        XLATEOBJ *pxlo,
        TRIVERTEX *pVertex,
        ULONG nVertex,
        void *a6,
        ULONG nMesh,
        struct _RECTL *a8,
        struct _POINTL *a9,
        ULONG ulMode)
{
  TRIVERTEX *v10; // r12
  unsigned int v14; // r14d
  struct Gre::Base::SESSION_GLOBALS *v15; // r13
  int i; // eax
  __int64 v18; // rdi
  __int64 v19; // rcx
  XLATEOBJ *v20; // rsi
  BOOL (__stdcall *v21)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG); // rcx
  Gre::Base *v22; // rcx
  Gre::Base *v23; // r11
  __int64 v24; // r12
  FLONG flXlate; // r9d
  int v26; // ecx
  ULONG iUniq; // edx
  ULONG *pulXlate; // r10
  ULONG v29; // r8d
  int inited; // eax
  XLATEOBJ *v31; // [rsp+60h] [rbp-A0h] BYREF
  POINTL *pptlDitherOrg; // [rsp+68h] [rbp-98h]
  PVOID pMesh; // [rsp+70h] [rbp-90h]
  TRIVERTEX *v34; // [rsp+78h] [rbp-88h]
  _BYTE v35[56]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-48h]
  __int64 v37; // [rsp+C0h] [rbp-40h]
  struct _CLIPOBJ *v38; // [rsp+C8h] [rbp-38h]
  struct _POINTL *v39; // [rsp+D0h] [rbp-30h]
  _BYTE v40[88]; // [rsp+E0h] [rbp-20h] BYREF
  SURFOBJ *psoDest; // [rsp+138h] [rbp+38h]
  RECTL *prclExtents; // [rsp+140h] [rbp+40h]

  v10 = pVertex;
  pMesh = a6;
  pptlDitherOrg = a9;
  v34 = pVertex;
  v14 = 1;
  v15 = Gre::Base::Globals((Gre::Base *)a1);
  if ( IsMetaDevBitmapForMirroring(a1) )
  {
    MULTISURF::MULTISURF((MULTISURF *)v40, a1, a8);
    v14 = EngGradientFill(psoDest, a2, pxlo, v10, nVertex, pMesh, nMesh, prclExtents, pptlDitherOrg, ulMode);
    MULTISURF::~MULTISURF((MULTISURF *)v40);
  }
  for ( i = MSURF::bFindSurface((MSURF *)v35, a1, a2, a8); i; i = MSURF::bNextSurface((MSURF *)v35) )
  {
    v18 = v37;
    v19 = v36;
    v31 = 0LL;
    if ( *(_DWORD *)(v37 + 72) <= 3u )
    {
      v20 = pxlo;
      if ( *(_DWORD *)(v36 + 24) )
      {
        v22 = *(Gre::Base **)(v36 + 48);
        v23 = (Gre::Base *)*((_QWORD *)v15 + 484);
        v24 = *((_QWORD *)v15 + 485);
        if ( (*((_DWORD *)v22 + 539) & 0x100) != 0 )
        {
          v23 = DrvRealizeHalftonePalette(v22, 0);
        }
        if ( pxlo )
        {
          flXlate = pxlo[1].flXlate;
          v26 = *(_DWORD *)&pxlo[1].iSrcType;
          iUniq = pxlo[1].iUniq;
        }
        else
        {
          flXlate = 0;
          v26 = 0;
          iUniq = 0;
        }
        if ( pxlo )
        {
          pulXlate = pxlo[2].pulXlate;
          v29 = pxlo[3].iUniq;
        }
        else
        {
          pulXlate = 0LL;
          v29 = 0;
        }
        inited = EXLATEOBJ::bInitXlateObj(
                   (Gre::Base *)&v31,
                   (__int64)pulXlate,
                   v29,
                   v24,
                   *(_QWORD *)(v18 + 104),
                   (__int64)v23,
                   v23,
                   flXlate,
                   v26,
                   iUniq,
                   0);
        v18 = v37;
        v19 = v36;
        if ( inited )
        {
          v20 = v31;
        }
        v10 = v34;
      }
    }
    else
    {
      v20 = 0LL;
    }
    if ( (*(_DWORD *)(v18 + 88) & 0x20000) != 0 )
    {
      v21 = *(BOOL (__stdcall **)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG))(*(_QWORD *)(v19 + 56) + 3224LL);
    }
    else
    {
      v21 = EngGradientFill;
    }
    v14 &= OffGradientFill(
             (__int64 (__fastcall *)(__int64, struct _CLIPOBJ *, __int64, _DWORD *, unsigned int, __int64, int, __int128 *, __int64 *, int))v21,
             v39,
             v18,
             v38,
             (__int64)v20,
             v10,
             nVertex,
             (__int64)pMesh,
             nMesh,
             (__int128 *)&a8->left,
             pptlDitherOrg,
             ulMode);
    EXLATEOBJ::vAltUnlock((Gre::Base **)&v31);
  }
  return v14;
}
