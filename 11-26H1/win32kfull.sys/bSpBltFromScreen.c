/*
 * XREFs of ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0ENUMAREAS@@QEAA@PEAU_SPRITESTATE@@PEAU_RECTL@@K1@Z
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1?$SEMOBJEXORSHARED@$05@@QEAA@XZ
 *     ??1ENUMAREAS@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEnum@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?bInsideDriverCall@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bRedo@UNDOGRETHREADPIDLOCKS@@QEAA_NXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     ?vLock@PIDLOCKSPRITEAREA@@QEAAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vLockShared@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpRedrawAreaExMirror@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpUpdateLockedScreenAreas@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 *     ?vUndo@UNDOGRETHREADPIDLOCKS@@QEAAXXZ
 *     ?vUnlock@PIDLOCKSPRITEAREA@@QEAAXXZ
 *     ?vUnlockShared@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     OffBitBlt
 */

__int64 __fastcall bSpBltFromScreen(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _XLATEOBJ *a5,
        struct _RECTL *a6,
        struct _POINTL *a7,
        struct _POINTL *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        unsigned int a11)
{
  struct _RECTL *v11; // r14
  struct _CLIPOBJ *v12; // rdi
  HDEV v15; // r12
  Gre::Base *v16; // rcx
  struct Gre::Base::SESSION_GLOBALS *v17; // rbx
  int v18; // eax
  void (__fastcall *v19)(__int64); // rcx
  __int64 v20; // rdx
  LONG x; // ecx
  LONG left; // edx
  int v23; // r15d
  int v24; // edx
  LONG v25; // eax
  LONG v26; // eax
  bool v27; // zf
  struct _RECTL *v28; // r13
  int v29; // r9d
  BYTE iDComplexity; // bl
  int v31; // eax
  __int64 v32; // r15
  struct _POINTL *v33; // rax
  PVOID *p_pvScan0; // rdi
  int hsurf; // eax
  __int64 v36; // rbx
  int v37; // eax
  RECTL rclBounds; // xmm1
  __int64 v40; // rcx
  PVOID *v41; // rdi
  int v42; // eax
  PVOID *v43; // rbx
  int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // esi
  BOOL (__stdcall *v47)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  LONG y; // r8d
  LONG v49; // ecx
  int v50; // ecx
  BOOL (__stdcall *v51)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  BYTE v52; // [rsp+70h] [rbp-90h]
  int v53; // [rsp+74h] [rbp-8Ch]
  struct _POINTL v54; // [rsp+78h] [rbp-88h] BYREF
  struct _RECTL *v55; // [rsp+80h] [rbp-80h]
  struct _CLIPOBJ *v56; // [rsp+88h] [rbp-78h]
  int v57; // [rsp+90h] [rbp-70h]
  int v58; // [rsp+94h] [rbp-6Ch]
  struct _XLATEOBJ *v59; // [rsp+98h] [rbp-68h]
  __int64 v60; // [rsp+A0h] [rbp-60h] BYREF
  struct _POINTL *v61; // [rsp+A8h] [rbp-58h]
  HDEV hdev; // [rsp+B0h] [rbp-50h] BYREF
  struct SPRITE *v63; // [rsp+B8h] [rbp-48h] BYREF
  __int64 *v64; // [rsp+C0h] [rbp-40h]
  struct _BRUSHOBJ *v65; // [rsp+C8h] [rbp-38h]
  struct _POINTL *v66; // [rsp+D0h] [rbp-30h]
  struct _SURFOBJ *v67; // [rsp+D8h] [rbp-28h]
  _QWORD v68[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v69; // [rsp+F0h] [rbp-10h]
  __int64 v70; // [rsp+F8h] [rbp-8h] BYREF
  bool v71; // [rsp+100h] [rbp+0h]
  struct _SPRITESTATE *v72[24]; // [rsp+110h] [rbp+10h] BYREF
  struct _SPRITESTATE *v73[24]; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _RECTL v74; // [rsp+290h] [rbp+190h] BYREF
  struct _RECTL v75; // [rsp+2A0h] [rbp+1A0h] BYREF
  RECTL v76; // [rsp+2B0h] [rbp+1B0h] BYREF
  RECTL v77; // [rsp+2C0h] [rbp+1C0h] BYREF

  v11 = a6;
  v66 = a8;
  v12 = a4;
  v59 = a5;
  v65 = a9;
  v64 = (__int64 *)a10;
  v56 = a4;
  v67 = a3;
  v55 = a6;
  v53 = 0;
  v60 = 0LL;
  v63 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v77 = 0LL;
  v76 = 0LL;
  if ( a4 && a4->iDComplexity )
  {
    rclBounds = a4->rclBounds;
    v40 = *(_QWORD *)&a4->rclBounds.right;
    v76 = rclBounds;
    if ( rclBounds.left == (_DWORD)v40 || v76.top == HIDWORD(v40) )
    {
      return 1LL;
    }
    v77 = rclBounds;
    ERECTL::operator*=(&v77.left, &a6->left);
    v11 = &v77;
    v55 = &v77;
  }
  hdev = a2->hdev;
  v68[1] = 0LL;
  v68[0] = 0LL;
  v15 = hdev + 20;
  v69 = 0;
  UNDOGRETHREADPIDLOCKS::vUndo((UNDOGRETHREADPIDLOCKS *)v68);
  v17 = Gre::Base::Globals(v16);
  v18 = PDEVOBJ::bAllowShareAccess((__int64)&hdev);
  v19 = (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal;
  v20 = *(_QWORD *)v17 + 1040LL;
  v70 = v20;
  v71 = v18 != 0;
  if ( !v18 )
  {
    v19 = (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal;
  }
  GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(v19, v20);
  if ( !UNDOGRETHREADPIDLOCKS::bRedo((UNDOGRETHREADPIDLOCKS *)v68) )
  {
    SEMOBJEXORSHARED<6>::~SEMOBJEXORSHARED<6>((__int64)&v70);
    return 0LL;
  }
  if ( !(unsigned int)bInsideDriverCall((struct _SPRITESTATE *)v15) && !(unsigned int)SURFACE::bIncludeSprites() )
  {
    SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v73, (struct PDEVOBJ *)&hdev);
    x = a7->x;
    left = v11->left;
    v23 = v11->top - a7->y;
    v74.top = a7->y;
    v24 = left - x;
    v25 = v11->right - v24;
    v74.left = x;
    v74.right = v25;
    v26 = v11->bottom - v23;
    v57 = v24;
    v74.bottom = v26;
    v58 = v23;
    SPRITERANGELOCK::vLockShared((SPRITERANGELOCK *)(v15 + 30));
    v27 = *((_QWORD *)v15 + 130) == 0LL;
    v28 = v55;
    v54 = 0LL;
    if ( !v27 )
    {
      vSpUpdateLockedScreenAreas((struct _SPRITESTATE *)v15, &v54, v55, v12, 1);
    }
    SPRITERANGELOCK::vUnlockShared((SPRITERANGELOCK *)(v15 + 30));
    if ( v57 > 0 )
    {
      v29 = 3;
      if ( v23 <= 0 )
      {
        v29 = 1;
      }
    }
    else
    {
      v29 = 0;
      if ( v23 > 0 )
      {
        v29 = 2;
      }
    }
    if ( v12 )
    {
      iDComplexity = v12->iDComplexity;
      v52 = iDComplexity;
      if ( iDComplexity )
      {
        v76 = v12->rclBounds;
      }
    }
    else
    {
      iDComplexity = 0;
      v52 = 0;
    }
    ENUMAREAS::ENUMAREAS((ENUMAREAS *)v72, (struct _SPRITESTATE *)v15, &v74, v29, 0LL);
    while ( 1 )
    {
      v31 = ENUMAREAS::bEnum((ENUMAREAS *)v72, &v63, &v74);
      v75.left = v57 + v74.left;
      v75.right = v57 + v74.right;
      LODWORD(v55) = v31;
      v75.top = v23 + v74.top;
      v75.bottom = v23 + v74.bottom;
      if ( !iDComplexity || (unsigned int)bIntersect((__int64)&v75, (__int64)&v76, (__int64)&v12->rclBounds) )
      {
        break;
      }
LABEL_32:
      if ( !(_DWORD)v55 )
      {
        if ( iDComplexity )
        {
          v12->rclBounds = v76;
        }
        ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v72);
        SPRITEDDIACCESS::~SPRITEDDIACCESS(v73);
        SEMOBJEXORSHARED<6>::~SEMOBJEXORSHARED<6>((__int64)&v70);
        return 1LL;
      }
    }
    if ( v63 )
    {
      v32 = *((_QWORD *)v63 + 20);
      v33 = (struct _POINTL *)((char *)v63 + 168);
    }
    else
    {
      v32 = *((_QWORD *)v15 + 4);
      v33 = &v54;
    }
    p_pvScan0 = 0LL;
    v61 = v33;
    if ( a1 )
    {
      hsurf = (int)a1[1].hsurf;
      if ( ((hsurf & 0x4000) != 0 || hsurf < 0) && (hsurf & 0x200) == 0 )
      {
        p_pvScan0 = &a1[-1].pvScan0;
        GreAcquireSemaphore<8,PDEVOBJ>((__int64)a1->hdev);
      }
    }
    v36 = 0LL;
    if ( v32 )
    {
      v37 = *(_DWORD *)(v32 + 88);
      if ( ((v37 & 0x4000) != 0 || v37 < 0) && (v37 & 0x200) == 0 )
      {
        v36 = v32 - 24;
        GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v32 + 24));
      }
    }
    if ( a11 == 52428 )
    {
      INVOKEOFFCOPYBITS(&v54, a1, v61, (struct _SURFOBJ *)v32, v56, v59, &v75, (struct _POINTL *)&v74);
LABEL_27:
      if ( v36 )
      {
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v36 + 48));
      }
      if ( p_pvScan0 )
      {
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)p_pvScan0[6]);
      }
      v23 = v58;
      iDComplexity = v52;
      v12 = v56;
      goto LABEL_32;
    }
    if ( v66 )
    {
      LODWORD(v60) = v75.left + v66->x - v28->left;
      HIDWORD(v60) = v75.top + v66->y - v28->top;
    }
    if ( a1->iType == 1 )
    {
      if ( bAllowShareAccess(a1)
        && GreGetCurrentThread()
        && *((_QWORD *)GreGetCurrentThread() + 34)
        && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
        && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 1) != 0 )
      {
        v47 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread() + 34) + 72LL);
        goto LABEL_90;
      }
      if ( a1->iType == 1
        && bAllowShareAccess(a1)
        && GreGetCurrentThread()
        && *((_QWORD *)GreGetCurrentThread() + 34)
        && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86)) )
      {
        goto LABEL_89;
      }
    }
    if ( ((__int64)a1[1].hsurf & 1) == 0 )
    {
LABEL_89:
      v47 = EngBitBlt;
    }
    else
    {
      v53 |= 2u;
      v47 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a1->hdev + 164);
    }
