/*
 * XREFs of ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     ?SpAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 *     ?SpFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?SpGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?SpLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?SpPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?SpStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?SpStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     ?SpStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?SpStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?SpTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?SpTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bCurrentTlDriverCall@@YAHAEAVPDEVOBJ@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInsideDriverCall@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bRedo@UNDOGRETHREADPIDLOCKS@@QEAA_NXZ
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSpFindInZ@@YAPEAVSPRITE@@PEAV1@PEAU_RECTL@@@Z
 *     ?vLockShared@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpTlSpriteStateDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vUndo@UNDOGRETHREADPIDLOCKS@@QEAAXXZ
 *     __security_check_cookie
 */

ENUMUNDERLAYS *__fastcall ENUMUNDERLAYS::ENUMUNDERLAYS(
        ENUMUNDERLAYS *this,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _RECTL *a4)
{
  char *v8; // r13
  int v9; // esi
  char *v10; // r14
  HDEV hdev; // rdx
  HDEV v12; // rdx
  struct _GRETHREAD *CurrentThread; // rbx
  Gre::Base *v15; // rcx
  struct REGION *v16; // rdx
  struct _GRETHREAD *v17; // rax
  Gre::Base *v18; // rcx
  struct _GRETHREAD *v19; // rbx
  struct Gre::Base::SESSION_GLOBALS *v20; // rax
  DC *v21; // rbx
  __int64 *v22; // rdx
  _DWORD *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  __int128 v30; // xmm0
  struct _RECTL *v31; // rbx
  __int64 v32; // rax
  __int64 v33; // r9
  _OWORD *v34; // rdx
  struct _RECTL v35; // xmm0
  struct _RECTL v36; // xmm0
  __int64 *v37; // [rsp+20h] [rbp-60h] BYREF
  __int64 v38; // [rsp+28h] [rbp-58h] BYREF
  __int64 v39; // [rsp+30h] [rbp-50h] BYREF
  HDEV v40; // [rsp+38h] [rbp-48h] BYREF
  struct REGION *v41; // [rsp+40h] [rbp-40h] BYREF
  DC *v42; // [rsp+48h] [rbp-38h] BYREF
  __int64 v43; // [rsp+50h] [rbp-30h]
  struct Gre::Base::SESSION_GLOBALS *v44; // [rsp+58h] [rbp-28h]
  __int64 v45; // [rsp+60h] [rbp-20h]
  struct _RECTL v46; // [rsp+68h] [rbp-18h] BYREF

  v41 = (struct REGION *)a2;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  v8 = (char *)this + 440;
  *((_DWORD *)this + 94) = 0;
  v9 = 1;
  *((_DWORD *)this + 104) = 1;
  v10 = (char *)this + 64;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_DWORD *)this + 132) = 0;
  *((_DWORD *)this + 142) = 1;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_DWORD *)this + 170) = 0;
  *((_DWORD *)this + 180) = 1;
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 100) = 0LL;
  *((_QWORD *)this + 103) = 0LL;
  *((_DWORD *)this + 208) = 0;
  *((_DWORD *)this + 218) = 1;
  *((_QWORD *)this + 111) = 0LL;
  hdev = a2->hdev;
  v40 = hdev;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 8) = a3;
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  if ( !hdev )
  {
    return this;
  }
  v12 = hdev + 20;
  *(_QWORD *)this = v12;
  if ( a2 == *((struct _SURFOBJ **)v12 + 4) )
  {
    v46 = *a4;
    ERECTL::operator*=(&v46.left, (int *)v12 + 10);
    if ( v46.left == v46.right || v46.top == v46.bottom )
    {
      goto LABEL_18;
    }
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v37);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v39);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v38);
    if ( !v37 || !v39 || !v38 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)&v37);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v39);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v38);
      goto LABEL_18;
    }
    RGNOBJ::vSet((__int64)&v39, *(_QWORD *)this + 40LL);
    v24 = v39;
    v25 = *(_QWORD *)this + 40LL;
    *((_QWORD *)this + 32) = v37;
    *((_QWORD *)this + 34) = v38;
    *((_QWORD *)this + 33) = v24;
    XCLIPOBJ::vSetup((__int64)this + 440, v24, v25, 1LL);
  }
  if ( a2 != *(struct _SURFOBJ **)(*(_QWORD *)this + 32LL)
    || (unsigned int)bInsideDriverCall(*(struct _SPRITESTATE **)this) )
  {
    return this;
  }
  *((_DWORD *)this + 21) = bCurrentTlDriverCall((struct PDEVOBJ *)&v40);
  CurrentThread = GreGetCurrentThread();
  v37 = (__int64 *)Gre::Base::Globals(v15);
  if ( CurrentThread
    && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v40)
    && (*((_DWORD *)CurrentThread + 85) || *((_DWORD *)CurrentThread + 86)) )
  {
    v43 = 0LL;
    v42 = 0LL;
    LOWORD(v44) = 0;
    UNDOGRETHREADPIDLOCKS::vUndo((UNDOGRETHREADPIDLOCKS *)&v42);
    GreAcquireSemaphoreShared<6,>(v37);
    SPRITERANGELOCK::vLockShared((SPRITERANGELOCK *)(*(_QWORD *)this + 120LL));
    if ( UNDOGRETHREADPIDLOCKS::bRedo((UNDOGRETHREADPIDLOCKS *)&v42) )
    {
      if ( *((_DWORD *)this + 21) == 1 )
      {
        v32 = *((_QWORD *)GreGetCurrentThread() + 34);
        *(_OWORD *)((char *)this + 88) = *(_OWORD *)v32;
        *(_OWORD *)((char *)this + 104) = *(_OWORD *)(v32 + 16);
        *(_OWORD *)((char *)this + 120) = *(_OWORD *)(v32 + 32);
        *(_OWORD *)((char *)this + 136) = *(_OWORD *)(v32 + 48);
        *(_OWORD *)((char *)this + 152) = *(_OWORD *)(v32 + 64);
        *(_OWORD *)((char *)this + 168) = *(_OWORD *)(v32 + 80);
        *(_OWORD *)((char *)this + 184) = *(_OWORD *)(v32 + 96);
        *(_OWORD *)((char *)this + 200) = *(_OWORD *)(v32 + 112);
        *(_OWORD *)((char *)this + 216) = *(_OWORD *)(v32 + 128);
        *(_OWORD *)((char *)this + 232) = *(_OWORD *)(v32 + 144);
        *((_QWORD *)this + 31) = *(_QWORD *)(v32 + 160);
      }
      v26 = *(_DWORD *)(*(_QWORD *)this + 92LL);
      *(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 4LL) = v26;
      v27 = *(_DWORD *)(*(_QWORD *)this + 96LL);
      *(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 8LL) = v27;
      v28 = *(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 4LL);
      *(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) = v28;
      v29 = *(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 8LL);
      *(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 24LL) = v29;
      vSpTlSpriteStateDirectDriverAccess(*(struct _SPRITESTATE **)this, 1);
      **((_DWORD **)GreGetCurrentThread() + 34) = 1;
      goto LABEL_10;
    }
LABEL_18:
    *((_DWORD *)this + 19) = 1;
    return this;
  }
  if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v40) )
  {
    GreAcquireSemaphore<6,>(v37);
  }
  v16 = v41;
  *((_DWORD *)v41 + 22) = *(_DWORD *)(*(_QWORD *)this + 92LL);
  *((_WORD *)v16 + 38) = *(_WORD *)(*(_QWORD *)this + 96LL);
  *(_DWORD *)(*(_QWORD *)this + 88LL) = 1;
