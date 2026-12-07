/*
 * XREFs of ?_DetachWindowCompositionTarget@@YAHPEAUtagWND@@K@Z
 * Callers:
 *     ?DetachWindowCompositionTarget@@YAJPEAUHWND__@@K@Z
 * Callees:
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     _GetProp
 *     RemoveVisRgnTracker
 */

__int64 __fastcall _DetachWindowCompositionTarget(struct tagWND *a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebp
  __int64 UserSessionState; // rax
  __int64 v7; // r9
  __int64 Prop; // rax
  CWindowProp *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // edx

  v5 = 0;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 43414), 1LL, v7);
  v9 = (CWindowProp *)Prop;
  if ( Prop )
  {
    v5 = CHwndTargetProp::ClearSystemVisual(Prop, a2);
    if ( !*((_QWORD *)v9 + 3) && !*((_QWORD *)v9 + 5) && !*((_QWORD *)v9 + 7) )
    {
      CWindowProp::RemoveAndDeleteProp(v9);
    }
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        return v5;
      }
      v12 = 8;
    }
    else
    {
      v12 = 4;
    }
    RemoveVisRgnTracker((__int64)a1, v12, v10, v11);
  }
  return v5;
}
