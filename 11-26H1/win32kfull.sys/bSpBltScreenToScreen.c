/*
 * XREFs of ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0?$SEMOBJEXORSHARED@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@_N@Z
 *     ??0ENUMAREAS@@QEAA@PEAU_SPRITESTATE@@PEAU_RECTL@@K1@Z
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$SEMOBJEXORSHARED@$05@@QEAA@XZ
 *     ??1ENUMAREAS@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ??YERECTL@@QEAAXAEBU_RECTL@@@Z
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?bEnumLayers@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@@Z
 *     ?bRedo@UNDOGRETHREADPIDLOCKS@@QEAA_NXZ
 *     ?bRender@NEEDDDILOCK@@QEAAHPEAPEAU_CLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vLock@PIDLOCKSPRITEAREA@@QEAAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vLockExclusive@SPRITERANGELOCK@@QEAAXXZ
 *     ?vLockShared@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpUpdateLockedScreenAreas@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 *     ?vUndo@UNDOGRETHREADPIDLOCKS@@QEAAXXZ
 *     ?vUnlock@PIDLOCKSPRITEAREA@@QEAAXXZ
 *     ?vUnlockExclusive@SPRITERANGELOCK@@QEAAXXZ
 *     ?vUnlockShared@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     OffBitBlt
 */

