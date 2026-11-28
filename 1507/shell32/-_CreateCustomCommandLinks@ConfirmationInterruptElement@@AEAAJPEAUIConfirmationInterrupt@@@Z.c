/*
 * XREFs of ?_CreateCustomCommandLinks@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z @ 0x180339008
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x18033C8C0 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_CreateCustomCommandLinks(
        ConfirmationInterruptElement *this,
        struct IConfirmationInterrupt *a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v5);
  if ( (int)result >= 0 && (v5 & 0x200) != 0 )
    return (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, GUID *, char *))(*(_QWORD *)a2 + 56LL))(
             a2,
             &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
             (char *)this + 192);
  return result;
}
