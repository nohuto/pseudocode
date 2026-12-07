/*
 * XREFs of ?UpdateDisplaySpecificSettings@CFindMyMouseVisual@@QEAAJXZ
 * Callers:
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 * Callees:
 *     ?GetDisplayNoRefFromPoint@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@AEBUtagPOINT@@@Z
 *     ?Scale@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 */

__int64 __fastcall CFindMyMouseVisual::UpdateDisplaySpecificSettings(CFindMyMouseVisual *this)
{
  struct tagPOINT v1; // rax
  unsigned int v2; // ebx
  const struct CDWMDisplay *DisplayNoRefFromPoint; // rax
  __int64 v4; // r11
  __int128 v5; // xmm0
  const char *v6; // r9
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct tagPOINT v12; // [rsp+50h] [rbp+8h] BYREF

  v1 = (struct tagPOINT)*((_QWORD *)this + 7);
  v12 = v1;
  v2 = 0;
  if ( !*((_BYTE *)this + 280)
    || v1.x < *((_DWORD *)this + 66)
    || v1.y < *((_DWORD *)this + 67)
    || v1.x >= *((_DWORD *)this + 68)
    || v1.y >= *((_DWORD *)this + 69) )
  {
    DisplayNoRefFromPoint = CDWMDisplaySet::GetDisplayNoRefFromPoint(
                              *((CDWMDisplaySet **)CDesktopManager::s_pDesktopManagerInstance + 18),
                              &v12);
    if ( DisplayNoRefFromPoint )
    {
      try
      {
        v5 = *(_OWORD *)((char *)DisplayNoRefFromPoint + 56);
        LOBYTE(v10) = 1;
        *(_OWORD *)(v4 + 264) = v5;
        *(_DWORD *)(v4 + 280) = v10;
        LODWORD(v8) = *((_DWORD *)DisplayNoRefFromPoint + 65);
        HIDWORD(v8) = v8;
        v9 = 1065353216;
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ContainerVisual>::Scale(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v4 + 184),
          &v8);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x12C,
                               (unsigned int)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
                               v6);
      }
    }
  }
  return v2;
}
