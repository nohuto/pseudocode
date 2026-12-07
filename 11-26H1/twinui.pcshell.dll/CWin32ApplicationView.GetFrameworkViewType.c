/*
 * XREFs of ?GetFrameworkViewType@CWin32ApplicationView@@UEAAJPEAW4FRAMEWORK_VIEW_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHolographicWin32SlatesFeatureEnabled@@YA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::GetFrameworkViewType(
        CWin32ApplicationView *this,
        enum FRAMEWORK_VIEW_TYPE *a2)
{
  HWND v3; // rax
  int v4; // eax

  v3 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 24LL))(*((_QWORD *)this + 27));
  if ( (unsigned __int8)GetPropW(v3, L"Windows.Graphics.Holographic.HolographicSpace") )
  {
    v4 = 1;
  }
  else
  {
    v4 = IsHolographicWin32SlatesFeatureEnabled() == 0 ? 6 : 0;
  }
  *(_DWORD *)a2 = v4;
  return 0LL;
}
