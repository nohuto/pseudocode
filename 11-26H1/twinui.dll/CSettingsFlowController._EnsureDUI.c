/*
 * XREFs of ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z
 */

__int64 __fastcall CSettingsFlowController::_EnsureDUI(
        CSettingsFlowController *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int inited; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h]

  inited = 0;
  if ( !*((_BYTE *)this + 48) )
  {
    LOBYTE(a4) = 1;
    LOBYTE(v7) = 1;
    LOBYTE(a3) = 1;
    inited = InitProcessPriv(14LL, (__int64)&_ImageBase, a3, a4, v7);
    if ( inited >= 0 )
    {
      inited = InitThread(65538LL);
      if ( inited < 0 )
      {
        UnInitProcessPriv((__int64)&_ImageBase);
      }
      else
      {
        *((_BYTE *)this + 48) = 1;
        SHKeepDUIInitializedForThread(0x10002u);
      }
    }
  }
  return (unsigned int)inited;
}
