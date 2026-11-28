/*
 * XREFs of PciGetNextChildBus @ 0x14003C744
 * Callers:
 *     PciKsrRecoveryPrepared @ 0x140037DD4 (PciKsrRecoveryPrepared.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetNextChildBus(__int64 a1, __int64 a2)
{
  if ( a2 )
    return *(_QWORD *)(a2 + 144);
  else
    return *(_QWORD *)(a1 + 152);
}
