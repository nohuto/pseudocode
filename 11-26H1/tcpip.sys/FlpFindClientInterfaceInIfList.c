/*
 * XREFs of FlpFindClientInterfaceInIfList
 * Callers:
 *     FlFlsProviderAttachToInterface
 *     FlFlsProviderDetachFromInterface
 *     FlFlsProviderInjectPackets
 * Callees:
 *     FlpDereferenceInterface
 *     FlpFindClientInterfaceByIfIndex
 *     FlpGetFirstInterface
 *     FlpGetNextInterface
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpFindClientInterfaceInIfList(volatile signed __int32 *a1, unsigned int a2)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *ClientInterfaceByIfIndex; // rsi
  volatile signed __int32 *i; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi

  ClientInterfaceByIfIndex = 0LL;
  for ( i = FlpGetFirstInterface(a1); ; i = FlpGetNextInterface(a1, v6) )
  {
    v7 = (__int64)i;
    if ( !i )
    {
      break;
    }
    v6 = *((_QWORD *)i + 136);
    ClientInterfaceByIfIndex = FlpFindClientInterfaceByIfIndex((__int64)i, a2);
    FlpDereferenceInterface(v7);
    if ( ClientInterfaceByIfIndex )
    {
      break;
    }
  }
  return ClientInterfaceByIfIndex;
}