LABEL_90:
    OffBitBlt(
      (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _DWORD *, __int64 *, __int64, __int64, __int64 *, int))v47,
      (int *)&v54,
      (__int64)a1,
      v61,
      v32,
      (__int64)v67,
      (__int64)v56,
      (__int64)v59,
      &v75,
      (__int64 *)&v74.left,
      (__int64)&v60,
      (__int64)v65,
      v64,
      a11);
    if ( (v53 & 2) != 0 )
    {
      v53 &= ~2u;
    }
    goto LABEL_27;
  }
  SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v72, (struct PDEVOBJ *)&hdev);
  if ( *((_QWORD *)v15 + 167) )
  {
    y = a7->y;
    v49 = a7->x + v11->right - v11->left;
    v74.left = a7->x;
    v74.right = v49;
    v50 = v11->bottom - v11->top;
    v74.top = y;
    v74.bottom = y + v50;
    PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)v68, (struct _SPRITESTATE *)v15, &v74);
    if ( v68[0] )
    {
      vSpRedrawAreaExMirror((struct _SPRITESTATE *)v15, &v74);
    }
    a2 = (struct _SURFOBJ *)*((_QWORD *)v15 + 167);
    PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v68);
  }
  v41 = 0LL;
  if ( a1 )
  {
    v42 = (int)a1[1].hsurf;
    if ( ((v42 & 0x4000) != 0 || v42 < 0) && (v42 & 0x200) == 0 )
    {
      v41 = &a1[-1].pvScan0;
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)a1->hdev);
    }
  }
  v43 = 0LL;
  if ( a2 )
  {
    v44 = (int)a2[1].hsurf;
    if ( ((v44 & 0x4000) != 0 || v44 < 0) && (v44 & 0x200) == 0 )
    {
      v43 = &a2[-1].pvScan0;
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)a2->hdev);
    }
  }
  v54 = 0LL;
  if ( a11 != 52428 )
  {
    if ( a1->iType != 1 )
    {
      goto LABEL_109;
    }
    if ( bAllowShareAccess(a1)
      && GreGetCurrentThread()
      && *((_QWORD *)GreGetCurrentThread() + 34)
      && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
      && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 1) != 0 )
    {
      v51 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread() + 34) + 72LL);
