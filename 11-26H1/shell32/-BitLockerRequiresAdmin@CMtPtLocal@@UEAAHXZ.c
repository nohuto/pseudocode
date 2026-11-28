/*
 * XREFs of ?BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ @ 0x1805A32F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18014D0C0 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

_BOOL8 __fastcall CMtPtLocal::BitLockerRequiresAdmin(CMtPtLocal *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 72);
  return v1 && ((*(_DWORD *)(v1 + 80) & 0x400000) == 0 || (unsigned int)IsOS_OS_ANYSERVER());
}
