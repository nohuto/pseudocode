/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x1800787B4
 * Callers:
 *     BaseDllFormatMessage @ 0x18000F664 (BaseDllFormatMessage.c)
 *     LoadStringBaseExW @ 0x180010BE0 (LoadStringBaseExW.c)
 *     OpenClassesRootInternal @ 0x18004DD70 (OpenClassesRootInternal.c)
 *     BaseRegCreateMultipartKey @ 0x18004DFA8 (BaseRegCreateMultipartKey.c)
 *     GetWindowsDirectoryW @ 0x18005B290 (GetWindowsDirectoryW.c)
 *     GetWindowsDirectoryA @ 0x1800709A0 (GetWindowsDirectoryA.c)
 *     BaseRegCreateKeyInternal @ 0x1800C3FCC (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x1800C44F4 (BaseRegOpenKeyInternal.c)
 *     BaseRegSetValueInternal @ 0x1800C4DEC (BaseRegSetValueInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800C5410 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x1800C558C (BaseRegRestoreKeyInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800C5CE0 (BaseRegDeleteValueInternal.c)
 *     BaseRegSetKeySecurityInternal @ 0x1800C62C4 (BaseRegSetKeySecurityInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char __fastcall IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6C80 == 1 )
    return 1;
  if ( dword_1801B6C80 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6C80 = 2 - (v1 != 0);
  return result;
}
