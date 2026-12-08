/*
 * XREFs of GrePtInSprite
 * Callers:
 *     ?ClassicIsWindowHit@@YAHPEAUtagWND@@UtagPOINT@@@Z
 *     ?DCEChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@PEAU2@PEBU_SUBPIXELS@@@Z
 *     ?DCEIsWindowHit@@YAHPEAUtagWND@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?DCELayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?LayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0ENTER_DWM_CRIT_SPECIAL@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@_N@Z
 *     ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?crSpGetShapePixel@@YAKPEAU_SURFOBJ@@HHH@Z
 *     ?GdiPtInSprite@@YAHPEAUHDEV__@@PEAUHWND__@@HH@Z
 *     __security_check_cookie
 *     EngAlphaBlend
 *     IsDwmActive
 *     PtInRect
 */

__int64 __fastcall GrePtInSprite(Gre::Base *a1, HWND a2, int a3, int a4, int a5, int a6)
{
  __int64 v6; // rbx
  char v9; // si
  int v10; // r13d
  struct Gre::Base::SESSION_GLOBALS *v11; // rdi
  __int64 v12; // r12
  Gre::Base *v13; // rcx
  Gre::Base *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // r13d
  __int64 v18; // rdi
  Gre::Base *v19; // rcx
  RECTL si128; // xmm0
  __int64 v21; // r13
  _DWORD *v22; // rdi
  XLATEOBJ *v23; // rsi
  Gre::Base *v24; // rcx
  struct Gre::Base::SESSION_GLOBALS *v25; // rax
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  RECT rc; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h]
  HWND v30; // [rsp+70h] [rbp-90h]
  HDEV v31; // [rsp+78h] [rbp-88h]
  BLENDOBJ pBlendObj; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+84h] [rbp-7Ch]
  XLATEOBJ *v34; // [rsp+88h] [rbp-78h]
  XLATEOBJ *v35; // [rsp+90h] [rbp-70h]
  XLATEOBJ *v36; // [rsp+98h] [rbp-68h]
  __int64 v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v39[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-30h]
  _QWORD v41[4]; // [rsp+D8h] [rbp-28h] BYREF
  RECTL pt; // [rsp+F8h] [rbp-8h] BYREF
  RECTL prclDest; // [rsp+108h] [rbp+8h] BYREF

  LODWORD(v6) = 0;
  v30 = a2;
  v31 = (HDEV)a1;
  v9 = 1;
  v10 = 1;
  v11 = Gre::Base::Globals(a1);
  v12 = *(_QWORD *)v11 + 1144LL;
  GreAcquireSemaphoreInternal(v12);
  GrepAcquireLockValidate<2>();
  if ( a6 && IsDwmActive(v13) )
  {
    SEMOBJSHARED<6>::SEMOBJSHARED<6>(&v38, v11);
    ENTER_DWM_CRIT_SPECIAL::ENTER_DWM_CRIT_SPECIAL((ENTER_DWM_CRIT_SPECIAL *)v41, v11, v31, 1);
    if ( !IsDwmActive(v14) )
    {
      goto LABEL_36;
    }
    DWMALTSPRITEREF::DWMALTSPRITEREF((DWMALTSPRITEREF *)&v27, v30);
    if ( !v27 )
    {
      v10 = 0;
      goto LABEL_36;
    }
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(v39);
    v40 = 0LL;
    GreAcquirePushLockShared(v27 + 88);
    v15 = v27;
    v6 = v27;
    v16 = *(_QWORD *)(*(_QWORD *)(v27 + 152) + 184LL);
    if ( v16 )
    {
      SURFREF::SURFREF((SURFREF *)&pBlendObj, (struct SURFACE *)(v16 - 24));
      v40 = v37;
      v37 = 0LL;
      SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)&pBlendObj);
      v15 = v27;
    }
    v17 = *(_DWORD *)(v6 + 80);
    v29 = *(_QWORD *)(v6 + 72);
    rc = *(RECT *)(v6 + 56);
    GreReleasePushLockShared(v15 + 88);
    *(_QWORD *)&pt.left = __PAIR64__(a4, a3);
    LODWORD(v6) = PtInRect(&rc, (POINT)__PAIR64__(a4, a3));
    if ( (v29 & 0xFFFFFFFB) != 0 && ((_DWORD)v29 != 2 || HIBYTE(v29) || !BYTE6(v29)) && (_DWORD)v6 )
    {
      a3 -= rc.left;
      a4 -= rc.top;
      v18 = v40;
      if ( (v29 & 2) != 0 )
      {
        if ( v40 )
        {
          if ( (_DWORD)v29 != 3 || HIBYTE(v29) )
          {
            v9 = 0;
          }
          *(_QWORD *)&rc.left = 0LL;
          SURFREFVIEW::bMap((__int64)&rc, v40 + 24);
          if ( *(_QWORD *)&rc.left && *(_DWORD *)(v18 + 96) == 6 )
          {
            if ( v9 )
            {
              LODWORD(v6) = ((v17 ^ (unsigned int)crSpGetShapePixel((struct _SURFOBJ *)(v40 + 24), a3, a4, a5)) & 0xFFFFFF) != 0
                          ? v6
                          : 0;
            }
            if ( (_DWORD)v6 )
            {
              si128 = (RECTL)_mm_load_si128((const __m128i *)&_xmm);
              v21 = v41[0];
              v22 = *(_DWORD **)(*(_QWORD *)(v41[0] + 1112LL) + 56LL);
              *v22 = 0;
              pt.right = a3 + 1;
              pt.bottom = a4 + 1;
              prclDest = si128;
              pt.left = a3;
              pt.top = a4;
              v33 = 0;
              v23 = (XLATEOBJ *)((char *)Gre::Base::Globals(v19) + 4664);
              pBlendObj = (BLENDOBJ)HIDWORD(v29);
              v34 = v23;
              v35 = v23;
              v36 = v23;
              EngAlphaBlend(*(SURFOBJ **)(v21 + 1112), (SURFOBJ *)(v40 + 24), 0LL, v23, &prclDest, &pt, &pBlendObj);
              if ( !*v22 )
              {
                *v22 = -1;
                EngAlphaBlend(*(SURFOBJ **)(v21 + 1112), (SURFOBJ *)(v40 + 24), 0LL, v23, &prclDest, &pt, &pBlendObj);
                v6 = *v22 != -1;
              }
            }
            goto LABEL_32;
          }
          goto LABEL_31;
        }
        goto LABEL_20;
      }
      if ( (_DWORD)v29 == 1 )
      {
        if ( v40 )
        {
          *(_QWORD *)&rc.left = 0LL;
          SURFREFVIEW::bMap((__int64)&rc, v40 + 24);
          if ( *(_QWORD *)&rc.left && *(_DWORD *)(v18 + 96) == 6 )
          {
            LODWORD(v6) = ((v17 ^ (unsigned int)crSpGetShapePixel((struct _SURFOBJ *)(v40 + 24), a3, a4, a5)) & 0xFFFFFF) != 0
                        ? v6
                        : 0;
LABEL_32:
            SURFREFVIEW::bUnMap((__int64)&rc);
            goto LABEL_33;
          }
LABEL_31:
          LODWORD(v6) = 0;
          goto LABEL_32;
        }
LABEL_20:
        LODWORD(v6) = 0;
      }
    }
LABEL_33:
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v39);
    if ( v27 )
    {
      v25 = Gre::Base::Globals(v24);
      DEC_SHARE_REF_CNT((__int64)v25, v27);
    }
    v10 = 0;
LABEL_36:
    ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)v41);
    GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v38);
    if ( !v10 )
    {
      goto LABEL_38;
    }
  }
  LODWORD(v6) = GdiPtInSprite(v31, v30, a3, a4);
LABEL_38:
  if ( v12 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v12);
  }
  return (unsigned int)v6;
}
