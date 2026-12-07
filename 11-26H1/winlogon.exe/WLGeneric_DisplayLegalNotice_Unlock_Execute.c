/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_DisplayLegalNotice_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx
  CMachine *v2; // rcx
  __int64 result; // rax
  unsigned int v4; // ecx

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( !*(_DWORD *)(*((_QWORD *)v1 + 2) + 412LL) )
  {
    goto LABEL_19;
  }
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v2 + 2), 0x49u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_QWORD *)(*(_QWORD *)v1 + 128LL) )
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v2 + 2), 0x4Au, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    }
LABEL_19:
    v4 = 0;
    return WlStateMachineSetSignal(v4, 0LL);
  }
  if ( (unsigned int)DisplayLegalNotices(v1) )
  {
    v4 = 1;
    return WlStateMachineSetSignal(v4, 0LL);
  }
  *(_DWORD *)(*((_QWORD *)v1 + 2) + 412LL) = 0;
  result = 13LL;
  if ( qword_1400E1430 )
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
             0,
             **(_QWORD **)(qword_1400E1430 + 32),
             0LL);
  }
  return result;
}
