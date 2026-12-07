/*
 * XREFs of ?Initialize@CTouchDragVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCTouchDragVisual@@@@YAJ_KPEAPEAVCTouchDragVisual@@@Z
 * Callees:
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTouchDragVisual::Initialize(CTouchDragVisual *this)
{
  int BitmapFromAtlas; // ebx
  __int64 v3; // rdx
  CBaseObject *v5; // rcx
  void *Theme; // rax
  __int64 v7; // rsi
  __int64 (__fastcall *v8)(__int64, char *); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  BitmapFromAtlas = CTouchVisual::Initialize(this);
  if ( BitmapFromAtlas < 0 )
  {
    v3 = 23LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"clientcore\\windows\\dwm\\udwm\\touchdragvisual.cpp",
      (const char *)(unsigned int)BitmapFromAtlas);
    return (unsigned int)BitmapFromAtlas;
  }
  v5 = (CBaseObject *)*((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = 0LL;
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  Theme = (void *)CDesktopManager::GetTheme(1);
  BitmapFromAtlas = CTopLevelWindow::CreateBitmapFromAtlas(Theme, 2, 0LL, (struct CBitmapSource **)this + 50);
  if ( BitmapFromAtlas < 0 )
  {
    v3 = 32LL;
    goto LABEL_3;
  }
  v7 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
  v8 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 184LL);
  wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset((__int64 *)this + 51);
  BitmapFromAtlas = v8(v7, (char *)this + 408);
  if ( BitmapFromAtlas < 0 )
  {
    v3 = 35LL;
    goto LABEL_3;
  }
  return 0LL;
}
