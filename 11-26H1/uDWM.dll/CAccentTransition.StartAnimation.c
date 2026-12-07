/*
 * XREFs of ?StartAnimation@CAccentTransition@@QEAAJPEBUACCENT_POLICY@@PEAVCAccent@@@Z
 * Callers:
 *     ?StartTransition@CAccent@@QEAAJXZ
 * Callees:
 *     ??0CAccentTransitionAnimatedVisual@@QEAA@PEAVCAccent@@H@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?CleanupAnimation@CAccentTransition@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostStartAnimations@CDesktopManager@@QEAAJXZ
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     ?SetBeginRect@CAccentTransitionAnimatedVisual@@QEAAXPEAUtagRECT@@@Z
 *     ?SetEndRect@CAccentTransitionAnimatedVisual@@QEAAXPEAUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAccentTransition::StartAnimation(
        CAccentTransition *this,
        const struct ACCENT_POLICY *a2,
        struct CAccent *a3)
{
  CAccentTransitionAnimatedVisual *v6; // rsi
  CAnimationEngine *v7; // rax
  CAnimationEngine *v8; // r15
  signed __int32 started; // ebx
  CAccentTransitionAnimatedVisual *v10; // rax
  char v11; // r8
  int v12; // edx
  CAccentTransitionAnimatedVisual *v13; // rcx
  signed __int32 v14; // eax
  unsigned int v15; // eax
  unsigned int v17; // [rsp+20h] [rbp-60h]
  _RTL_CRITICAL_SECTION *v18; // [rsp+30h] [rbp-50h] BYREF
  __int128 v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h]
  int v21; // [rsp+50h] [rbp-30h]
  struct tagRECT si128; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-18h] BYREF

  v18 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  *((_QWORD *)this + 3) = a3;
  if ( a3 )
  {
    CBaseObject::AddRef(a3);
  }
  *((_BYTE *)this + 32) = 1;
  v6 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v7 = CDesktopManager::AcquireAnimationEngine();
  v8 = v7;
  if ( !v7 )
  {
    v17 = 35;
LABEL_5:
    started = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, v17, 0LL);
    goto LABEL_23;
  }
  started = CAnimationEngine::RegisterForAnimationCompleteNotification(v7, this);
  if ( started < 0 )
  {
    v15 = 36;
    goto LABEL_22;
  }
  v10 = (CAccentTransitionAnimatedVisual *)operator new(0x48uLL);
  *(_QWORD *)&rc.left = v10;
  if ( !v10 )
  {
    v6 = 0LL;
    goto LABEL_20;
  }
  v6 = CAccentTransitionAnimatedVisual::CAccentTransitionAnimatedVisual(v10, *((struct CAccent **)this + 3));
  if ( !v6 )
  {
LABEL_20:
    v17 = 37;
    goto LABEL_5;
  }
  if ( *((_DWORD *)a2 + 3) == 5 )
  {
    v11 = *(_BYTE *)(*((_QWORD *)this + 3) + 496LL);
    v12 = (int)(*((double *)CDesktopManager::s_pDesktopManagerInstance + 52) * 81.0);
    si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    rc = si128;
    if ( !v11 )
    {
      v12 = -v12;
    }
    OffsetRect(&rc, v12, 0);
    CAccentTransitionAnimatedVisual::SetBeginRect(v6, &si128);
    CAccentTransitionAnimatedVisual::SetEndRect(v13, &rc);
  }
  *(_QWORD *)&rc.left = v6;
  v14 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v19, 8u, 1, &rc);
  started = v14;
  if ( v14 >= 0 )
  {
    started = CAnimationEngine::ScheduleStartAnimation(
                v8,
                (const struct std::nothrow_t *)0x4A,
                (__int64)&v19,
                (unsigned int *)this + 9);
    if ( started < 0 )
    {
      v15 = 54;
    }
    else
    {
      started = CDesktopManager::PostStartAnimations(CDesktopManager::s_pDesktopManagerInstance);
      if ( started >= 0 )
      {
        goto LABEL_24;
      }
      v15 = 56;
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0xC2u, 0LL);
    v15 = 50;
  }
LABEL_22:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, v15, 0LL);
  if ( started < 0 )
  {
LABEL_23:
    CAccentTransition::CleanupAnimation(this);
    if ( !v8 )
    {
      goto LABEL_25;
    }
  }
LABEL_24:
  CAnimationEngine::Release(v8);
LABEL_25:
  if ( v6 )
  {
    CBaseObject::Release((CAccentTransitionAnimatedVisual *)((char *)v6 + 8));
  }
  CBitmapSourceArray::~CBitmapSourceArray((void **)&v19);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v18);
  return (unsigned int)started;
}
