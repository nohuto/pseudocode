/*
 * XREFs of ?InitializeVisualTreeClone@CNineGridVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CNineGridVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CImage@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ??$GetBrush@UICompositionBrush@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InitializeVisualTreeClone@CRectangleVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CNineGridVisual::InitializeVisualTreeClone(__int64 a1, CRectangleVisual *a2, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  v12 = 0LL;
  v5 = CRectangleVisual::InitializeVisualTreeClone(a1, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 25LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\windows\\dwm\\udwm\\ninegridvisual.cpp",
      (const char *)(unsigned int)v5);
LABEL_13:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v12);
    return v6;
  }
  v8 = v12;
  v12 = 0LL;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v5 = CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionBrush>(a1, (__int64)&v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 26LL;
    goto LABEL_7;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)a2 + 2) + 40LL) + 56LL))(
         *(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL),
         v12);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v6 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    38LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\SpriteVisual.h",
    (const char *)(unsigned int)v9);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    27LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\ninegridvisual.cpp",
    (const char *)v6);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v6;
}
