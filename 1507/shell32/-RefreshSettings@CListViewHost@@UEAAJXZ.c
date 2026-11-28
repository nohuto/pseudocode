/*
 * XREFs of ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x18012E610
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180082A90 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::RefreshSettings(IUnknown **this)
{
  bool v2; // al
  int v3; // edi
  IUnknown *v4; // rsi
  unsigned int v5; // edi
  struct $D321FDA48A4D82B6F6ABB6499405B63E v7; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+40h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(*(this - 8), &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &v8) >= 0 )
  {
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)v8 + 32LL))(v8, (char *)this + 152);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  SHGetSetSettings(&v7, 0x1000008u, 0);
  v2 = (*((_BYTE *)&v7 + 28) & 0x10) != 0 && ((_BYTE)this[19] & 2) == 0;
  *((_DWORD *)this + 52) &= ~0x20u;
  *((_DWORD *)this + 52) |= 32 * v2;
  if ( (*((_BYTE *)this + 284) & 0x20) != 0 )
    LOBYTE(v3) = 0;
  else
    v3 = -__CFSHR__(*(_DWORD *)&v7, 5);
  v4 = this[34];
  v5 = *((_DWORD *)this + 52) ^ ((unsigned __int8)*((_DWORD *)this + 52) ^ (unsigned __int8)(16 * v3)) & 0x10;
  *((_DWORD *)this + 52) = v5;
  if ( v4 )
    ((void (__fastcall *)(IUnknown *, _QWORD))v4->lpVtbl[1].QueryInterface)(v4, (v5 >> 5) & 1);
  return 0LL;
}
