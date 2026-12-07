/*
 * XREFs of KseDsCallbackHookIrpPnpFunction
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepDsEventPnpIrp
 */

__int64 __fastcall KseDsCallbackHookIrpPnpFunction(__int64 a1, __int64 a2)
{
  int v4; // ebp
  __int64 (__fastcall *v5)(); // r8
  unsigned int v6; // ebx

  v4 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
  if ( !(_BYTE)v4 )
  {
    v5 = KseDsCompletionHookForStartDevice;
LABEL_5:
    guard_dispatch_icall_no_overrides(a1, a2, v5, 0LL);
    goto LABEL_6;
  }
  if ( (_BYTE)v4 == 4 )
  {
    v5 = KseDsCompletionHookForStopDevice;
    goto LABEL_5;
  }
LABEL_6:
  guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8));
  v6 = guard_dispatch_icall_no_overrides(a1, a2);
  KsepDsEventPnpIrp(*(_QWORD *)(a1 + 8), a1, a2, v4, v6);
  return v6;
}
