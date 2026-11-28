/*
 * XREFs of ?ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18037B400
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x18037BC90 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     ?IsSameApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@0@Z @ 0x18052BF10 (-IsSameApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@0@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::ApplicationChanged(
        __int64 a1,
        ImmersiveApplicationLayout *a2,
        struct IImmersiveApplication *a3)
{
  int v4; // edi
  struct IImmersiveApplication *v5; // rdx

  v4 = (int)a3;
  v5 = *(struct IImmersiveApplication **)(a1 + 280);
  if ( v5 && (unsigned int)ImmersiveApplicationLayout::IsSameApp(a2, v5, a3) && v4 == 6 )
    CLockScreenCallBroker::_ResetCallState(a1 - 32, 3LL);
  return 0LL;
}
