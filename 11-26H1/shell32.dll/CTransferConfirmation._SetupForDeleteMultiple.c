/*
 * XREFs of ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     SHFormatMessageArgAlloc
 */

signed int __fastcall CTransferConfirmation::_SetupForDeleteMultiple(CTransferConfirmation *this, HWND a2)
{
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF

  AddCommas(*((unsigned int *)this + 29), (__int64)v4, 40LL);
  LocalFree(*((HLOCAL *)this + 34));
  return SHFormatMessageArgAlloc(1280, *((const void **)this + 31), 0, 0, (WCHAR *)this + 136, v4);
}
