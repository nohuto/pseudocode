/*
 * XREFs of ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x1802C7AF4
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1802C7180 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x1802CA210 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801507CC (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     EnumShellBrowsers @ 0x180539A70 (EnumShellBrowsers.c)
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
    EnumShellBrowsers(RunWindowCallback, v1);
    ILFree(pidl);
  }
}
