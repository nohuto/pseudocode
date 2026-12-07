/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@@012@@Z
 * Callers:
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0TouchpadActionsGestureHandler@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsGestureHandler,TouchpadActionsGestureHandler,>(
        volatile int **a1)
{
  unsigned int v2; // edi
  void *v3; // rax
  TouchpadActionsGestureHandler *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  volatile int *v7; // rdx
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::InternalRelease(a1);
  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v3;
  if ( v3 )
  {
    v4 = TouchpadActionsGestureHandler::TouchpadActionsGestureHandler((TouchpadActionsGestureHandler *)v3);
    if ( v4 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((TouchpadActionsGestureHandler *)((char *)v4 + 20), v5);
      *a1 = (volatile int *)v6;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release(
        v6,
        v7);
    }
    else
    {
      *a1 = 0LL;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
    return (unsigned int)-2147024882;
  }
  return v2;
}
