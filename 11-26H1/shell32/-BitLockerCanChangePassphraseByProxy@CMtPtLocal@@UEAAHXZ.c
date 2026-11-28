/*
 * XREFs of ?BitLockerCanChangePassphraseByProxy@CMtPtLocal@@UEAAHXZ @ 0x1805A3280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::BitLockerCanChangePassphraseByProxy(CMtPtLocal *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 72);
  return v1 && (*(_DWORD *)(v1 + 80) & 0x200000) != 0 && (*(_BYTE *)(v1 + 76) & 8) != 0;
}
