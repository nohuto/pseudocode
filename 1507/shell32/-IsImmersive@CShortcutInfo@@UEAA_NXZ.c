/*
 * XREFs of ?IsImmersive@CShortcutInfo@@UEAA_NXZ @ 0x180155B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcutInfo::IsImmersive(CShortcutInfo *this)
{
  return (*(unsigned __int8 *)(*((_QWORD *)this + 2) + 76LL) >> 2) & 1;
}
