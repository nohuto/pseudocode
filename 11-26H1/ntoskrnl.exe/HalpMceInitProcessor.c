/*
 * XREFs of HalpMceInitProcessor
 * Callers:
 *     HalpInitializeMce
 *     HalpMceInit
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     HalpMcaSetProcessorConfig
 *     HalpMceInitializeErrorPacket
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     memset_0
 */

__int64 __fastcall HalpMceInitProcessor(unsigned int *Src, __int64 a2)
{
  __int64 v4; // rcx
  unsigned __int8 CurrentIrql; // di
  __int64 result; // rax
  _BYTE v7[36]; // [rsp+30h] [rbp-768h] BYREF
  int v8; // [rsp+54h] [rbp-744h]
  unsigned __int8 v9; // [rsp+5Bh] [rbp-73Dh]

  memset_0(v7, 0, 0x74CuLL);
  v4 = Src[2];
  v8 = 8;
  if ( (int)PshedGetErrorSourceInfo(v4, (__int64)v7) < 0 )
  {
    memmove(v7, Src, *Src);
  }
  DbgPrintEx(
    0x88u,
    2u,
    "%s: ErrorSourceV2.Flags:0x%08x MceDescriptor.NumberOfBanks:0x%02x\n",
    "HalpMceInitProcessor",
    v8,
    v9);
  if ( HalpMcaEnabled )
  {
    HalpMceInitializeErrorPacket((__int64)Src, a2);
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
  HalpMcaSetProcessorConfig((__int64)v7, a2);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