__int64 __fastcall bSpBltScreenToScreen(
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
  unsigned int v11; // esi
  struct _RECTL *v12; // r14
  RECTL rclBounds; // xmm0
  Gre::Base *v15; // rcx
  struct Gre::Base::SESSION_GLOBALS *v16; // rbx
  int v17; // eax
  int v18; // r12d
  int v19; // edi
  struct _SPRITESTATE *v20; // rbx
  unsigned int v21; // r13d
  struct _CLIPOBJ *v23; // r9
  struct _RECTL *v24; // r8
  struct _SURFOBJ *v25; // r13
  struct SPRITE *v26; // rbx
  struct _SURFOBJ *v27; // r12
  PVOID *p_pvScan0; // rbx
  int hsurf; // eax
  __int64 v30; // rcx
  PVOID *v31; // rdi
  int v32; // eax
  unsigned int v33; // ecx
  struct _GRETHREAD *CurrentThread; // rax
  struct _GRETHREAD *v35; // r13
  struct _CLIPOBJ *v36; // r12
  __int64 v37; // r11
  struct REGION *v38; // rax
  BOOL (__stdcall *v39)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  HDEV v40; // rax
  int v41; // eax
  struct _CLIPOBJ *v42; // [rsp+70h] [rbp-90h] BYREF
  int v43; // [rsp+78h] [rbp-88h]
  unsigned __int64 v44; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v45; // [rsp+88h] [rbp-78h]
  int v46; // [rsp+8Ch] [rbp-74h]
  int v47; // [rsp+90h] [rbp-70h]
  unsigned int v48; // [rsp+94h] [rbp-6Ch]
  int v49; // [rsp+98h] [rbp-68h]
  int v50; // [rsp+9Ch] [rbp-64h]
  unsigned int v51; // [rsp+A0h] [rbp-60h]
  struct _SURFOBJ *v52; // [rsp+A8h] [rbp-58h]
  struct _RECTL v53; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v54; // [rsp+C0h] [rbp-40h]
  HDEV hdev; // [rsp+C8h] [rbp-38h] BYREF
  struct SPRITE *v56; // [rsp+D0h] [rbp-30h] BYREF
  int v57; // [rsp+D8h] [rbp-28h]
  struct SPRITE *v58; // [rsp+E0h] [rbp-20h] BYREF
  struct SPRITE *v59; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v60; // [rsp+F0h] [rbp-10h] BYREF
  struct _POINTL *v61; // [rsp+F8h] [rbp-8h]
  struct _POINTL *v62; // [rsp+100h] [rbp+0h]
  struct REGION *v63; // [rsp+108h] [rbp+8h] BYREF
  struct _SPRITESTATE *v64; // [rsp+110h] [rbp+10h]
  struct _POINTL v65; // [rsp+118h] [rbp+18h] BYREF
  int v66; // [rsp+120h] [rbp+20h]
  struct _RECTL v67; // [rsp+128h] [rbp+28h] BYREF
  __int64 v68; // [rsp+138h] [rbp+38h] BYREF
  struct _SURFOBJ *v69; // [rsp+140h] [rbp+40h]
  struct _SURFOBJ *v70; // [rsp+148h] [rbp+48h]
  struct _XLATEOBJ *v71; // [rsp+150h] [rbp+50h]
  struct _POINTL *v72; // [rsp+158h] [rbp+58h]
  __int64 *v73; // [rsp+160h] [rbp+60h]
  struct _BRUSHOBJ *v74; // [rsp+168h] [rbp+68h]
  struct _SURFOBJ *v75; // [rsp+170h] [rbp+70h]
  _QWORD v76[3]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v77[16]; // [rsp+190h] [rbp+90h] BYREF
  DC *v78[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v79[96]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v80[80]; // [rsp+220h] [rbp+120h] BYREF
  int v81; // [rsp+270h] [rbp+170h]
  struct _SPRITESTATE *v82[24]; // [rsp+280h] [rbp+180h] BYREF
  struct _RECTL v83; // [rsp+340h] [rbp+240h] BYREF
  struct _RECTL v84; // [rsp+350h] [rbp+250h] BYREF
  struct _RECTL v85; // [rsp+360h] [rbp+260h] BYREF
  RECTL v86; // [rsp+370h] [rbp+270h] BYREF
  RECTL v87; // [rsp+380h] [rbp+280h] BYREF
  __int128 v88; // [rsp+390h] [rbp+290h] BYREF

  v11 = 0;
  v12 = a6;
  v72 = a8;
  v71 = a5;
  v74 = a9;
  v73 = (__int64 *)a10;
  v75 = a3;
  v70 = a1;
  v42 = a4;
  v43 = 0;
  v60 = 0LL;
  v56 = 0LL;
  v59 = 0LL;
  v58 = 0LL;
  v88 = 0LL;
  v83 = 0LL;
  v67 = 0LL;
  v87 = 0LL;
  v85 = 0LL;
  v84 = 0LL;
  v86 = 0LL;
  if ( a4 && a4->iDComplexity )
  {
    rclBounds = a4->rclBounds;
    v86 = rclBounds;
    if ( ERECTL::bEmpty((ERECTL *)&v86) )
    {
      return 1LL;
    }
    v87 = rclBounds;
    ERECTL::operator*=(&v87.left, &a6->left);
    v12 = &v87;
  }
  hdev = a1->hdev;
  *(_QWORD *)&v53.right = 0LL;
  *(_QWORD *)&v53.left = 0LL;
  v54 = 0;
  UNDOGRETHREADPIDLOCKS::vUndo((UNDOGRETHREADPIDLOCKS *)&v53);
  v16 = Gre::Base::Globals(v15);
  v17 = PDEVOBJ::bAllowShareAccess((__int64)&hdev);
  SEMOBJEXORSHARED<6>::SEMOBJEXORSHARED<6>((__int64)v77, v16, v17 != 0);
  if ( !UNDOGRETHREADPIDLOCKS::bRedo((UNDOGRETHREADPIDLOCKS *)&v53) )
  {
    goto LABEL_101;
  }
  SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v82, (struct PDEVOBJ *)&hdev);
  v18 = v12->left - a7->x;
  v19 = v12->top - a7->y;
  v20 = (struct _SPRITESTATE *)(hdev + 20);
  v50 = v18;
  v64 = (struct _SPRITESTATE *)(hdev + 20);
  v49 = v19;
  if ( v18 <= 0 )
  {
    v21 = 0;
    if ( v19 > 0 )
    {
      v21 = 2;
    }
  }
  else
  {
    v21 = 3;
    if ( v19 <= 0 )
    {
      v21 = 1;
    }
  }
  v45 = v21;
  if ( v42 )
  {
    if ( v42->iDComplexity )
    {
      v86 = v42->rclBounds;
    }
    else
    {
      v42 = 0LL;
    }
  }
  SPRITERANGELOCK::vLockShared((SPRITERANGELOCK *)(hdev + 50));
  v65 = 0LL;
  if ( !*((_QWORD *)v20 + 130) )
  {
    goto LABEL_23;
  }
  v83.left = v12->left - v18;
  v83.right = v12->right - v18;
  v83.top = v12->top - v19;
  v83.bottom = v12->bottom - v19;
  if ( *((_QWORD *)v20 + 131) )
  {
    v23 = 0LL;
    v24 = &v83;
    goto LABEL_22;
  }
  if ( (unsigned int)bIntersect((__int64)v12, (__int64)&v83, (__int64)&v88) )
  {
    v23 = v42;
    v24 = (struct _RECTL *)&v88;
LABEL_22:
    vSpUpdateLockedScreenAreas(v20, &v65, v24, v23, 1);
  }
LABEL_23:
  SPRITERANGELOCK::vUnlockShared((struct _SPRITESTATE *)((char *)v20 + 120));
  v53.left = v12->left - v18;
  v53.top = v12->top - v19;
  v53.right = v12->right - v18;
  v53.bottom = v12->bottom - v19;
  ERECTL::operator+=((__int64)&v53, (__int64)v12);
  PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)v76, v20, &v53);
  if ( !v76[0] )
  {
    goto LABEL_98;
  }
  ENUMAREAS::ENUMAREAS((ENUMAREAS *)v80, v20, v12, v21, &v53);
  v68 = 0LL;
  if ( !v81 )
  {
    goto LABEL_97;
  }
  do
  {
    v57 = ENUMAREAS::bEnum((ENUMAREAS *)v80, &v56, &v67);
    v83.left = v67.left - v18;
    v83.right = v67.right - v18;
    v83.top = v67.top - v19;
    v83.bottom = v67.bottom - v19;
    do
    {
      if ( v56 )
      {
        v25 = (struct _SURFOBJ *)*((_QWORD *)v56 + 20);
        v62 = (struct _POINTL *)((char *)v56 + 168);
      }
      else
      {
        v25 = v70;
        v62 = (struct _POINTL *)&v68;
      }
      v52 = v25;
      ENUMAREAS::ENUMAREAS((ENUMAREAS *)v79, v20, &v83, v45, 0LL);
      do
      {
        v66 = ENUMAREAS::bEnum((ENUMAREAS *)v79, &v59, &v85);
        if ( (unsigned int)ENUMAREAS::bEnumLayers((ENUMAREAS *)v79, &v58) )
        {
          do
          {
            v26 = v58;
            v59 = v58;
          }
          while ( (unsigned int)ENUMAREAS::bEnumLayers((ENUMAREAS *)v79, &v58) );
        }
        else
        {
          v26 = v59;
        }
        if ( v26 )
        {
          v27 = (struct _SURFOBJ *)*((_QWORD *)v26 + 20);
          v61 = (struct _POINTL *)((char *)v26 + 168);
        }
        else
        {
          v27 = v70;
          v61 = (struct _POINTL *)&v68;
        }
        v84.left = v50 + v85.left;
        v84.right = v50 + v85.right;
        v69 = v27;
        v84.top = v19 + v85.top;
        v84.bottom = v19 + v85.bottom;
        if ( v42 && !(unsigned int)bIntersect((__int64)&v84, (__int64)&v86, (__int64)&v42->rclBounds) )
        {
          goto LABEL_90;
        }
        p_pvScan0 = 0LL;
        *(_QWORD *)&v53.left = 0LL;
        if ( v25 )
        {
          hsurf = (int)v25[1].hsurf;
          if ( ((hsurf & 0x4000) != 0 || hsurf < 0) && (hsurf & 0x200) == 0 )
          {
            p_pvScan0 = &v25[-1].pvScan0;
            v30 = (__int64)v25->hdev;
            *(_QWORD *)&v53.left = (char *)v25 - 24;
            GreAcquireSemaphore<8,PDEVOBJ>(v30);
          }
        }
        v31 = 0LL;
        if ( v27 )
        {
          v32 = (int)v27[1].hsurf;
          if ( ((v32 & 0x4000) != 0 || v32 < 0) && (v32 & 0x200) == 0 )
          {
            v31 = &v27[-1].pvScan0;
            GreAcquireSemaphore<8,PDEVOBJ>((__int64)v27->hdev);
          }
        }
        v63 = 0LL;
        v46 = 0;
        v47 = 0;
        v33 = *((_DWORD *)hdev + 644);
        v51 = *((_DWORD *)hdev + 645);
        v44 = 0LL;
        v48 = v33;
        if ( !v42 )
        {
          CurrentThread = GreGetCurrentThread();
          v35 = CurrentThread;
          if ( CurrentThread && (*((_DWORD *)CurrentThread + 84) & 1) != 0 && *((_QWORD *)CurrentThread + 37) )
          {
            XDCOBJ::XDCOBJ((XDCOBJ *)v78);
            v78[0] = *((DC **)v35 + 37);
            v36 = (struct _CLIPOBJ *)((char *)v78[0] + 1768);
            v63 = XDCOBJ::prgnEffRao(v78);
            if ( (*(_DWORD *)(v37 + 40) & 0x20000) != 0 )
            {
              LODWORD(v44) = -v48;
              HIDWORD(v44) = -v51;
              RGNOBJ::bOffset((__int64)&v63, (__int64)&v44);
              v47 = 1;
            }
            v38 = XDCOBJ::prgnEffRao(v78);
            XCLIPOBJ::vSetup((__int64)v36, (__int64)v38, (__int64)&v84, 1LL);
            v42 = v36;
            v27 = v69;
            v46 = 1;
          }
          v25 = v52;
        }
        if ( NEEDDDILOCK::bRender((NEEDDDILOCK *)&v53, &v42) )
        {
          if ( a11 == 52428 )
          {
            INVOKEOFFCOPYBITS(v62, v25, v61, v27, v42, v71, &v84, (struct _POINTL *)&v85);
            goto LABEL_81;
          }
          if ( v72 )
          {
            LODWORD(v60) = v84.left + v72->x - v12->left;
            HIDWORD(v60) = v84.top + v72->y - v12->top;
          }
          *(_QWORD *)&v53.left = v42;
          if ( v25->iType == 1 )
          {
            if ( bAllowShareAccess(v25)
              && GreGetCurrentThread()
              && *((_QWORD *)GreGetCurrentThread() + 34)
              && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
              && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 1) != 0 )
            {
              v39 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread() + 34) + 72LL);
              goto LABEL_79;
            }
            if ( v25->iType == 1
              && bAllowShareAccess(v25)
              && GreGetCurrentThread()
              && *((_QWORD *)GreGetCurrentThread() + 34)
              && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86)) )
            {
              goto LABEL_78;
            }
          }
          if ( ((__int64)v25[1].hsurf & 1) == 0 )
          {
LABEL_78:
            v39 = EngBitBlt;
          }
          else
          {
            v40 = v25->hdev;
            v43 |= 1u;
            v39 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)v40 + 164);
          }
