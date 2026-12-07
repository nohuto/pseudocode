/*
 * XREFs of ?Create@CSystemBackdropVisual@@SAJW4SYSTEMBACKDROP_TYPE@@PEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CAcrylicSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CLightMicaSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CMicaSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CSystemBackdropVisual@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSystemBackdropVisual::Create(int a1, CSystemBackdropVisual **a2)
{
  unsigned int v3; // edi
  int v4; // ecx
  int v5; // ecx
  CBaseObject *v7; // rax
  CSystemBackdropVisual *v8; // rbx
  int v9; // eax
  unsigned int v10; // ebp
  void **v11; // rax
  CBaseObject *v12; // rax
  CBaseObject *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CBaseObject *v15; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0LL;
  v4 = a1 - 2;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        v3 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          39LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
          (const char *)0x8000FFFFLL);
        return v3;
      }
      v12 = (CBaseObject *)DefaultHeap::AllocClear(0xE0uLL);
      v8 = v12;
      v15 = v12;
      if ( v12 )
      {
        memset_0(v12, 0, 0xE0uLL);
        CSystemBackdropVisual::CSystemBackdropVisual(v8);
        v11 = &CLightMicaSystemBackdropVisual::`vftable';
        goto LABEL_12;
      }
    }
    else
    {
      v13 = (CBaseObject *)DefaultHeap::AllocClear(0xE0uLL);
      v8 = v13;
      v15 = v13;
      if ( v13 )
      {
        memset_0(v13, 0, 0xE0uLL);
        CSystemBackdropVisual::CSystemBackdropVisual(v8);
        v11 = &CAcrylicSystemBackdropVisual::`vftable';
        goto LABEL_12;
      }
    }
LABEL_7:
    v8 = 0LL;
    goto LABEL_8;
  }
  v7 = (CBaseObject *)DefaultHeap::AllocClear(0xE0uLL);
  v8 = v7;
  v15 = v7;
  if ( !v7 )
  {
    goto LABEL_7;
  }
  memset_0(v7, 0, 0xE0uLL);
  CSystemBackdropVisual::CSystemBackdropVisual(v8);
  v11 = &CMicaSystemBackdropVisual::`vftable';
LABEL_12:
  *(_QWORD *)v8 = v11;
LABEL_8:
  v15 = v8;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(CSystemBackdropVisual *))(*(_QWORD *)v8 + 8LL))(v8);
    v10 = v9;
    if ( v9 >= 0 )
    {
      *a2 = v8;
      return v3;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      44LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
      (const char *)(unsigned int)v9);
    CBaseObject::Release(v8);
    return v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      42LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
      (const char *)0x8007000ELL);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v15);
    return 2147942414LL;
  }
}
