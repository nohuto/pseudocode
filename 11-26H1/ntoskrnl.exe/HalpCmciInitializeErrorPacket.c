/*
 * XREFs of HalpCmciInitializeErrorPacket
 * Callers:
 *     HalpCmciInit
 *     HalpInitializeCmc
 * Callees:
 *     HalpCmcInitializeErrorPacketContents
 *     HalpGetMcaPcrContext
 *     HalpMmAllocCtxAlloc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalpCmciInitializeErrorPacket(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 McaPcrContext; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax

  v3 = 0LL;
  McaPcrContext = HalpGetMcaPcrContext(a2);
  if ( !*(_QWORD *)(McaPcrContext + 16) )
  {
    v3 = HalpMmAllocCtxAlloc(v4, 2168LL);
    if ( !v3 )
    {
      KeBugCheckEx(0xACu, 0x878uLL, 0xDA00uLL, 0LL, 0LL);
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( v3 )
  {
    *(_QWORD *)(McaPcrContext + 16) = v3;
  }
  HalpCmcInitializeErrorPacketContents(*(GUID **)(McaPcrContext + 16));
  *(_OWORD *)(*(_QWORD *)(McaPcrContext + 16) + 32LL) = CMCI_NOTIFY_TYPE_GUID;
  *(_QWORD *)(McaPcrContext + 24) = a1;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
