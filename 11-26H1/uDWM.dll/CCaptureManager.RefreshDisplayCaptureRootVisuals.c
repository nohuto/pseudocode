/*
 * XREFs of ?RefreshDisplayCaptureRootVisuals@CCaptureManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_GetDesktopRootVisual@CCaptureManager@@AEAAJPEAPEAVCVisualProxy@@@Z
 *     ?_IsCurrentDesktopSecure@CCaptureManager@@AEAA_NXZ
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetReferenceVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCaptureManager::RefreshDisplayCaptureRootVisuals(CCaptureManager *this)
{
  CCaptureManager *v2; // rcx
  CCaptureManager *v3; // rcx
  __int64 ***v4; // rdi
  __int64 **i; // rbx
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 ***v9; // rdi
  __int64 **j; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CVisualProxy *v13; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( (*((_QWORD *)this + 19) || *((_QWORD *)this + 27)) && !CCaptureManager::_IsCurrentDesktopSecure(v2) )
  {
    v13 = 0LL;
    CCaptureManager::_GetDesktopRootVisual(v3, &v13);
    if ( v13 )
    {
      v4 = (__int64 ***)*((_QWORD *)this + 18);
      for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
      {
        v6 = CCaptureControllerProxy::SetRootVisual((CCaptureControllerProxy *)i[4], v13);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 852LL;
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v8,
            (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
            (const char *)(unsigned int)v6);
          goto LABEL_19;
        }
      }
      v9 = (__int64 ***)*((_QWORD *)this + 26);
      for ( j = *v9; j != (__int64 **)v9; j = (__int64 **)*j )
      {
        v6 = CCaptureControllerProxy::SetReferenceVisual((CCaptureControllerProxy *)j[4], v13);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 859LL;
          goto LABEL_15;
        }
      }
      v6 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 862LL;
        goto LABEL_15;
      }
    }
  }
  v7 = 0;
LABEL_19:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v14);
  return v7;
}
