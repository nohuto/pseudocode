/*
 * XREFs of ?Initialize@CProjectionBorderVisual@@MEAAJXZ
 * Callers:
 *     ?Create@CProjectionBorderVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPassiveUpdateMode@CVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CProjectionBorderVisual::Initialize(struct CContainerVisualProxy **this)
{
  int updated; // ebx
  __int64 v3; // r8
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = CContainerVisual::Initialize(this);
  if ( updated < 0 )
  {
    v4 = 12LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordervisual.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CVisualProxy::SetPassiveUpdateMode(this[2], 1, v3);
  if ( updated < 0 )
  {
    v4 = 13LL;
    goto LABEL_3;
  }
  return 0LL;
}
