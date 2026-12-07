/*
 * XREFs of ??$CreateFromSharedHandle@VCVisualProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCVisualProxy@@@Z
 * Callers:
 *     ?CreateVisualProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualProxy@@@Z
 * Callees:
 *     ??0CVisualProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CResourceProxy::CreateFromSharedHandle<CVisualProxy>(
        __int64 a1,
        __int64 a2,
        unsigned int **a3,
        __int64 a4)
{
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // esi
  unsigned int *v10; // rax
  unsigned int *v11; // rax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  CBaseObject *v15; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  v15 = 0LL;
  v14 = 0;
  LOBYTE(a4) = 1;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, unsigned int *))(*(_QWORD *)a1 + 88LL))(
         a1,
         a2,
         23LL,
         a4,
         &v14);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = (unsigned int *)DefaultHeap::AllocClear(0x28uLL);
    if ( v10 )
    {
      v11 = CVisualProxy::CVisualProxy(v10, a1, v14, 23LL);
    }
    else
    {
      v11 = 0LL;
    }
    v15 = (CBaseObject *)v11;
    if ( v11 )
    {
      v15 = 0LL;
      *a3 = v11;
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 96LL))(a1, v14);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          59LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\Resource.h",
          (const char *)(unsigned int)v12);
      }
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        60LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\Resource.h",
        (const char *)0x8007000ELL);
    }
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v15);
    return v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      54LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\Resource.h",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
