/*
 * XREFs of KseDsCallbackHookIrpFunction
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepDsEventDataIrp
 */

__int64 __fastcall KseDsCallbackHookIrpFunction(__int64 a1, __int64 a2)
{
  int v4; // ebp
  unsigned int v5; // eax
  unsigned int v6; // edi

  v4 = **(unsigned __int8 **)(a2 + 184);
  guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8));
  v5 = guard_dispatch_icall_no_overrides(a1, a2);
  v6 = v5;
  if ( (unsigned __int8)(v4 - 3) <= 1u )
  {
    KsepDsEventDataIrp(*(_QWORD *)(a1 + 8), a1, a2, v4, v5);
  }
  return v6;
}
