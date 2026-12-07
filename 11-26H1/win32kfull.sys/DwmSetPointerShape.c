/*
 * XREFs of ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callers:
 *     EngSetPointerShape
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ?AltLockSpriteObj@DWMALTSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?hspGetNeighborSprite@@YAPEAUHSPRITE__@@PEAU1@_N1@Z
 *     ?vSpDwmDestroyCursorSprites@@YAXPEAUHDEV__@@@Z
 *     ?vSpDwmUpdateSpriteVisibility@@YAXPEAVDWMSPRITE@@_N@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     DwmAsyncUpdateCursorHotspot
 *     Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DwmSetPointerShape(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _XLATEOBJ *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        struct _RECTL *a9,
        unsigned int a10)
{
  HDEV hdev; // rbx
  struct Gre::Base::SESSION_GLOBALS *v14; // rax
  struct Gre::Base::SESSION_GLOBALS *v15; // rdi
  unsigned int v16; // r12d
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  char v21; // r14
  unsigned int v22; // esi
  unsigned int v23; // r15d
  struct _RECTL *v24; // r9
  struct _POINTL *v25; // rbx
  int v26; // eax
  struct SPRITE *SpriteInternal; // rax
  __int64 v28; // rcx
  Gre::Base *v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rcx
  Gre::Base *v32; // rdx
  Gre::Base *v33; // rsi
  __int64 NeighborSprite; // rax
  Gre::Base *v35; // r15
  struct DWMSPRITE *v36; // rbx
  char *v37; // rcx
  Gre::Base *v38; // rcx
  struct Gre::Base::SESSION_GLOBALS *v39; // rax
  Gre::Base *v40; // rbx
  struct _SURFOBJ *v41; // r15
  __int64 v42; // rsi
  struct _XLATEOBJ *v43; // r9
  struct _RECTL *v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rbx
  int v49; // eax
  __int64 v50; // rbx
  void *v51; // rax
  __int64 v53; // [rsp+68h] [rbp-31h] BYREF
  _OWORD v54[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v55; // [rsp+90h] [rbp-9h]
  struct DWMSPRITE *v56; // [rsp+E8h] [rbp+4Fh] BYREF
  struct _SURFOBJ *v57; // [rsp+F0h] [rbp+57h]
  struct _SURFOBJ *v58; // [rsp+F8h] [rbp+5Fh]
  struct _XLATEOBJ *v59; // [rsp+100h] [rbp+67h] BYREF

  v59 = a4;
  v58 = a3;
  v57 = a2;
  hdev = a1->hdev;
  v14 = Gre::Base::Globals((Gre::Base *)a1);
  v15 = v14;
  v16 = 2;
  if ( *(_DWORD *)(*((_QWORD *)v14 + 28) + 100LL) )
  {
    if ( a2 || a3 )
    {
      UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v54);
      v21 = a10;
      v22 = ((a10 >> 8) & 0xF) + 1;
      v55 = 0LL;
      if ( (unsigned __int8)(a10 >> 12) )
      {
        v23 = 0x3E8u / (unsigned __int8)(a10 >> 12);
      }
      else
      {
        v23 = 0;
      }
      LODWORD(v59) = 0x1000000;
      SEMOBJ<7>::SEMOBJ<7>(&v53, v15);
      if ( *(_DWORD *)(*((_QWORD *)v15 + 28) + 160LL) < v22 )
      {
        v25 = (struct _POINTL *)a9;
        do
        {
          if ( a7 == -1 && a8 == -1 || (v26 = 1, (v21 & 0x40) != 0) )
          {
            v26 = 0;
          }
          SpriteInternal = GreCreateSpriteInternal(
                             (Gre::Base *)a1->hdev,
                             0LL,
                             v25,
                             0LL,
                             0x9900u,
                             1,
                             v26,
                             0,
                             0,
                             0,
                             0,
                             0LL);
          if ( !SpriteInternal )
          {
            break;
          }
          v28 = *((_QWORD *)v15 + 28);
          if ( !*(_QWORD *)(v28 + 136) )
          {
            *(_QWORD *)(v28 + 136) = SpriteInternal;
          }
          *(_QWORD *)(*((_QWORD *)v15 + 28) + 144LL) = SpriteInternal;
          ++*(_DWORD *)(*((_QWORD *)v15 + 28) + 160LL);
        }
        while ( *(_DWORD *)(*((_QWORD *)v15 + 28) + 160LL) < v22 );
      }
      while ( 1 )
      {
        v30 = *((_QWORD *)v15 + 28);
        if ( *(_DWORD *)(v30 + 160) <= v22 )
        {
          break;
        }
        v29 = *(Gre::Base **)(v30 + 144);
        *(_QWORD *)(*((_QWORD *)v15 + 28) + 144LL) = hspGetNeighborSprite(v29, 1u, 0);
        GreDeleteSpriteInternal((Gre::Base *)a1->hdev, 0LL, v29, 1);
        --*(_DWORD *)(*((_QWORD *)v15 + 28) + 160LL);
      }
      *(_DWORD *)(v30 + 168) = v23;
      v31 = *((_QWORD *)v15 + 28);
      v32 = *(Gre::Base **)(v31 + 136);
      if ( v32 )
      {
        v33 = *(Gre::Base **)(v31 + 144);
        if ( v33 != v32 )
        {
          do
          {
            NeighborSprite = hspGetNeighborSprite(v33, 1u, 0);
            v56 = 0LL;
            v35 = (Gre::Base *)NeighborSprite;
            DWMALTSPRITEREF::AltLockSpriteObj((DWMALTSPRITEREF *)&v56, (__int64)v33);
            v36 = v56;
            if ( v56 )
            {
              v37 = (char *)v56 + 88;
              v56 = (struct DWMSPRITE *)((char *)v56 + 88);
              if ( v36 != (struct DWMSPRITE *)-88LL )
              {
                GreAcquirePushLockExclusive((__int64)v37);
              }
              vSpDwmUpdateSpriteVisibility(v36, 0);
              Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v56, 0);
              v33 = v35;
              v39 = Gre::Base::Globals(v38);
              DEC_SHARE_REF_CNT((__int64)v39, (__int64)v36);
            }
            else
            {
              v33 = v35;
            }
            v31 = *((_QWORD *)v15 + 28);
          }
          while ( v35 != *(Gre::Base **)(v31 + 136) );
        }
        v40 = *(Gre::Base **)(v31 + 144);
        if ( v40 )
        {
          v41 = v58;
          while ( 1 )
          {
            v42 = hspGetNeighborSprite(v40, 1u, 0);
            if ( !(unsigned int)bSpDwmUpdateCursor(
                                  v40,
                                  v57,
                                  v41,
                                  v43,
                                  a9,
                                  (struct _BLENDFUNCTION *)((unsigned __int64)&v59 & -(__int64)((v21 & 0x40) != 0))) )
            {
              break;
            }
            v40 = (Gre::Base *)v42;
            if ( !v42 )
            {
              goto LABEL_40;
            }
          }
          v16 = 0;
        }
        else
        {
LABEL_40:
          v16 = 2;
        }
        v44 = a9;
        *(_DWORD *)(*((_QWORD *)v15 + 28) + 152LL) = a5 - a9->left;
        *(_DWORD *)(*((_QWORD *)v15 + 28) + 156LL) = a6 - v44->top;
        if ( (unsigned int)Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline()
          && !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
        {
          v48 = *((_QWORD *)v15 + 28);
          LODWORD(v59) = *(_DWORD *)(v48 + 152);
          v49 = *(_DWORD *)(v48 + 156);
          v50 = *(_QWORD *)(v48 + 136);
          HIDWORD(v59) = v49;
          v51 = (void *)UserReferenceDwmApiPort(v46, v45, v47, v24);
          DwmAsyncUpdateCursorHotspot(v51, v50, (__int64)v59);
        }
      }
      if ( v53 )
      {
        GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v53);
      }
      DwmMovePointer(a1, a7, a8, v24, (v21 & 0x60) != 0 ? 4 : 0);
      DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v54);
    }
    else
    {
      SEMOBJ<7>::SEMOBJ<7>((__int64 *)&v59, v14);
      v17 = hdev + 880;
      v18 = *v17;
      if ( *(_QWORD **)(*v17 + 8LL) != v17 || (v19 = (_QWORD *)v17[1], (_QWORD *)*v19 != v17) )
      {
        __fastfail(3u);
      }
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      v17[1] = v17;
      *v17 = v17;
      v20 = *((_QWORD *)v15 + 28);
      if ( *(_QWORD *)(v20 + 104) == v20 + 104 && *(_QWORD *)(v20 + 120) == v20 + 120 )
      {
        vSpDwmDestroyCursorSprites((Gre::Base *)a1->hdev);
      }
      if ( v59 )
      {
        GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, (__int64)v59);
      }
    }
  }
  return v16;
}
