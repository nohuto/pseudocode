/*
 * XREFs of ?CreateWindowTarget@CTopLevelWindow@@QEAAJPEAX@Z
 * Callers:
 *     ?CreateWindowTarget@CWindowList@@UEAAJPEAUIDwmWindow@@PEAX@Z
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?CreateFromSharedHandle@CWindowTarget@@SAJPEAXPEAPEAV1@@Z
 *     ?DestroyWindowTarget@CTopLevelWindow@@QEAAJXZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateWindowTarget@CTopLevelWindow@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTopLevelWindow::CreateWindowTarget(CTopLevelWindow *this, __int64 a2)
{
  CBaseObject ****v3; // rdi
  int v4; // eax
  unsigned int v5; // esi
  int inserted; // eax
  unsigned int v8; // edi
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 29) && *((_QWORD *)this + 67) )
  {
    v3 = (CBaseObject ****)((char *)this + 744);
    if ( !*((_QWORD *)this + 93) )
    {
      v4 = CWindowTarget::CreateFromSharedHandle(a2, (struct CWindowTarget **)this + 93);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6126LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)v4);
        CTopLevelWindow::DestroyWindowTarget(this);
        return v5;
      }
      *((_BYTE *)*v3 + 36) &= ~8u;
      *((_DWORD *)*v3 + 30) = -2;
      inserted = CContainerVisual::InsertChildAfter(
                   *((CContainerVisual **)this + 29),
                   *v3,
                   *((CBaseObject ****)this + 67));
      v8 = inserted;
      if ( inserted < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6130LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)inserted);
        CTopLevelWindow::DestroyWindowTarget(this);
        return v8;
      }
      updated = CTopLevelWindow::UpdateWindowTarget(this);
      v8 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6132LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)updated);
        CTopLevelWindow::DestroyWindowTarget(this);
        return v8;
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6115LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
