/*
 * XREFs of PciBus_Sx @ 0x14001A4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBus_Sx(__int64 a1)
{
  __int64 result; // rax

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x800uLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 440) + 48LL) = 0;
  IofCompleteRequest(*(PIRP *)(a1 + 440), 0);
  result = 20LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  return result;
}
