/*
 * XREFs of ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 * Callers:
 *     ?_ScheduleStartAnimations@CAnimationScheduler@@AEAAJXZ
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 *     ?_NotifyStoryboardState@CStoryboard@@IEAAXW4DWMTRANSITION_STORYBOARD_STATE@@@Z
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?ImmediateCancelLivePreview@CDesktopManager@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStoryboard::ScheduleStartAnimation(CStoryboard *this)
{
  signed __int32 v2; // ebx
  CAnimationEngine *v3; // r14
  unsigned int v4; // r12d
  __int64 v5; // r9
  unsigned int v6; // r8d
  __int64 v7; // r15
  _QWORD *v8; // rsi
  __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  signed __int32 started; // eax
  __int64 v13; // rdx
  unsigned int v15; // r8d
  signed __int32 v16; // eax
  void *lpMem[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]
  unsigned int v19; // [rsp+48h] [rbp-8h]
  __int64 *v20; // [rsp+90h] [rbp+40h] BYREF
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+A0h] [rbp+50h]

  v22 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v2 = -2147467259;
  v3 = 0LL;
  if ( *((_DWORD *)this + 6) == 2 )
  {
    if ( *((_DWORD *)this + 30) )
    {
      v3 = CDesktopManager::AcquireAnimationEngine();
      if ( v3 )
      {
        v4 = *(_DWORD *)(*(__int64 (__fastcall **)(CStoryboard *))(*(_QWORD *)this + 16LL))(this);
        *(_OWORD *)lpMem = 0LL;
        v18 = 0LL;
        v5 = 0LL;
        v6 = 0;
        v19 = 0;
        v7 = 0LL;
        v8 = 0LL;
        while ( (unsigned int)v7 < *((_DWORD *)this + 30) )
        {
          v9 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * v7) + 40LL);
          v21 = v9;
          v10 = v6 + 1;
          if ( v6 + 1 < v6 )
          {
            v2 = -2147024362;
            v11 = 183;
            goto LABEL_8;
          }
          if ( v10 <= (unsigned int)v5 )
          {
            v8[v6++] = v9;
            v19 = v10;
          }
          else
          {
            v20 = &v21;
            v2 = DynArrayImpl<0>::Grow((__int64)lpMem, 8u, 1, v5, (unsigned __int64 *)&v20);
            v8 = lpMem[0];
            if ( v2 < 0 )
            {
              v11 = 194;
LABEL_8:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, v11, 0LL);
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
                1LL,
                v2,
                0x1684u,
                0LL);
LABEL_11:
              if ( v8 != lpMem[1] )
              {
                DefaultHeap::Free(v8);
              }
              goto LABEL_13;
            }
            v15 = v19;
            *((_QWORD *)lpMem[0] + v19) = *v20;
            v6 = v15 + 1;
            v19 = v6;
            v5 = HIDWORD(v18);
          }
          v7 = (unsigned int)(v7 + 1);
        }
        started = CAnimationEngine::ScheduleStartAnimation(
                    v3,
                    (const struct std::nothrow_t *)v4,
                    (__int64)lpMem,
                    (unsigned int *)this + 7);
        v2 = started;
        if ( started < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            started,
            0x1686u,
            0LL);
          goto LABEL_11;
        }
        *((_DWORD *)this + 6) = 3;
        CStoryboard::_LogStoryboardEvent(this, v13);
        if ( (*(unsigned __int8 (__fastcall **)(CStoryboard *))(*(_QWORD *)this + 128LL))(this) )
        {
          v16 = CDesktopManager::ImmediateCancelLivePreview(CDesktopManager::s_pDesktopManagerInstance);
          v2 = v16;
          if ( v16 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
              1LL,
              v16,
              0x168Bu,
              0LL);
            CBitmapSourceArray::~CBitmapSourceArray(lpMem);
            goto LABEL_13;
          }
        }
        if ( v8 != lpMem[1] )
        {
          DefaultHeap::Free(v8);
        }
        CStoryboard::_NotifyStoryboardState((__int64)this, 3);
        (*(void (__fastcall **)(CStoryboard *))(*(_QWORD *)this + 40LL))(this);
        goto LABEL_23;
      }
    }
  }
LABEL_13:
  CStoryboard::Abandon(this);
  if ( v3 )
  {
LABEL_23:
    CAnimationEngine::Release(v3);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return (unsigned int)v2;
}
