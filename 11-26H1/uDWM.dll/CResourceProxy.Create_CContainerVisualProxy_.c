/*
 * XREFs of ??$Create@VCContainerVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCContainerVisualProxy@@@Z
 * Callers:
 *     ?CreateContainerVisualProxy@CCompositor@@QEAAJPEAPEAVCContainerVisualProxy@@@Z
 * Callees:
 *     ??0CContainerVisualProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CResourceProxy::Create<CContainerVisualProxy>(struct IDwmChannel *a1, CBaseObject **a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // edi
  CContainerVisualProxy *v8; // rax
  CBaseObject *v9; // rax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF
  CBaseObject *v13; // [rsp+50h] [rbp+18h] BYREF
  CContainerVisualProxy *v14; // [rsp+58h] [rbp+20h]

  v4 = 0;
  v13 = 0LL;
  v12 = 0;
  v5 = (*(__int64 (__fastcall **)(struct IDwmChannel *, __int64, unsigned int *))(*(_QWORD *)a1 + 72LL))(a1, 23LL, &v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (CContainerVisualProxy *)DefaultHeap::AllocClear(0x28uLL);
    v14 = v8;
    if ( v8 )
    {
      v9 = CContainerVisualProxy::CContainerVisualProxy(v8, a1, v12);
    }
    else
    {
      v9 = 0LL;
    }
    v13 = v9;
    if ( v9 )
    {
      v13 = 0LL;
      *a2 = v9;
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(struct IDwmChannel *, _QWORD))(*(_QWORD *)a1 + 96LL))(a1, v12);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          33LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\Resource.h",
          (const char *)(unsigned int)v10);
      }
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        34LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\Resource.h",
        (const char *)0x8007000ELL);
    }
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v13);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      28LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\Resource.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
