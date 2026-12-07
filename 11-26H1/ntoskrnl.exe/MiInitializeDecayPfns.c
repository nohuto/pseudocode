/*
 * XREFs of MiInitializeDecayPfns
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     KcsanMarkAddressIgnored
 *     MiSetPfnContainingFrame
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 */

PSLIST_ENTRY MiInitializeDecayPfns()
{
  int v0; // edi
  _SLIST_ENTRY *v1; // rbx
  PSLIST_ENTRY result; // rax

  v0 = 2048;
  dword_140E34B98 = 2048;
  qword_140E34BA0 = (__int64)&qword_140E34BA8;
  KcsanMarkAddressIgnored((ULONG_PTR)&qword_140E34BA8, 0x100uLL);
  if ( ((unsigned __int8)&ListHead & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  ListHead = 0LL;
  v1 = (_SLIST_ENTRY *)(48 * qword_140E34B70 - 0x21FFFFFE8030LL);
  MiSetPfnContainingFrame((__int64)v1, 1LL);
  do
  {
    result = RtlpInterlockedPushEntrySList(&ListHead, v1);
    v1 -= 3;
    --v0;
  }
  while ( v0 );
  return result;
}
