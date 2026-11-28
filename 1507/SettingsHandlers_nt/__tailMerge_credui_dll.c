/*
 * XREFs of __tailMerge_credui_dll @ 0x18000FF10
 * Callers:
 *     __imp_load_CredPackAuthenticationBufferW @ 0x18000FEF0 (__imp_load_CredPackAuthenticationBufferW.c)
 *     __imp_load_CredUIPromptForWindowsCredentialsW @ 0x18000FF90 (__imp_load_CredUIPromptForWindowsCredentialsW.c)
 *     __imp_load_CredUnPackAuthenticationBufferW @ 0x18000FFB0 (__imp_load_CredUnPackAuthenticationBufferW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_credui_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_credui_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
