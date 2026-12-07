/*
 * XREFs of ?InitializeVisualTreeClone@CPrimitiveGroupVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CPrimitiveGroupVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AppendPrimitive@CPrimitiveGroupVisual@@QEAAXPEAVCPrimitive@@@Z
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetClipMargins@CPrimitiveGroupVisual@@QEAAXPEBU_MARGINS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPrimitiveGroupVisual::InitializeVisualTreeClone(__int64 a1, CContainerVisual *a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 **v9; // rdi
  __int64 **v10; // rbp
  __int64 *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CPrimitive *v16; // [rsp+58h] [rbp+20h] BYREF

  v6 = CContainerVisual::InitializeVisualTreeClone(a1, a2, a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 256) )
    {
      CPrimitiveGroupVisual::SetClipMargins(a2, (const struct _MARGINS *)(a1 + 240));
    }
    v9 = *(__int64 ***)(a1 + 208);
    v10 = *(__int64 ***)(a1 + 216);
    while ( v9 != v10 )
    {
      v16 = 0LL;
      v11 = *v9;
      v12 = **v9;
      v16 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64 *, struct CPrimitive **, _QWORD))(v12 + 8))(v11, &v16, a3);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          69LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\primitivegroupvisual.cpp",
          (const char *)(unsigned int)v13);
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v16);
        return v14;
      }
      if ( v16 )
      {
        CPrimitiveGroupVisual::AppendPrimitive(a2, v16);
      }
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v16);
      ++v9;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\primitivegroupvisual.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
