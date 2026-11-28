/*
 * XREFs of ??0CCDBurnGlobalSettingsDialog@@AEAA@XZ @ 0x18045B4F4
 * Callers:
 *     CCDBurnGlobalSettingsDialog_CreateInstance @ 0x18045BA90 (CCDBurnGlobalSettingsDialog_CreateInstance.c)
 * Callees:
 *     <none>
 */

CCDBurnGlobalSettingsDialog *__fastcall CCDBurnGlobalSettingsDialog::CCDBurnGlobalSettingsDialog(
        CCDBurnGlobalSettingsDialog *this)
{
  CCDBurnGlobalSettingsDialog *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CCDBurnGlobalSettingsDialog::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
