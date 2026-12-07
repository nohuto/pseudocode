/*
 * XREFs of ?_CloseBurnerView@CCDBurn@@AEAAXXZ
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z
 * Callees:
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     EnumShellBrowsers
 */

void __fastcall CCDBurn::_CloseBurnerView(CCDBurn *this)
{
  _QWORD v1[2]; // [rsp+20h] [rbp-30h] BYREF
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST v3; // [rsp+38h] [rbp-18h] BYREF
  char v4; // [rsp+40h] [rbp-10h]
  int v5; // [rsp+41h] [rbp-Fh]
  __int16 v6; // [rsp+45h] [rbp-Bh]
  char v7; // [rsp+47h] [rbp-9h]

  pidl = 0LL;
  if ( CCDBurn::_GetIDListForVolumeName((const unsigned __int16 *)this + 66, &pidl) >= 0 )
  {
    v3 = pidl;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v1[0] = _EnumProcCloseFolder;
    v1[1] = &v3;
    EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))RunWindowCallback, (__int64)v1);
    ILFree(pidl);
  }
}
