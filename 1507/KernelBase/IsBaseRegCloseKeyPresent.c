/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x1800763F4
 * Callers:
 *     RegSaveKeyExW @ 0x180005780 (RegSaveKeyExW.c)
 *     RegEnumKeyExA @ 0x180033560 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x180034330 (RegSetValueExW.c)
 *     RegSetKeySecurity @ 0x1800345F0 (RegSetKeySecurity.c)
 *     RegCreateKeyExInternalW @ 0x1800348C0 (RegCreateKeyExInternalW.c)
 *     RegGetKeySecurity @ 0x180034AB0 (RegGetKeySecurity.c)
 *     RegQueryInfoKeyW @ 0x180034E90 (RegQueryInfoKeyW.c)
 *     RegEnumValueW @ 0x180035120 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x180035530 (RegQueryValueExA.c)
 *     RegOpenKeyExInternalA @ 0x180035A70 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExW @ 0x1800360A0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18004D7BC (BaseRegCloseKeyInternal.c)
 *     RegEnumValueA @ 0x18005A750 (RegEnumValueA.c)
 *     RegDeleteKeyExInternalW @ 0x180060400 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180060740 (RegDeleteValueW.c)
 *     RegQueryInfoKeyA @ 0x1800676F0 (RegQueryInfoKeyA.c)
 *     RegSetValueExA @ 0x18006A470 (RegSetValueExA.c)
 *     RegCreateKeyExInternalA @ 0x18006C3B0 (RegCreateKeyExInternalA.c)
 *     RegDeleteValueA @ 0x18006D9B0 (RegDeleteValueA.c)
 *     RegFlushKey @ 0x18006DE50 (RegFlushKey.c)
 *     RegLoadKeyW @ 0x18006EA20 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x1800755E0 (RegUnLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800AEB80 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800AED20 (RegUnLoadKeyA.c)
 *     RegRestoreKeyA @ 0x1800AEE10 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800AEF40 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800AF030 (RegSaveKeyExA.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800C48DC (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegSetValueInternal @ 0x1800C4DEC (BaseRegSetValueInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800C5098 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumValueOld @ 0x1800C5918 (BaseRegEnumValueOld.c)
 *     BaseRegEnumKeyOld @ 0x1800C5E30 (BaseRegEnumKeyOld.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6B88 == 1 )
    return 1;
  if ( dword_1801B6B88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6B88 = 2 - (v1 != 0);
  return result;
}
