/*
 * XREFs of __tailMerge_sspicli_dll @ 0x140056D79
 * Callers:
 *     __imp_load_ChangeAccountPasswordW @ 0x140056DF8 (__imp_load_ChangeAccountPasswordW.c)
 *     __imp_load_FreeContextBuffer @ 0x140056E0A (__imp_load_FreeContextBuffer.c)
 *     __imp_load_LsaDeregisterLogonProcess @ 0x140056E34 (__imp_load_LsaDeregisterLogonProcess.c)
 *     __imp_load_LsaCallAuthenticationPackage @ 0x140056E46 (__imp_load_LsaCallAuthenticationPackage.c)
 *     __imp_load_LsaFreeReturnBuffer @ 0x140056E58 (__imp_load_LsaFreeReturnBuffer.c)
 *     __imp_load_LsaRegisterLogonProcess @ 0x140056E6A (__imp_load_LsaRegisterLogonProcess.c)
 *     __imp_load_LsaLookupAuthenticationPackage @ 0x140056E7C (__imp_load_LsaLookupAuthenticationPackage.c)
 *     __imp_load_GetUserNameExW @ 0x140056FCE (__imp_load_GetUserNameExW.c)
 *     __imp_load_LsaLogonUser @ 0x140056FE0 (__imp_load_LsaLogonUser.c)
 *     __imp_load_LsaGetLogonSessionData @ 0x140056FF2 (__imp_load_LsaGetLogonSessionData.c)
 *     __imp_load_LogonUserExExW @ 0x14005712C (__imp_load_LogonUserExExW.c)
 *     __imp_load_LsaConnectUntrusted @ 0x140057278 (__imp_load_LsaConnectUntrusted.c)
 *     __imp_load_SeciAllocateAndSetIPAddress @ 0x1400573AF (__imp_load_SeciAllocateAndSetIPAddress.c)
 *     __imp_load_SeciAllocateAndSetCallFlags @ 0x1400573C1 (__imp_load_SeciAllocateAndSetCallFlags.c)
 *     __imp_load_SeciFreeCallContext @ 0x1400573D3 (__imp_load_SeciFreeCallContext.c)
 *     __imp_load_SeciIsProtectedUser @ 0x1400573E5 (__imp_load_SeciIsProtectedUser.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x140038890 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_sspicli_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_sspicli_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
