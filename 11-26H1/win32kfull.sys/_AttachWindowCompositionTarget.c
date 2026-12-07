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

__int64 __fastcall _AttachWindowCompositionTarget(struct tagWND *a1, int a2, struct CompositionObject *a3)
{
  __int64 v4; // rsi
  __int64 UserSessionState; // rax
  char v7; // r14
  __int64 v8; // r9
  CWindowProp *Prop; // rax
  CWindowProp *v10; // rdi
  signed int Window; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  CWindowProp *v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  v7 = 1;
  Prop = (CWindowProp *)GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 43414), 1LL, v8);
  v16 = Prop;
  v10 = Prop;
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
    Window = CWindowProp::CreateWindowProp<CHwndTargetProp>((__int64 *)&v16);
    if ( Window < 0 )
    {
      return (unsigned int)Window;
    }
    v10 = v16;
    if ( !(unsigned int)CWindowProp::SetProp(v16, (__int64)a1) )
    {
      (**(void (__fastcall ***)(CWindowProp *))v10)(v10);
      return (unsigned int)-1073741790;
    }
  }
  Window = CHwndTargetProp::SetSystemVisual((__int64)v10, (unsigned int)v4, (__int64)a3);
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
    v15 = 8;
  }
  else
  {
    v15 = 4;
  }
  Window = CreateVisRgnTracker(a1, v15, v13, v14);
  if ( Window < 0 )
  {
LABEL_9:
    if ( v7 )
    {
      CHwndTargetProp::ClearSystemVisual((__int64)v10, (unsigned int)v4);
      CWindowProp::RemoveAndDeleteProp(v10);
    }
  }
  return (unsigned int)Window;
}
