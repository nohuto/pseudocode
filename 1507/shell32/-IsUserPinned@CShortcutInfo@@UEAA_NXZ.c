/*
 * XREFs of ?IsUserPinned@CShortcutInfo@@UEAA_NXZ @ 0x1805A4190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcutInfo::IsUserPinned(CShortcutInfo *this)
{
  return (*(_DWORD *)(*((_QWORD *)this + 2) + 76LL) >> 11) & 1;
}
