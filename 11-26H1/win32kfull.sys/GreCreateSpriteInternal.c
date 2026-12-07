/*
 * XREFs of ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     GreCreateSprite
 * Callees:
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ?GdiCreateSprite@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     ?hspGetNeighborSprite@@YAPEAUHSPRITE__@@PEAU1@_N1@Z
 *     ?vDirtyRegionAccum@SFMLOGICALSURFACE@@QEAAXPEAVREGION@@@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     ?vUpdateDpiScaling@DWMSPRITE@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     DwmAsyncCreateSprite
 *     DwmAsyncZorderSprite
 *     IsDwmActive
 *     memset_0
 */

struct SPRITE *__fastcall GreCreateSpriteInternal(
        Gre::Base *a1,
        __int64 a2,
        struct _POINTL *a3,
        struct tagMINIWINDOWINFO *a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        char a9,
        char a10,
        char a11,
        struct REGION *a12)
{
  HWND v14; // rdi
  __int64 v16; // r13
  Gre::Base *v17; // rcx
  __int64 *v18; // rbx
  Gre::Base *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rbx
  __int64 DwmSpriteObj; // rbx
  Gre::Base *v26; // rcx
  struct Gre::Base::SESSION_GLOBALS *v27; // rax
  __int64 v28; // r8
  DWMSPRITE *v29; // rdi
  SFMLOGICALSURFACE *v30; // r15
  struct tagRECT *v31; // rbx
  unsigned int v32; // ecx
  int v33; // edx
  int v34; // edx
  int v35; // eax
  unsigned __int16 *v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // rdx
  int v43; // ebx
  void *v44; // rax
  Gre::Base *v45; // rcx
  struct Gre::Base::SESSION_GLOBALS *v46; // rax
  __int64 v47; // rbx
  Gre::Base *v49; // rcx
  struct Gre::Base::SESSION_GLOBALS *v50; // rax
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  void *v56; // rax
  struct DWMSPRITE *v57; // r8
  int v58; // [rsp+40h] [rbp-C0h]
  __int64 v59; // [rsp+48h] [rbp-B8h]
  struct REGION *v61; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v62[2]; // [rsp+60h] [rbp-A0h] BYREF
  DWMSPRITE *v63; // [rsp+80h] [rbp-80h]
  __int64 NeighborSprite; // [rsp+88h] [rbp-78h]
  _OWORD v65[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v66; // [rsp+B0h] [rbp-50h]
  _OWORD v67[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-20h]
  __int64 v69; // [rsp+E8h] [rbp-18h]
  __int64 v70; // [rsp+F0h] [rbp-10h]
  _BYTE v71[32]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v72[96]; // [rsp+170h] [rbp+70h] BYREF

  v61 = a12;
  v14 = (HWND)a2;
  v16 = 0LL;
  v58 = 1;
  v18 = (__int64 *)Gre::Base::Globals(a1);
  if ( !a6 || !IsDwmActive(v17) )
  {
    return GdiCreateSprite((HDEV)a1, v14, a3);
  }
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v71, v18, (__int64)a1, 0);
  if ( IsDwmActive(v19) )
  {
    memset_0(v67, 0, 0x88uLL);
    v58 = 0;
    if ( a4 )
    {
      v24 = *((_QWORD *)a4 + 6);
    }
    else
    {
      v24 = *(_QWORD *)(W32GetUserSessionState(v21, v20, v22, v23) + 19848);
    }
    memset(v62, 0, sizeof(v62));
    PushThreadGuardedObject(
      (__int64)v62,
      (__int64)v62,
      (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
    v63 = 0LL;
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v72);
    DwmSpriteObj = hspCreateDwmSpriteObj((Gre::Base *)v14, v24, a1, a8);
    v27 = Gre::Base::Globals(v26);
    if ( DwmSpriteObj )
    {
      LOBYTE(v28) = 15;
      v63 = (DWMSPRITE *)HmgLock((__int64)v27, DwmSpriteObj, v28, 0LL);
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v72);
    v29 = v63;
    if ( v63 )
    {
      v30 = (SFMLOGICALSURFACE *)*((_QWORD *)v63 + 19);
      v31 = (struct tagRECT *)((char *)v63 + 56);
      *((_DWORD *)v63 + 31) = 0;
      if ( a3 )
      {
        *v31 = *(struct tagRECT *)&a3->x;
      }
      v32 = *((_DWORD *)v29 + 36) & 0xFFFFFFFE | (a7 != 0);
      *((_DWORD *)v29 + 36) = v32 ^ ((unsigned __int8)v32 ^ (unsigned __int8)(2 * a8)) & 2;
      v33 = *((_DWORD *)v30 + 63) ^ ((unsigned __int8)*((_DWORD *)v30 + 63) ^ (unsigned __int8)(16 * a8)) & 0x10;
      *((_DWORD *)v30 + 63) = v33 ^ ((unsigned __int8)v33 ^ (unsigned __int8)(4 * a9)) & 4;
      v34 = *((_DWORD *)v29 + 36) ^ ((unsigned __int8)*((_DWORD *)v29 + 36) ^ (unsigned __int8)(8 * a10)) & 8;
      v35 = v34 ^ ((unsigned __int8)v34 ^ (unsigned __int8)(a11 << 6)) & 0x40;
      v36 = (unsigned __int16 *)v61;
      *((_DWORD *)v29 + 36) = v35;
      DWMSPRITE::vUpdateDpiScaling(v29, v36);
      v59 = *(_QWORD *)v29;
      NeighborSprite = hspGetNeighborSprite(*(Gre::Base **)v29, 0, 1);
      if ( !a2 && !a4 )
      {
        if ( v29 != (DWMSPRITE *)-56LL )
        {
          v67[0] = *v31;
          v67[1] = v67[0];
        }
        v68 = 0LL;
        v69 = 0LL;
        a4 = (struct tagMINIWINDOWINFO *)v67;
        v70 = *(_QWORD *)(W32GetUserSessionState(v38, v37, v39, v40) + 19848);
      }
      if ( (*((_DWORD *)v30 + 63) & 4) != 0 )
      {
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v61);
        SFMLOGICALSURFACE::vDirtyRegionAccum(v30, v61);
      }
      v41 = *((_DWORD *)v29 + 36) & 1;
      v42 = *((_DWORD *)v30 + 63) & 0xC;
      v43 = v42 | v41 | (2
                       * (*((_DWORD *)v30 + 63) & 1 | *((_DWORD *)v29 + 36) & 0x40 | (4 * (*((_DWORD *)v29 + 36) & 0xE))));
      v44 = (void *)UserReferenceDwmApiPort(v41, v42, v39, v40);
      if ( (int)DwmAsyncCreateSprite(v44, v59, a2, (__int128 *)a3, v43, (__int128 *)a4, a5) < 0 )
      {
        v57 = v63;
        if ( v63 )
        {
          _InterlockedDecrement16((volatile signed __int16 *)v63 + 6);
        }
        v63 = 0LL;
        vspDestroyDwmSpriteObjInternal(a1, 0LL, v57);
      }
      else
      {
        v46 = Gre::Base::Globals(v45);
        v47 = NeighborSprite;
        if ( NeighborSprite && *(_QWORD *)(*((_QWORD *)v46 + 28) + 144LL) )
        {
          memset(v65, 0, sizeof(v65));
          PushThreadGuardedObject(
            (__int64)v65,
            (__int64)v65,
            (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
          v66 = 0LL;
          v50 = Gre::Base::Globals(v49);
          LOBYTE(v51) = 15;
          v66 = HmgLock((__int64)v50, v47, v51, 0LL);
          v56 = (void *)UserReferenceDwmApiPort(v53, v52, v54, v55);
          DwmAsyncZorderSprite(v56, v59, v47);
          if ( v66 )
          {
            _InterlockedDecrement16((volatile signed __int16 *)(v66 + 12));
          }
          v66 = 0LL;
          PopThreadGuardedObject((__int64)v65);
        }
        *((_DWORD *)v29 + 30) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
        v16 = v59;
        *((_BYTE *)v29 + 134) = (unsigned int)UserIsCurrentProcessImmersiveAppContainer() != 0;
      }
      if ( v63 )
      {
        _InterlockedDecrement16((volatile signed __int16 *)v63 + 6);
      }
    }
    v63 = 0LL;
    PopThreadGuardedObject((__int64)v62);
    v14 = (HWND)a2;
  }
  ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)v71);
  if ( v58 )
  {
    return GdiCreateSprite((HDEV)a1, v14, a3);
  }
  return (struct SPRITE *)v16;
}
