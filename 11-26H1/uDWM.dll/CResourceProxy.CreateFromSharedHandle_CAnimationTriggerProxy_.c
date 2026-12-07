/*
 * XREFs of ??$CreateFromSharedHandle@VCAnimationTriggerProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCAnimationTriggerProxy@@@Z
 * Callers:
 *     ?CreateAnimationTriggerProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCAnimationTriggerProxy@@@Z
 * Callees:
 *     ??0CAnimationTriggerProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CResourceProxy::CreateFromSharedHandle<CAnimationTriggerProxy>(
        struct IDwmChannel *a1,
        __int64 a2,
        CBaseObject **a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // esi
  CBaseObject *v9; // rax
  CBaseObject *v10; // rax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  CBaseObject *v14; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  v14 = 0LL;
  v13 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IDwmChannel *, __int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 88LL))(
         a1,
         a2,
         1LL,
         0LL,
         &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      54LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\Resource.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v9 = (CBaseObject *)DefaultHeap::AllocClear(0x20uLL);
  v14 = v9;
  if ( !v9 )
  {
    v14 = 0LL;
    goto LABEL_7;
  }
  v10 = CAnimationTriggerProxy::CAnimationTriggerProxy(v9, a1, v13);
  v14 = v10;
  if ( !v10 )
  {
LABEL_7:
    v11 = (*(__int64 (__fastcall **)(struct IDwmChannel *, _QWORD))(*(_QWORD *)a1 + 96LL))(a1, v13);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        59LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\Resource.h",
        (const char *)(unsigned int)v11);
    }
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\Resource.h",
      (const char *)0x8007000ELL);
    goto LABEL_10;
  }
  v14 = 0LL;
  *a3 = v10;
LABEL_10:
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v14);
  return v5;
}
