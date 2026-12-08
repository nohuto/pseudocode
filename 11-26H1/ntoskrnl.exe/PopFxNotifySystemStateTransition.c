/*
 * XREFs of PopFxNotifySystemStateTransition
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall PopFxNotifySystemStateTransition(struct _KPRCB *a1, char a2, int a3)
{
  _POP_FX_DEVICE *FxDevice; // r9
  _POP_FX_PLUGIN *Plugin; // rax
  __int64 PluginHandle; // rcx
  __int64 v6; // rdx
  int *v7; // r8
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  FxDevice = a1->PowerState.FxDevice;
  v8 = 0;
  v9 = 0;
  if ( FxDevice )
  {
    Plugin = FxDevice->Plugin;
    if ( Plugin )
    {
      if ( Plugin->AcceptProcessorNotification )
      {
        PluginHandle = (__int64)FxDevice->PluginHandle;
        if ( a2 )
        {
          v8 = a3;
          v6 = 39LL;
          v7 = &v8;
        }
        else
        {
          v9 = a3;
          v6 = 40LL;
          v7 = &v9;
        }
        guard_dispatch_icall_no_overrides(PluginHandle, v6, v7);
      }
    }
  }
}
