/*
 * XREFs of ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x14008F1BC
 * Callers:
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007BFE0 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400085E8 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 __fastcall CUser::UpdateLogonDataOnReconnect(CUser *this)
{
  __int64 v1; // r8
  __int64 v3; // rax

  v1 = *((_QWORD *)this + 8);
  *(_QWORD *)(*((_QWORD *)this + 30) + 16LL) = *(_QWORD *)(v1 + 216);
  *(_QWORD *)(*((_QWORD *)this + 30) + 32LL) = *(_QWORD *)(v1 + 224);
  *(_QWORD *)(*((_QWORD *)this + 30) + 40LL) = *(_QWORD *)(v1 + 232);
  *(_QWORD *)(*((_QWORD *)this + 30) + 48LL) = *(_QWORD *)(v1 + 240);
  *(_DWORD *)(*((_QWORD *)this + 30) + 152LL) = *(_DWORD *)(v1 + 304);
  *(_QWORD *)((char *)this + 252) = *(_QWORD *)(v1 + 248);
  v3 = *((_QWORD *)this + 9);
  *((_OWORD *)this + 11) = *(_OWORD *)(v1 + 256);
  *((_OWORD *)this + 12) = *(_OWORD *)(v1 + 272);
  *((_OWORD *)this + 13) = *(_OWORD *)(v1 + 288);
  *(_DWORD *)(v3 + 320) = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Du, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  CUser::StartDeferredPostAuthenticationWork((PTP_TIMER *)this);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Eu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  return 0LL;
}
