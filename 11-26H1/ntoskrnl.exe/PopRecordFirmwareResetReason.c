/*
 * XREFs of PopRecordFirmwareResetReason
 * Callers:
 *     PoInitSystem
 * Callees:
 *     <none>
 */

char __fastcall PopRecordFirmwareResetReason(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 240);
  LOBYTE(v2) = *(_BYTE *)(v1 + 3440);
  PopFirmwareResetReason = v2;
  if ( *(_BYTE *)(v1 + 3440) )
  {
    v2 = *(_QWORD *)(v1 + 3448);
    unk_140E677A0 = v2;
    unk_140E677A8 = *(_OWORD *)(v1 + 3456);
    unk_140E677B8 = *(_OWORD *)(v1 + 3472);
  }
  return v2;
}
