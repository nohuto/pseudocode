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
  __int64 v22; // rbx
  __int64 DwmSpriteObj; // rbx
  Gre::Base *v24; // rcx
  struct Gre::Base::SESSION_GLOBALS *v25; // rax
  __int64 v26; // r8
  DWMSPRITE *v27; // rdi
  SFMLOGICALSURFACE *v28; // r15
  struct tagRECT *v29; // rbx
  unsigned int v30; // ecx
  int v31; // edx
  int v32; // edx
  int v33; // eax
  unsigned __int16 *v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // ebx
  void *v42; // rax
  Gre::Base *v43; // rcx
  struct Gre::Base::SESSION_GLOBALS *v44; // rax
  __int64 v45; // rbx
  Gre::Base *v47; // rcx
  struct Gre::Base::SESSION_GLOBALS *v48; // rax
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  void *v54; // rax
  struct DWMSPRITE *v55; // r8
  int v56; // [rsp+40h] [rbp-C0h]
  __int64 v57; // [rsp+48h] [rbp-B8h]
  struct REGION *v59; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v60[2]; // [rsp+60h] [rbp-A0h] BYREF
  DWMSPRITE *v61; // [rsp+80h] [rbp-80h]
  __int64 NeighborSprite; // [rsp+88h] [rbp-78h]
  _OWORD v63[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-50h]
  _OWORD v65[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v66; // [rsp+E0h] [rbp-20h]
  __int64 v67; // [rsp+E8h] [rbp-18h]
  __int64 v68; // [rsp+F0h] [rbp-10h]
  _BYTE v69[32]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v70[96]; // [rsp+170h] [rbp+70h] BYREF

  v59 = a12;
  v14 = (HWND)a2;
  v16 = 0LL;
  v56 = 1;
  v18 = (__int64 *)Gre::Base::Globals(a1);
  if ( !a6 || !IsDwmActive(v17) )
  {
    return GdiCreateSprite((HDEV)a1, v14, a3);
  }
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v69, v18, (__int64)a1, 0);
  if ( IsDwmActive(v19) )
  {
    memset_0(v65, 0, 0x88uLL);
    v56 = 0;
    if ( a4 )
    {
      v22 = *((_QWORD *)a4 + 6);
    }
    else
    {
      v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 19848);
    }
    memset(v60, 0, sizeof(v60));
    PushThreadGuardedObject(
      (__int64)v60,
      (__int64)v60,
      (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
    v61 = 0LL;
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v70);
    DwmSpriteObj = hspCreateDwmSpriteObj((Gre::Base *)v14, v22, a1, a8);
    v25 = Gre::Base::Globals(v24);
    if ( DwmSpriteObj )
    {
      LOBYTE(v26) = 15;
      v61 = (DWMSPRITE *)HmgLock((__int64)v25, DwmSpriteObj, v26, 0LL);
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v70);
    v27 = v61;
    if ( v61 )
    {
      v28 = (SFMLOGICALSURFACE *)*((_QWORD *)v61 + 19);
      v29 = (struct tagRECT *)((char *)v61 + 56);
      *((_DWORD *)v61 + 31) = 0;
      if ( a3 )
      {
        *v29 = *(struct tagRECT *)&a3->x;
      }
      v30 = *((_DWORD *)v27 + 36) & 0xFFFFFFFE | (a7 != 0);
      *((_DWORD *)v27 + 36) = v30 ^ ((unsigned __int8)v30 ^ (unsigned __int8)(2 * a8)) & 2;
      v31 = *((_DWORD *)v28 + 63) ^ ((unsigned __int8)*((_DWORD *)v28 + 63) ^ (unsigned __int8)(16 * a8)) & 0x10;
      *((_DWORD *)v28 + 63) = v31 ^ ((unsigned __int8)v31 ^ (unsigned __int8)(4 * a9)) & 4;
      v32 = *((_DWORD *)v27 + 36) ^ ((unsigned __int8)*((_DWORD *)v27 + 36) ^ (unsigned __int8)(8 * a10)) & 8;
      v33 = v32 ^ ((unsigned __int8)v32 ^ (unsigned __int8)(a11 << 6)) & 0x40;
      v34 = (unsigned __int16 *)v59;
      *((_DWORD *)v27 + 36) = v33;
      DWMSPRITE::vUpdateDpiScaling(v27, v34);
      v57 = *(_QWORD *)v27;
      NeighborSprite = hspGetNeighborSprite(*(Gre::Base **)v27, 0, 1);
      if ( !a2 && !a4 )
      {
        if ( v27 != (DWMSPRITE *)-56LL )
        {
          v65[0] = *v29;
          v65[1] = v65[0];
        }
        v66 = 0LL;
        v67 = 0LL;
        a4 = (struct tagMINIWINDOWINFO *)v65;
        v68 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 19848);
      }
      if ( (*((_DWORD *)v28 + 63) & 4) != 0 )
      {
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v59);
        SFMLOGICALSURFACE::vDirtyRegionAccum(v28, v59);
      }
      v39 = *((_DWORD *)v27 + 36) & 1;
      v40 = *((_DWORD *)v28 + 63) & 0xC;
      v41 = v40 | v39 | (2
                       * (*((_DWORD *)v28 + 63) & 1 | *((_DWORD *)v27 + 36) & 0x40 | (4 * (*((_DWORD *)v27 + 36) & 0xE))));
      v42 = (void *)UserReferenceDwmApiPort(v39, v40, v37, v38);
      if ( (int)DwmAsyncCreateSprite(v42, v57, a2, (__int128 *)a3, v41, (__int128 *)a4, a5) < 0 )
      {
        v55 = v61;
        if ( v61 )
        {
          _InterlockedDecrement16((volatile signed __int16 *)v61 + 6);
        }
        v61 = 0LL;
        vspDestroyDwmSpriteObjInternal(a1, 0LL, v55);
      }
      else
      {
        v44 = Gre::Base::Globals(v43);
        v45 = NeighborSprite;
        if ( NeighborSprite && *(_QWORD *)(*((_QWORD *)v44 + 28) + 144LL) )
        {
          memset(v63, 0, sizeof(v63));
          PushThreadGuardedObject(
            (__int64)v63,
            (__int64)v63,
            (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
          v64 = 0LL;
          v48 = Gre::Base::Globals(v47);
          LOBYTE(v49) = 15;
          v64 = HmgLock((__int64)v48, v45, v49, 0LL);
          v54 = (void *)UserReferenceDwmApiPort(v51, v50, v52, v53);
          DwmAsyncZorderSprite(v54, v57, v45);
          if ( v64 )
          {
            _InterlockedDecrement16((volatile signed __int16 *)(v64 + 12));
          }
          v64 = 0LL;
          PopThreadGuardedObject((__int64)v63);
        }
        *((_DWORD *)v27 + 30) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
        v16 = v57;
        *((_BYTE *)v27 + 134) = (unsigned int)UserIsCurrentProcessImmersiveAppContainer() != 0;
      }
      if ( v61 )
      {
        _InterlockedDecrement16((volatile signed __int16 *)v61 + 6);
      }
    }
    v61 = 0LL;
    PopThreadGuardedObject((__int64)v60);
    v14 = (HWND)a2;
  }
  ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)v69);
  if ( v56 )
  {
    return GdiCreateSprite((HDEV)a1, v14, a3);
  }
  return (struct SPRITE *)v16;
}
