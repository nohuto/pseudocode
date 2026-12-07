/*
 * XREFs of ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 * Callers:
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?vSpDwmDestroyCursorSprites@@YAXPEAUHDEV__@@@Z
 *     GreDeleteSprite
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?GdiDeleteSprite@@YAJPEAUHDEV__@@PEAUHWND__@@PEAX@Z
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     ?vspRemoveStateReferencesForSprite@@YAXPEAVDWMSPRITE@@@Z
 *     DwmAsyncDestroySprite
 *     IsDwmActive
 */

__int64 __fastcall GreDeleteSpriteInternal(Gre::Base *a1, Gre::Base *a2, _QWORD *a3, int a4)
{
  int v4; // r12d
  int v6; // esi
  _QWORD *v7; // r14
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rdi
  struct PDEVOBJ *v12; // rdx
  __int64 v13; // rcx
  Gre::Base *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  Gre::Base *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rsi
  __int64 v21; // rax
  struct Gre::Base::SESSION_GLOBALS *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 v25; // rbx
  void *v26; // rax
  unsigned int v27; // eax
  __int64 v28; // rbx
  unsigned int v29; // r14d
  struct DWMSPRITE *v30; // r8
  __int64 v32; // rax
  Gre::Base *v33; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v34[8]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v35; // [rsp+30h] [rbp-40h]
  char v36; // [rsp+38h] [rbp-38h]
  _OWORD v37[2]; // [rsp+40h] [rbp-30h] BYREF
  struct DWMSPRITE *v38; // [rsp+60h] [rbp-10h]

  v4 = 1;
  v6 = 1;
  v7 = a3;
  v11 = Gre::Base::Globals(a1);
  if ( !a4 || !IsDwmActive(v10) )
  {
    return (unsigned int)GdiDeleteSprite((HDEV)a1, (HWND)a2, v7);
  }
  v33 = a1;
  DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v34, v12, 0, 0);
  v13 = *(_QWORD *)v11 + 520LL;
  v36 = 0;
  v35 = v13;
  GreAcquireSemaphoreInternal(v13);
  GrepAcquireLockValidate<7>();
  if ( IsDwmActive(v14) )
  {
    v15 = (__int64)v7;
    memset(v37, 0, sizeof(v37));
    PushThreadGuardedObject(
      (__int64)v37,
      (__int64)v37,
      (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
    v20 = 0LL;
    v38 = 0LL;
    if ( a2 )
    {
      v21 = DWMSPRITEREF::hspLookupWindow(a2);
      v20 = (__int64)v38;
      v15 = v21;
    }
    if ( v15 )
    {
      v22 = Gre::Base::Globals(v17);
      LOBYTE(v23) = 15;
      v20 = HmgLock((__int64)v22, v15, v23, 0LL);
      v38 = (struct DWMSPRITE *)v20;
    }
    if ( v20 )
    {
      v24 = *(_QWORD *)(v20 + 152);
      v25 = *(_QWORD *)v20;
      v26 = (void *)UserReferenceDwmApiPort(v17, v16, v18, v19);
      v27 = DwmAsyncDestroySprite(v26, v25);
      v28 = *(_QWORD *)(v24 + 184);
      v29 = v27;
      if ( !v28 || !(unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v28 - 24)) )
      {
        goto LABEL_10;
      }
      W32PIDLOCK::vLockSingleThread(v28 + 248);
      if ( *(_DWORD *)(v28 + 300) && (*(_DWORD *)(v28 + 92) & 2) == 0 )
      {
        *(_DWORD *)(v20 + 144) |= 0x10u;
        vspRemoveStateReferencesForSprite((struct DWMSPRITE *)v20);
        *(_QWORD *)(v28 + 472) = a1;
        *(_QWORD *)(v28 + 480) = 0LL;
        v32 = *(_QWORD *)v20;
        *(_DWORD *)(v28 + 92) |= 2u;
        *(_DWORD *)(v28 + 496) = 1;
        v4 = 0;
        *(_QWORD *)(v28 + 488) = v32;
      }
      W32PIDLOCK::vUnlockSingleThread(v28 + 248);
      if ( v4 )
      {
LABEL_10:
        *(_DWORD *)(v20 + 64) = *(_DWORD *)(v20 + 56);
        *(_DWORD *)(v20 + 68) = *(_DWORD *)(v20 + 60);
        v30 = v38;
        if ( v38 )
        {
          _InterlockedDecrement16((volatile signed __int16 *)v38 + 6);
        }
        v38 = 0LL;
        vspDestroyDwmSpriteObjInternal(a1, 0LL, v30);
      }
      v20 = (__int64)v38;
    }
    else
    {
      v29 = -2143354870;
    }
    if ( v20 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v20 + 12));
    }
    v38 = 0LL;
    PopThreadGuardedObject((__int64)v37);
    v6 = 0;
  }
  else
  {
    v29 = -1071775733;
  }
  ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)&v33);
  if ( v6 )
  {
    v7 = a3;
    return (unsigned int)GdiDeleteSprite((HDEV)a1, (HWND)a2, v7);
  }
  return v29;
}
