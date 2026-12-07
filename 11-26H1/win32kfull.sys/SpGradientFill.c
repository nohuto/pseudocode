/*
 * XREFs of ?SpGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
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
 *     OffGradientFill
 */

__int64 __fastcall SpGradientFill(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ *a2,
        struct _XLATEOBJ *a3,
        struct _TRIVERTEX *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7,
        struct _RECTL *a8,
        struct _POINTL *a9,
        unsigned int a10)
{
  int v10; // r14d
  unsigned int v11; // r15d
  struct _SURFOBJ *v12; // rdi
  PVOID *p_pvScan0; // rbx
  int hsurf; // eax
  CLIPOBJ *v15; // rsi
  BOOL (__stdcall *v16)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG); // rcx
  struct _POINTL v18; // [rsp+60h] [rbp-A0h] BYREF
  CLIPOBJ *ppco; // [rsp+68h] [rbp-98h] BYREF
  struct _SURFOBJ *v20; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v21; // [rsp+78h] [rbp-88h]
  struct _RECTL *v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  struct _TRIVERTEX *v24; // [rsp+90h] [rbp-70h]
  struct _XLATEOBJ *v25; // [rsp+98h] [rbp-68h]
  _BYTE v26[912]; // [rsp+A0h] [rbp-60h] BYREF

  v10 = 0;
  v25 = a3;
  v21 = (__int64 *)a9;
  v23 = (__int64)a6;
  v11 = 1;
  ppco = a2;
  v24 = a4;
  v20 = a1;
  v22 = a8;
  v18 = 0LL;
  ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v26, a1, a2, a8);
  if ( (unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v26, &v20, &v18, &ppco) )
  {
    while ( 1 )
    {
      v12 = v20;
      p_pvScan0 = 0LL;
      if ( !v20 )
      {
        break;
      }
      hsurf = (int)v20[1].hsurf;
      if ( (hsurf & 0x4000) == 0 && hsurf >= 0 )
      {
        break;
      }
      if ( (hsurf & 0x200) != 0 )
      {
        break;
      }
      p_pvScan0 = &v20[-1].pvScan0;
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)v20->hdev);
      if ( v12 == (struct _SURFOBJ *)24 || *((_WORD *)p_pvScan0 + 50) != 1 || EngUpdateDeviceSurface(v12, &ppco) )
      {
        break;
      }
LABEL_17:
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)p_pvScan0[6]);
LABEL_15:
      if ( !(unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v26, &v20, &v18, &ppco) )
      {
        return v11;
      }
    }
    v15 = ppco;
    if ( v12->iType != 1 )
    {
      goto LABEL_10;
    }
    if ( bAllowShareAccess(v12)
      && GreGetCurrentThread()
      && *((_QWORD *)GreGetCurrentThread() + 34)
      && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
      && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x20000) != 0 )
    {
      v16 = *(BOOL (__stdcall **)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG))(*((_QWORD *)GreGetCurrentThread() + 34) + 136LL);
      goto LABEL_12;
    }
    if ( v12->iType != 1
      || !bAllowShareAccess(v12)
      || !GreGetCurrentThread()
      || !*((_QWORD *)GreGetCurrentThread() + 34)
      || !*((_DWORD *)GreGetCurrentThread() + 85) && !*((_DWORD *)GreGetCurrentThread() + 86) )
    {
LABEL_10:
      if ( ((__int64)v12[1].hsurf & 0x20000) != 0 )
      {
        v10 |= 1u;
        v16 = (BOOL (__stdcall *)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG))*((_QWORD *)v12->hdev + 172);
        goto LABEL_12;
      }
    }
    v16 = EngGradientFill;
LABEL_12:
    v11 &= OffGradientFill(
             (__int64 (__fastcall *)(__int64, struct _CLIPOBJ *, __int64, _DWORD *, unsigned int, __int64, int, __int128 *, __int64 *, int))v16,
             (int *)&v18,
             (__int64)v12,
             v15,
             (__int64)v25,
             v24,
             a5,
             v23,
             a7,
             (__int128 *)&v22->left,
             v21,
             a10);
    if ( (v10 & 1) != 0 )
    {
      v10 &= ~1u;
    }
    if ( !p_pvScan0 )
    {
      goto LABEL_15;
    }
    goto LABEL_17;
  }
  return v11;
}
