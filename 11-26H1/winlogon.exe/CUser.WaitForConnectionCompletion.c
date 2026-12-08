/*
 * XREFs of ?WaitForConnectionCompletion@CUser@@QEAAXXZ
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_
 */

void __fastcall CUser::WaitForConnectionCompletion(CUser *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 59);
  if ( v1
    && WaitForSingleObject(v1, 0x1Eu) == 258
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xB5u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
}
