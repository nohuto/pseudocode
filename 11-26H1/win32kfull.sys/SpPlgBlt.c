/*
 * XREFs of ?SpPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     EngPlgBlt
 *     OffPlgBlt
 */

BOOL __fastcall SpPlgBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        XLATEOBJ *pxlo,
        COLORADJUSTMENT *pca,
        POINTL *pptlBrushOrg,
        POINTFIX *pptfx,
        struct _RECTL *a9,
        struct _POINTL *a10,
        ULONG iMode)
{
  int v11; // r12d
  int v14; // r13d
  FIX x; // ecx
  BOOL v16; // r10d
  bool v17; // zf
  bool v18; // sf
  bool v19; // of
  FIX y; // ecx
  __int64 v21; // r10
  __int64 v22; // r11
  HDEV hdev; // rax
  CLIPOBJ *v24; // r13
  BOOL (__stdcall *v25)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, POINTFIX *, RECTL *, POINTL *, ULONG); // rcx
  struct _SURFOBJ *v26; // rsi
  PVOID *p_pvScan0; // rdi
  int hsurf; // eax
  int v29; // eax
  PVOID *v30; // rbx
  int v32; // [rsp+70h] [rbp-90h]
  CLIPOBJ *ppco; // [rsp+78h] [rbp-88h] BYREF
  struct _POINTL v34; // [rsp+80h] [rbp-80h] BYREF
  struct _SURFOBJ *v35; // [rsp+88h] [rbp-78h] BYREF
  POINTL *pptl; // [rsp+90h] [rbp-70h]
  RECTL *prcl; // [rsp+98h] [rbp-68h]
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  __int64 v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  int v42[2]; // [rsp+C0h] [rbp-40h] BYREF
  struct _RECTL v43; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v44[912]; // [rsp+E0h] [rbp-20h] BYREF

  v11 = 0;
  prcl = a9;
  pptl = a10;
  v14 = 1;
  v35 = a1;
  x = pptfx[1].x;
  v16 = x > pptfx[3].x;
  v32 = 1;
  ppco = a4;
  v19 = __OFSUB__(x, pptfx->x);
  v17 = x == pptfx->x;
  v18 = x - pptfx->x < 0;
  y = pptfx[1].y;
  v21 = (v18 ^ v19 | v17) ^ (unsigned int)v16;
  v41 = (__int64)a3;
  v40 = (__int64)pxlo;
  v19 = __OFSUB__(y, pptfx[3].y);
  v17 = y == pptfx[3].y;
  v18 = y - pptfx[3].y < 0;
  v39 = (__int64)pca;
  v38 = (__int64)pptlBrushOrg;
  v34 = 0LL;
  v22 = (y <= pptfx->y) ^ (unsigned int)!(v18 ^ v19 | v17);
  hdev = a2->hdev;
  if ( !hdev || *((struct _SURFOBJ **)hdev + 14) != a2 )
  {
    if ( pptfx[v21].x > pptfx[(unsigned int)v21 ^ 3LL].x )
    {
      v21 = (unsigned int)v21 ^ 3;
    }
    if ( pptfx[v22].y > pptfx[(unsigned int)v22 ^ 3LL].y )
    {
      v22 = (unsigned int)v22 ^ 3;
    }
    v43.left = (pptfx[v21].x >> 4) - 1;
    v43.top = (pptfx[v22].y >> 4) - 1;
    v43.right = ((pptfx[(unsigned int)v21 ^ 3LL].x + 15) >> 4) + 1;
    v43.bottom = ((pptfx[(unsigned int)v22 ^ 3LL].y + 15) >> 4) + 1;
    ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v44, a1, a4, &v43);
    *(_QWORD *)v42 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !(unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v44, &v35, &v34, &ppco) )
        {
          return v14;
        }
        v26 = v35;
        p_pvScan0 = 0LL;
        if ( v35 )
        {
          hsurf = (int)v35[1].hsurf;
          if ( ((hsurf & 0x4000) != 0 || hsurf < 0) && (hsurf & 0x200) == 0 )
          {
            p_pvScan0 = &v35[-1].pvScan0;
            GreAcquireSemaphore<8,PDEVOBJ>((__int64)v35->hdev);
          }
        }
        v29 = (int)a2[1].hsurf;
        v30 = 0LL;
        if ( ((v29 & 0x4000) != 0 || v29 < 0) && (v29 & 0x200) == 0 )
        {
          v30 = &a2[-1].pvScan0;
          GreAcquireSemaphore<8,PDEVOBJ>((__int64)a2->hdev);
        }
        if ( !p_pvScan0 || *((_WORD *)p_pvScan0 + 50) != 1 || EngUpdateDeviceSurface((SURFOBJ *)(p_pvScan0 + 3), &ppco) )
        {
          break;
        }
        if ( v30 )
        {
          GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v30[6]);
        }
LABEL_34:
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)p_pvScan0[6]);
      }
      v24 = ppco;
      if ( v26->iType == 1 )
      {
        if ( bAllowShareAccess(v26)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
          && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 4) != 0 )
        {
          v25 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, POINTFIX *, RECTL *, POINTL *, ULONG))(*((_QWORD *)GreGetCurrentThread() + 34) + 128LL);
          goto LABEL_13;
        }
        if ( v26->iType == 1
          && bAllowShareAccess(v26)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86)) )
        {
LABEL_48:
          v25 = EngPlgBlt;
          goto LABEL_13;
        }
      }
      if ( ((__int64)v26[1].hsurf & 4) == 0 )
      {
        goto LABEL_48;
      }
      v11 |= 1u;
      v25 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, POINTFIX *, RECTL *, POINTL *, ULONG))*((_QWORD *)v26->hdev + 171);
LABEL_13:
      v14 = OffPlgBlt(
              (__int64 (__fastcall *)(__int64, __int64, __int64, struct _CLIPOBJ *, __int64, __int64, __int64 *, _DWORD *, __int128 *, __int64, int))v25,
              (int *)&v34,
              (__int64)v26,
              v42,
              (__int64)a2,
              v41,
              v24,
              v40,
              v39,
              (__int64 *)v38,
              pptfx,
              (__int128 *)&prcl->left,
              (__int64)pptl,
              iMode) & v32;
      v32 = v14;
      if ( (v11 & 1) != 0 )
      {
        v11 &= ~1u;
      }
      if ( v30 )
      {
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v30[6]);
      }
      if ( p_pvScan0 )
      {
        goto LABEL_34;
      }
    }
  }
  return EngPlgBlt(a1, a2, a3, a4, pxlo, pca, pptlBrushOrg, pptfx, prcl, pptl, iMode);
}
