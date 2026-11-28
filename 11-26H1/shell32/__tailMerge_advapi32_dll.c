/*
 * XREFs of __tailMerge_advapi32_dll @ 0x1802B0409
 * Callers:
 *     __imp_load_CreateProcessWithLogonW @ 0x1802B0488 (__imp_load_CreateProcessWithLogonW.c)
 *     __imp_load_DuplicateEncryptionInfoFile @ 0x1802B049A (__imp_load_DuplicateEncryptionInfoFile.c)
 *     __imp_load_EncryptedFileKeyInfo @ 0x1802B04AC (__imp_load_EncryptedFileKeyInfo.c)
 *     __imp_load_FreeEncryptedFileKeyInfo @ 0x1802B04BE (__imp_load_FreeEncryptedFileKeyInfo.c)
 *     __imp_load_CommandLineFromMsiDescriptor @ 0x1802B04D0 (__imp_load_CommandLineFromMsiDescriptor.c)
 *     __imp_load_OperationEnd @ 0x1802B04E2 (__imp_load_OperationEnd.c)
 *     __imp_load_OperationStart @ 0x1802B04F4 (__imp_load_OperationStart.c)
 *     __imp_load_EncryptFileW @ 0x1802B0506 (__imp_load_EncryptFileW.c)
 *     __imp_load_DecryptFileW @ 0x1802B0518 (__imp_load_DecryptFileW.c)
 *     __imp_load_GetUserNameW @ 0x1802B052A (__imp_load_GetUserNameW.c)
 *     __imp_load_TreeSetNamedSecurityInfoW @ 0x1802B053C (__imp_load_TreeSetNamedSecurityInfoW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_advapi32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_advapi32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
