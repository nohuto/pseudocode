/*
 * XREFs of CCaptureManager::_ApplyToAllCaptureControllersForCapturedWindowedSwapChain__CCaptureManager::_UpdateCaptureControllerTransform_::_4_::_lambda_1___
 * Callers:
 *     ?_UpdateCaptureControllerTransform@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_UpdateCaptureControllerTransformFromWindow@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAVCCaptureControllerProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCaptureManager::_ApplyToAllCaptureControllersForCapturedWindowedSwapChain__CCaptureManager::_UpdateCaptureControllerTransform_::_4_::_lambda_1___(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _BYTE *a4)
{
  CCaptureManager *v8; // rcx
  __int64 ***v9; // rdi
  __int64 **i; // rbx
  int updated; // eax
  unsigned int v12; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  *a4 = 0;
  v9 = *(__int64 ****)(a1 + 80);
  for ( i = *v9; i != (__int64 **)v9; i = (__int64 **)*i )
  {
    if ( i[5] == a2 )
    {
      *a4 = 1;
      updated = CCaptureManager::_UpdateCaptureControllerTransformFromWindow(
                  v8,
                  *(HWND *)(a3 + 8),
                  0,
                  (struct CCaptureControllerProxy *)i[4]);
      v12 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          727LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
          (const char *)(unsigned int)updated);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1575LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
          (const char *)v12);
        goto LABEL_8;
      }
    }
  }
  v12 = 0;
LABEL_8:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v15);
  return v12;
}
