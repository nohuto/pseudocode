/*
 * XREFs of ?_UpdateLabelFromDesktopINI@CMtPtRemote@@AEAAXXZ
 * Callers:
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 * Callees:
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     __security_check_cookie
 */

void __fastcall CMtPtRemote::_UpdateLabelFromDesktopINI(CMtPtRemote *this)
{
  unsigned __int16 v2[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !(unsigned int)GetShellClassInfo((__int64)this + 52, (__int64)L"NetShareDisplayName", (__int64)v2, 260LL) )
  {
    v2[0] = 0;
  }
  CRegSupport::RSSetTextValue(this, 0LL, L"_LabelFromDesktopINI", v2, 0);
}
