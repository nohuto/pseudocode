/*
 * XREFs of ?BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 */

_BOOL8 __fastcall CMtPtLocal::BitLockerRequiresAdmin(CMtPtLocal *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 72);
  return v1 && ((*(_DWORD *)(v1 + 80) & 0x400000) == 0 || (unsigned int)IsOS_OS_ANYSERVER());
}
