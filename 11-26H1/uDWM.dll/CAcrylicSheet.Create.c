/*
 * XREFs of ?Create@CAcrylicSheet@@SAJPEAVCWindowData@@_NPEAPEAV1@@Z
 * Callers:
 *     ??0UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@_N@Z
 *     ?EnsureAcrylicSheet@CWindowList@@AEAAJXZ
 * Callees:
 *     ??0CAcrylicSheet@@AEAA@AEBUtagRECT@@H_N@Z
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 *     ?GetSnapThumbnailLocation@CTopLevelWindow3D@@QEAA?AUtagRECT@@XZ
 *     ?Initialize@CAcrylicSheet@@EEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ModuleFailFastForHRESULT
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAcrylicSheet::Create(struct CWindowData *a1, __int64 a2, struct CAcrylicSheet **a3)
{
  CAcrylicSheet *v5; // rax
  CAcrylicSheet *v6; // rax
  const char *v7; // r9
  struct CAcrylicSheet *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  struct tagRECT v12; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((char *)a1 + 741) < 0 )
  {
    v12 = *CTopLevelWindow3D::GetSnapThumbnailLocation(*((CTopLevelWindow3D **)a1 + 56), &v12);
  }
  else
  {
    v12 = *CAcrylicSheet::GetMarginAdjustedWindowRect(&v12, a1);
  }
  v5 = (CAcrylicSheet *)DefaultHeap::AllocClear(0x1D0uLL);
  if ( !v5 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v6 = CAcrylicSheet::CAcrylicSheet(v5, &v12, *((_DWORD *)a1 + 87));
  v8 = v6;
  if ( !v6 )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(
      (wil::details::in1diag3 *)retaddr,
      34LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
      v7);
  }
  v9 = CAcrylicSheet::Initialize(v6);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *a3 = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      35LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
      (const char *)(unsigned int)v9);
    CBaseObject::Release(v8);
    return v10;
  }
}
