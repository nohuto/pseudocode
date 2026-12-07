/*
 * XREFs of UserRemoveWindowedSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearCompositionSurfaceObj@CSwapChainProp@@QEAAHXZ
 *     ?NotifyDwm@CSwapChainProp@@QEAAHQEAUtagWND@@@Z
 *     _GetProp
 *     _guard_dispatch_icall
 *     InternalRemoveProp
 *     IsWindowBeingDestroyed
 *     RemoveVisRgnTracker
 */

__int64 __fastcall UserRemoveWindowedSwapChain(__int64 a1, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct tagWND *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 Prop; // rax
  CSwapChainProp *v14; // rax
  CSwapChainProp *v15; // rsi
  __int64 v16; // r8
  __int64 v17; // r9

  v4 = 0;
  EnterCrit(1LL, 0LL);
  v5 = ValidateHwnd(a1);
  v9 = (struct tagWND *)v5;
  if ( v5 )
  {
    v7 = *(_WORD *)(*(_QWORD *)(v5 + 40) + 42LL) & 0x2FFF;
    if ( (_DWORD)v7 != 669 )
    {
      v10 = *(unsigned __int16 *)(W32GetUserSessionState(v7, v6, v8) + 43430);
      if ( a2 )
      {
        Prop = GetProp((__int64)v9, v10, 1LL, v11);
        if ( Prop )
        {
          *(_DWORD *)(Prop + 32) = 1;
        }
      }
      else
      {
        v14 = (CSwapChainProp *)InternalRemoveProp((__int64)v9, v10, 1LL, v11);
        v15 = v14;
        if ( v14 )
        {
          *((_QWORD *)v14 + 2) = 0LL;
          CSwapChainProp::ClearCompositionSurfaceObj(v14);
          if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v9) )
          {
            CSwapChainProp::NotifyDwm(v15, v9);
          }
          (**(void (__fastcall ***)(CSwapChainProp *))v15)(v15);
          RemoveVisRgnTracker((__int64)v9, 2, v16, v17);
        }
      }
      v4 = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v4;
}