LABEL_10:
  v39 = *((_QWORD *)this + 34);
  *((_DWORD *)this + 20) = 1;
  if ( a3 && a3->iDComplexity )
  {
    v23 = *(_DWORD **)this;
    *(_QWORD *)v10 = a3;
    if ( a3->rclBounds.left < v23[10]
      || a3->rclBounds.right > v23[12]
      || a3->rclBounds.top < v23[11]
      || a3->rclBounds.bottom > v23[13] )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v37);
      v38 = 0LL;
      RGNMEMOBJ::vInitialize((__int64)&v38, 112LL);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v38);
      if ( !v37 || !v38 )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v37);
        *((_DWORD *)this + 19) = 1;
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v38);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v38);
        return this;
      }
      RGNOBJ::vSet((__int64)&v38, *(_QWORD *)this + 40LL);
      LOBYTE(v33) = 8;
      if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v37, *(_QWORD *)v10 + 56LL, (__int64)&v38, v33)
        || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v37) == 1 )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v37);
        *((_DWORD *)this + 19) = 1;
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v38);
        return this;
      }
      XCLIPOBJ::vSetup((__int64)this + 744, (__int64)v37, (__int64)a4, 1LL);
      *((_QWORD *)this + 35) = v37;
      *(_QWORD *)v10 = (char *)this + 744;
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v38);
    }
    v31 = (struct _RECTL *)((char *)this + 32);
    if ( !(unsigned int)bSpUpdateDeviceSurface(
                          *((struct _SURFOBJ **)this + 2),
                          (struct _CLIPOBJ **)this + 8,
                          (struct RGNOBJ *)&v39,
                          (struct _CLIPOBJ *)((char *)this + 592)) )
    {
      *((_QWORD *)this + 34) = v39;
      *v31 = (struct _RECTL)xmmword_140374FB8;
      return this;
    }
    v34 = (_OWORD *)(*(_QWORD *)v10 + 4LL);
    *((_OWORD *)this + 3) = *v34;
    v9 = bIntersect((__int64)a4, (__int64)v34, (__int64)this + 32);
    goto LABEL_37;
  }
  v17 = GreGetCurrentThread();
  v19 = v17;
  if ( !a3 && v17 && *((_QWORD *)v17 + 37) )
  {
    v20 = Gre::Base::Globals(v18);
    v21 = (DC *)*((_QWORD *)v19 + 37);
    v44 = v20;
    v37 = (__int64 *)*((_QWORD *)this + 33);
    v45 = 0LL;
    LODWORD(v43) = 0;
    v42 = v21;
    v41 = XDCOBJ::prgnEffRao(&v42);
    if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v37, (__int64)&v41) )
    {
      goto LABEL_18;
    }
    v22 = v37;
    *((_QWORD *)this + 33) = v37;
    if ( (*(_DWORD *)(*((_QWORD *)v21 + 6) + 40LL) & 0x20000) != 0 )
    {
      LODWORD(v38) = -*((_DWORD *)v40 + 644);
      HIDWORD(v38) = -*((_DWORD *)v40 + 645);
      RGNOBJ::bOffset((__int64)&v37, (__int64)&v38);
      v22 = v37;
    }
    XCLIPOBJ::vSetup((__int64)this + 440, (__int64)v22, (__int64)&v46, 1LL);
    if ( ERECTL::bEmpty((ENUMUNDERLAYS *)((char *)this + 444)) )
    {
      goto LABEL_18;
    }
    v30 = *(_OWORD *)((char *)this + 444);
    v31 = (struct _RECTL *)((char *)this + 32);
    *(_QWORD *)v10 = v8;
    *((_OWORD *)this + 2) = v30;
  }
  else
  {
    v35 = *a4;
    v31 = (struct _RECTL *)((char *)this + 32);
    *(_QWORD *)v10 = v8;
    *((struct _RECTL *)this + 2) = v35;
    *(struct _RECTL *)((char *)this + 444) = v35;
  }
  if ( (unsigned int)bSpUpdateDeviceSurface(
                       *((struct _SURFOBJ **)this + 2),
                       (struct _CLIPOBJ **)this + 8,
                       (struct RGNOBJ *)&v39,
                       (struct _CLIPOBJ *)((char *)this + 592))
    && *(char **)v10 != v8 )
  {
    v36 = *(struct _RECTL *)(*(_QWORD *)v10 + 4LL);
    *((_QWORD *)this + 34) = v39;
    *v31 = v36;
    *((struct _RECTL *)this + 3) = v36;
    goto LABEL_38;
  }
LABEL_37:
  *((_QWORD *)this + 34) = v39;
  if ( v9 )
  {
LABEL_38:
    *((_QWORD *)this + 3) = pSpFindInZ(*(struct SPRITE **)(*(_QWORD *)this + 8LL), v31);
  }
  return this;
}
