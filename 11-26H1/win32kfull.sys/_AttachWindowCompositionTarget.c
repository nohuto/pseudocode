/*
 * XREFs of ?_AttachWindowCompositionTarget@@YAJPEAUtagWND@@KPEAUCompositionObject@@@Z
 * Callers:
 *     ?AttachWindowCompositionTarget@@YAJPEAUHWND__@@KPEAUCompositionObject@@@Z
 * Callees:
 *     ??$CreateWindowProp@VCHwndTargetProp@@@CWindowProp@@SAJPEAPEAVCHwndTargetProp@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _GetProp
 *     _guard_dispatch_icall
 *     CreateVisRgnTracker
 */

__int64 __fastcall _AttachWindowCompositionTarget(struct tagWND *a1, __int64 a2, struct CompositionObject *a3)
{
  __int64 v4; // rsi
  __int64 UserSessionState; // rax
  char v7; // r14
  CWindowProp *Prop; // rax
  CWindowProp *v9; // rdi
  signed int Window; // ebx
  int v12; // edx
  CWindowProp *v13; // [rsp+68h] [rbp+20h] BYREF

  v4 = (int)a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v7 = 1;
  Prop = (CWindowProp *)GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 43414), 1u);
  v13 = Prop;
  v9 = Prop;
  if ( Prop )
  {
    v7 = 0;
    Window = *((_QWORD *)Prop + 2 * v4 + 3) != 0LL ? 0xC0000022 : 0;
    if ( *((_QWORD *)Prop + 2 * v4 + 3) )
    {
      return (unsigned int)Window;
    }
  }
  else
  {
    Window = CWindowProp::CreateWindowProp<CHwndTargetProp>((__int64 *)&v13);
    if ( Window < 0 )
    {
      return (unsigned int)Window;
    }
    v9 = v13;
    if ( !(unsigned int)CWindowProp::SetProp(v13, (__int64)a1) )
    {
      (**(void (__fastcall ***)(CWindowProp *))v9)(v9);
      return (unsigned int)-1073741790;
    }
  }
  Window = CHwndTargetProp::SetSystemVisual((__int64)v9, (unsigned int)v4, (__int64)a3);
  if ( Window < 0 )
  {
    goto LABEL_9;
  }
  if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 != 1 )
    {
      return (unsigned int)Window;
    }
    v12 = 8;
  }
  else
  {
    v12 = 4;
  }
  Window = CreateVisRgnTracker(a1, v12);
  if ( Window < 0 )
  {
LABEL_9:
    if ( v7 )
    {
      CHwndTargetProp::ClearSystemVisual((__int64)v9, (unsigned int)v4);
      CWindowProp::RemoveAndDeleteProp(v9);
    }
  }
  return (unsigned int)Window;
}