LABEL_79:
          OffBitBlt(
            (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _DWORD *, __int64 *, __int64, __int64, __int64 *, int))v39,
            (int *)v62,
            (__int64)v25,
            v61,
            (__int64)v27,
            (__int64)v75,
            *(__int64 *)&v53.left,
            (__int64)v71,
            &v84,
            (__int64 *)&v85.left,
            (__int64)&v60,
            (__int64)v74,
            v73,
            a11);
          if ( (v43 & 1) != 0 )
          {
            v43 &= ~1u;
          }
        }
LABEL_81:
        if ( v46 == 1 )
        {
          if ( v47 == 1 )
          {
            v44 = __PAIR64__(v51, v48);
            RGNOBJ::bOffset((__int64)&v63, (__int64)&v44);
          }
          v42 = 0LL;
        }
        if ( v31 )
        {
          GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v31[6]);
        }
        if ( p_pvScan0 )
        {
          GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)p_pvScan0[6]);
        }
        v19 = v49;
LABEL_90:
        if ( v42 )
        {
          v42->rclBounds = v86;
        }
      }
      while ( v66 );
      ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v79);
      v41 = ENUMAREAS::bEnumLayers((ENUMAREAS *)v80, &v56);
      v20 = v64;
    }
    while ( v41 );
    if ( v56 )
    {
      vSpRedrawArea(v64, &v67, 0);
    }
    v18 = v50;
  }
  while ( v57 );
LABEL_97:
  ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v80);
LABEL_98:
  PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v76);
  SPRITERANGELOCK::vLockExclusive((struct _SPRITESTATE *)((char *)v20 + 120));
  if ( *((_QWORD *)v20 + 130) )
  {
    vSpUpdateLockedScreenAreas(v20, &v65, v12, v42, 0);
  }
  SPRITERANGELOCK::vUnlockExclusive((struct _SPRITESTATE *)((char *)v20 + 120));
  PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v76);
  SPRITEDDIACCESS::~SPRITEDDIACCESS(v82);
  v11 = 1;
LABEL_101:
  SEMOBJEXORSHARED<6>::~SEMOBJEXORSHARED<6>((__int64)v77);
  return v11;
}
