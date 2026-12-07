/*
 * XREFs of ?SpStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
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
 *     EngStretchBltROP
 *     OffStretchBltROP
 */

BOOL __fastcall SpStretchBltROP(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        XLATEOBJ *pxlo,
        COLORADJUSTMENT *pca,
        POINTL *pptlHTOrg,
        RECTL *prclDest,
        RECTL *prclSrc,
        POINTL *pptlMask,
        ULONG iMode,
        struct _BRUSHOBJ *pbo,
        DWORD rop4)
{
  int v13; // r12d
  int v16; // r14d
  HDEV hdev; // rax
  LONG left; // edx
  LONG right; // r8d
  LONG top; // eax
  LONG bottom; // ecx
  struct _SURFOBJ *v23; // rsi
  PVOID *p_pvScan0; // rdi
  int hsurf; // eax
  int v26; // eax
  PVOID *v27; // rbx
  CLIPOBJ *v28; // r14
  BOOL (__stdcall *v29)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG, BRUSHOBJ *, DWORD); // rcx
  int v30; // [rsp+80h] [rbp-80h]
  CLIPOBJ *ppco; // [rsp+88h] [rbp-78h] BYREF
  struct _POINTL v32; // [rsp+90h] [rbp-70h] BYREF
  struct _SURFOBJ *v33; // [rsp+98h] [rbp-68h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  __int64 v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  __int64 v40; // [rsp+D0h] [rbp-30h]
  int v41[2]; // [rsp+D8h] [rbp-28h] BYREF
  struct _RECTL v42; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v43[912]; // [rsp+F0h] [rbp-10h] BYREF

  v13 = 0;
  v16 = 1;
  v30 = 1;
  hdev = a2->hdev;
  v33 = a1;
  ppco = a4;
  v40 = (__int64)a3;
  v39 = (__int64)pxlo;
  v38 = (__int64)pca;
  v37 = (__int64)pptlHTOrg;
  v36 = (__int64)prclSrc;
  v35 = (__int64)pptlMask;
  v34 = (__int64)pbo;
  v32 = 0LL;
  if ( !hdev || *((struct _SURFOBJ **)hdev + 14) != a2 )
  {
    left = prclDest->left;
    right = prclDest->right;
    top = prclDest->top;
    bottom = prclDest->bottom;
    v42.left = left;
    v42.top = top;
    v42.right = right;
    v42.bottom = bottom;
    if ( left > right )
    {
      v42.left = right;
      v42.right = left;
    }
    if ( top > bottom )
    {
      v42.top = bottom;
      v42.bottom = top;
    }
    ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v43, a1, a4, &v42);
    *(_QWORD *)v41 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !(unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v43, &v33, &v32, &ppco) )
        {
          return v16;
        }
        v23 = v33;
        p_pvScan0 = 0LL;
        if ( v33 )
        {
          hsurf = (int)v33[1].hsurf;
          if ( ((hsurf & 0x4000) != 0 || hsurf < 0) && (hsurf & 0x200) == 0 )
          {
            p_pvScan0 = &v33[-1].pvScan0;
            GreAcquireSemaphore<8,PDEVOBJ>((__int64)v33->hdev);
          }
        }
        v26 = (int)a2[1].hsurf;
        v27 = 0LL;
        if ( ((v26 & 0x4000) != 0 || v26 < 0) && (v26 & 0x200) == 0 )
        {
          v27 = &a2[-1].pvScan0;
          GreAcquireSemaphore<8,PDEVOBJ>((__int64)a2->hdev);
        }
        if ( !p_pvScan0 || *((_WORD *)p_pvScan0 + 50) != 1 || EngUpdateDeviceSurface((SURFOBJ *)(p_pvScan0 + 3), &ppco) )
        {
          break;
        }
        if ( v27 )
        {
          GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v27[6]);
        }
LABEL_34:
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)p_pvScan0[6]);
      }
      v28 = ppco;
      if ( v23->iType == 1 )
      {
        if ( bAllowShareAccess(v23)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
          && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x2000) != 0 )
        {
          v29 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG, BRUSHOBJ *, DWORD))(*((_QWORD *)GreGetCurrentThread() + 34) + 152LL);
          goto LABEL_21;
        }
        if ( v23->iType == 1
          && bAllowShareAccess(v23)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86)) )
        {
LABEL_48:
          v29 = EngStretchBltROP;
          goto LABEL_21;
        }
      }
      if ( ((__int64)v23[1].hsurf & 0x2000) == 0 )
      {
        goto LABEL_48;
      }
      v13 |= 1u;
      v29 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG, BRUSHOBJ *, DWORD))*((_QWORD *)v23->hdev + 174);
LABEL_21:
      v16 = OffStretchBltROP(
              (__int64 (__fastcall *)(__int64, __int64, __int64, struct _CLIPOBJ *, __int64, __int64, __int64 *, __int128 *, __int128 *, __int64, int, __int64, int))v29,
              (int *)&v32,
              (__int64)v23,
              v41,
              (__int64)a2,
              v40,
              v28,
              v39,
              v38,
              (__int64 *)v37,
              (__int128 *)&prclDest->left,
              (__int128 *)v36,
              v35,
              iMode,
              v34,
              rop4) & v30;
      v30 = v16;
      if ( (v13 & 1) != 0 )
      {
        v13 &= ~1u;
      }
      if ( v27 )
      {
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v27[6]);
      }
      if ( p_pvScan0 )
      {
        goto LABEL_34;
      }
    }
  }
  return EngStretchBltROP(a1, a2, a3, a4, pxlo, pca, pptlHTOrg, prclDest, prclSrc, pptlMask, iMode, pbo, rop4);
}
