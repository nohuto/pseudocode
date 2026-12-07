/*
 * XREFs of KseDsCallbackHookIrpPowerFunction
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepDsEventDevicePowerIrp
 *     KsepDsEventSystemPowerIrp
 */

__int64 __fastcall KseDsCallbackHookIrpPowerFunction(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // r14d
  int v6; // edi
  int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // r15d

  v2 = *(_QWORD *)(a2 + 184);
  v5 = *(unsigned __int8 *)(v2 + 1);
  if ( (unsigned __int8)(v5 - 2) > 1u )
  {
    v6 = 0;
    LOBYTE(v7) = 0;
  }
  else
  {
    v6 = *(_DWORD *)(v2 + 16);
    v7 = *(_DWORD *)(v2 + 24);
    if ( v6 == 1 )
    {
      guard_dispatch_icall_no_overrides(a1, a2, KseDsCompletionHookForPowerDevice, 0LL);
    }
  }
  guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8));
  v8 = guard_dispatch_icall_no_overrides(a1, a2);
  v9 = v8;
  if ( (unsigned __int8)(v5 - 2) <= 1u )
  {
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        KsepDsEventDevicePowerIrp(*(_QWORD *)(a1 + 8), a1, a2, v5, 1, v7, v8);
      }
    }
    else
    {
      KsepDsEventSystemPowerIrp(*(_QWORD *)(a1 + 8), a1, a2, v5, 0, v7, v8);
    }
  }
  return v9;
}
