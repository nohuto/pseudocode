/*
 * XREFs of ?_DetachWindowCompositionTarget@@YAHPEAUtagWND@@K@Z
 * Callers:
 *     ?DetachWindowCompositionTarget@@YAJPEAUHWND__@@K@Z
 * Callees:
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     _GetProp
 *     RemoveVisRgnTracker
 */

__int64 __fastcall _DetachWindowCompositionTarget(struct tagWND *a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // ebp
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  CWindowProp *v7; // rdi
  int v8; // edx

  v2 = a2;
  v4 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 43414), 1u);
  v7 = (CWindowProp *)Prop;
  if ( Prop )
  {
    v4 = CHwndTargetProp::ClearSystemVisual(Prop, v2);
    if ( !*((_QWORD *)v7 + 3) && !*((_QWORD *)v7 + 5) && !*((_QWORD *)v7 + 7) )
    {
      CWindowProp::RemoveAndDeleteProp(v7);
    }
    if ( v2 )
    {
      if ( v2 != 1 )
      {
        return v4;
      }
      v8 = 8;
    }
    else
    {
      v8 = 4;
    }
    RemoveVisRgnTracker((__int64)a1, v8);
  }
  return v4;
}
