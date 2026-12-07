/*
 * XREFs of ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanContainMoveTransition@CMouseProcessor@@CA_NAEBVCMouseEvent@1@@Z
 *     ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleKeyboardInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandlePnpCreatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandlePnpOtherPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandlePnpSyncPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     _guard_dispatch_icall
 *     IsRimObjectUnregistered
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

bool __fastcall CBaseInput::ivOnPacketReceived(
        const void *a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        unsigned __int64 *Object)
{
  int v5; // ebp
  __int64 v7; // r15
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  bool v11; // di
  __int64 v12; // rcx

  v5 = (int)a1;
  v7 = a3;
  RIMLockExclusive(Object + 13);
  v8 = IsRimObjectUnregistered((__int64)Object);
  RIMUnlockExclusive(Object + 13);
  v11 = 0;
  if ( !v8 )
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 48LL * v5 + 3128);
    if ( v12 )
    {
      v11 = ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64 *))funcs_14021CC2C[v7])(v12, a4, Object) != 2;
    }
  }
  ObfDereferenceObject(Object);
  return v11;
}
