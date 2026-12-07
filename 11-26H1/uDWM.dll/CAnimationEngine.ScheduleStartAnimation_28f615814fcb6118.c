/*
 * XREFs of ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHPEAPEAUIAnimatedVisual@@IPEAI@Z
 * Callers:
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     ?StartAnimation@CThumbnailTransition@@QEAAJPEAVCThumbnailAnimatedVisual@@H@Z
 * Callees:
 *     ??0CTransitionVisualSet@CAnimationEngine@@QEAA@IH@Z
 *     ??2@YAPEAX_K@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Initialize@CTransitionVisualSet@CAnimationEngine@@QEAAJPEAPEAUIAnimatedVisual@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostStartAnimations@CDesktopManager@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     McTemplateU0qdq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationEngine::ScheduleStartAnimation(
        CAnimationEngine *this,
        int a2,
        struct IAnimatedVisual **a3,
        unsigned int a4,
        unsigned int *a5)
{
  __int64 v9; // rcx
  unsigned int v10; // edi
  CBaseObject *v11; // rax
  CBaseObject *v12; // rax
  signed __int32 started; // ebx
  unsigned int v14; // eax
  unsigned int v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // eax
  CBaseObject *v19; // [rsp+60h] [rbp+8h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v10 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = v10 + 1;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qdq_EtwEventWriteTransfer(v9, &UdwmAnimationEngine_Animation_Start, v10, a2, 0);
  }
  v11 = (CBaseObject *)operator new(0x48uLL);
  v19 = v11;
  if ( !v11 )
  {
    v19 = 0LL;
    goto LABEL_5;
  }
  v12 = (CBaseObject *)CAnimationEngine::CTransitionVisualSet::CTransitionVisualSet(v11);
  v19 = v12;
  if ( !v12 )
  {
LABEL_5:
    started = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x7Eu, 0LL);
    goto LABEL_6;
  }
  started = CAnimationEngine::CTransitionVisualSet::Initialize(v12, a3, a4);
  if ( started >= 0 )
  {
    v16 = *((_DWORD *)this + 16);
    v17 = v16 + 1;
    if ( v16 + 1 < v16 )
    {
      started = -2147024362;
      v18 = 183;
    }
    else
    {
      if ( v17 <= *((_DWORD *)this + 15) )
      {
        *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * *((unsigned int *)this + 16)) = v19;
        *((_DWORD *)this + 16) = v17;
        goto LABEL_16;
      }
      started = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 40, 8u, 1, &v19);
      if ( started >= 0 )
      {
LABEL_16:
        *a5 = v10;
        started = CDesktopManager::PostStartAnimations(CDesktopManager::s_pDesktopManagerInstance);
        if ( started >= 0 )
        {
          goto LABEL_11;
        }
        v14 = 133;
        goto LABEL_10;
      }
      v18 = 194;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, v18, 0LL);
    v14 = 129;
    goto LABEL_10;
  }
  v14 = 128;
LABEL_10:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, v14, 0LL);
LABEL_6:
  if ( v19 )
  {
    CBaseObject::Release(v19);
  }
LABEL_11:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return (unsigned int)started;
}
