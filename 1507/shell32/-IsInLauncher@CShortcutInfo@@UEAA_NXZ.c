/*
 * XREFs of ?IsInLauncher@CShortcutInfo@@UEAA_NXZ @ 0x1805A4150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcutInfo::IsInLauncher(CShortcutInfo *this)
{
  return (*(unsigned __int8 *)(*((_QWORD *)this + 2) + 76LL) >> 5) & 1;
}