LABEL_112:
      v45 = OffBitBlt(
              (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _DWORD *, __int64 *, __int64, __int64, __int64 *, int))v51,
              (int *)&v54,
              (__int64)a1,
              &v54,
              (__int64)a2,
              (__int64)v67,
              (__int64)v56,
              (__int64)v59,
              v55,
              (__int64 *)a7,
              (__int64)v66,
              (__int64)v65,
              v64,
              a11);
      goto LABEL_60;
    }
    if ( a1->iType != 1
      || !bAllowShareAccess(a1)
      || !GreGetCurrentThread()
      || !*((_QWORD *)GreGetCurrentThread() + 34)
      || !*((_DWORD *)GreGetCurrentThread() + 85) && !*((_DWORD *)GreGetCurrentThread() + 86) )
    {
LABEL_109:
      if ( ((__int64)a1[1].hsurf & 1) != 0 )
      {
        v51 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a1->hdev + 164);
        goto LABEL_112;
      }
    }
    v51 = EngBitBlt;
    goto LABEL_112;
  }
  v45 = INVOKEOFFCOPYBITS(&v54, a1, &v54, a2, v56, v59, v11, a7);
LABEL_60:
  v46 = v45;
  if ( v43 )
  {
    GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v43[6]);
  }
  if ( v41 )
  {
    GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v41[6]);
  }
  SPRITEDDIACCESS::~SPRITEDDIACCESS(v72);
  SEMOBJEXORSHARED<6>::~SEMOBJEXORSHARED<6>((__int64)&v70);
  return v46;
}
