/*
 * XREFs of ??0CShellIconGlobalSettings@@QEAA@XZ @ 0x18047BBF4
 * Callers:
 *     CShellIconGlobalSettings_CreateInstance @ 0x18047BC90 (CShellIconGlobalSettings_CreateInstance.c)
 * Callees:
 *     <none>
 */

CShellIconGlobalSettings *__fastcall CShellIconGlobalSettings::CShellIconGlobalSettings(CShellIconGlobalSettings *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CShellIconGlobalSettings::`vftable';
  return this;
}
