/*
 * XREFs of ?UpdateParentVisual@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?UpdateAngle@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXHH@Z
 * Callees:
 *     ?SetCenter@CVisual@@QEAAXMM@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::UpdateParentVisual(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this)
{
  CVisual *v2; // rcx
  int v3; // ebx
  int v4; // edi
  int v5; // ecx
  struct tagPOINT *v6; // rcx
  struct tagPOINT v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CVisual *)*((_QWORD *)this + 7);
  v3 = (int)*((_QWORD *)v2 + 8) / 2;
  v4 = (int)HIDWORD(*((_QWORD *)v2 + 8)) / 2;
  CVisual::SetCenter(v2, (float)v3, (float)v4);
  CVisual::SetRotation(*((CVisual **)this + 7), (double)*((int *)this + 11));
  v5 = -*((_DWORD *)this + 11);
  if ( *((int *)this + 11) > 0 )
  {
    v5 = *((_DWORD *)this + 11);
  }
  if ( v5 == 90 )
  {
    v6 = (struct tagPOINT *)*((_QWORD *)this + 7);
    v7.y = v3 - v4;
    v7.x = v4 - v3;
    CVisual::SetOffset(v6, &v7);
  }
}
