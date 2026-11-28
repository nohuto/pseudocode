/*
 * XREFs of ?_LoadResource@CFileSysItemString@@IEAAHXZ @ 0x18043D744
 * Callers:
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x18043C2D8 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ResourceName@CFileSysItemString@@IEAAHPEAGK@Z @ 0x18043DAFC (-_ResourceName@CFileSysItemString@@IEAAHPEAGK@Z.c)
 */

__int64 __fastcall CFileSysItemString::_LoadResource(CFileSysItemString *this, __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebx
  WCHAR pszSource[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  if ( CFileSysItemString::_ResourceName(this, pszSource, a3)
    && SHLoadIndirectString(pszSource, (PWSTR)this + 318, 0x104u, 0LL) >= 0 )
  {
    v4 = 1;
    *((_DWORD *)this + 158) = 2;
  }
  return v4;
}
