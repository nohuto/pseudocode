/*
 * XREFs of ?Create@CGraphicsDeviceManager@@SAJ_NPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??0CGraphicsDeviceManager@@IEAA@_N@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CGraphicsDeviceManager@@IEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ModuleFailFastForHRESULT
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGraphicsDeviceManager::Create(__int64 a1, struct CGraphicsDeviceManager **a2)
{
  CGraphicsDeviceManager *v3; // rax
  CBaseObject *v4; // rax
  struct CGraphicsDeviceManager *v5; // rbx
  int v7; // eax
  unsigned int v8; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = (CGraphicsDeviceManager *)DefaultHeap::AllocClear(0x80uLL);
  if ( !v3 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v4 = CGraphicsDeviceManager::CGraphicsDeviceManager(v3);
  v5 = v4;
  v10 = v4;
  if ( v4 )
  {
    v7 = CGraphicsDeviceManager::Initialize((wil::details **)v4);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v10 = 0LL;
      *a2 = v5;
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v10);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        44LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v7);
      CBaseObject::Release(v5);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      42LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
