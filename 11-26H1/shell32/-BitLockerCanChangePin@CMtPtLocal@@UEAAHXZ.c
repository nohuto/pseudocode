/*
 * XREFs of ?BitLockerCanChangePin@CMtPtLocal@@UEAAHXZ @ 0x1805A32B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::BitLockerCanChangePin(CMtPtLocal *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 72);
  return v1 && (*(_DWORD *)(v1 + 80) & 0x84000) == 0x84000 && (*(_BYTE *)(v1 + 76) & 4) != 0;
}
