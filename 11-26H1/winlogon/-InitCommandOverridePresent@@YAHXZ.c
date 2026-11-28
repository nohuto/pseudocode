/*
 * XREFs of ?InitCommandOverridePresent@@YAHXZ @ 0x140097E6C
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140086344 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x140002EFC (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

_BOOL8 InitCommandOverridePresent(void)
{
  BOOL v0; // ebx
  __int64 v1; // rcx
  __int64 v2; // r9
  DWORD pcbData; // [rsp+40h] [rbp-30h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-28h] BYREF
  const char *v6; // [rsp+50h] [rbp-20h] BYREF
  __int128 v7; // [rsp+58h] [rbp-18h] BYREF

  hkey = 0LL;
  pcbData = 0;
  v0 = 0;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, &hkey) )
  {
    v7 = 0LL;
    WLGetTSActivityId(&v7);
    if ( (unsigned int)dword_1400DD778 > 5 )
    {
      v6 = "RegOpenKeyEx on session manager control failed. Cannot determine initial command override.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v1,
        (int)&unk_1400CB6FB,
        (int)&v7,
        v2,
        (const unsigned __int16 **)&v6);
    }
  }
  else
  {
    if ( !RegGetValueW(hkey, 0LL, L"Execute", 0x20u, 0LL, 0LL, &pcbData) )
      v0 = pcbData > 6;
    RegCloseKey(hkey);
  }
  return v0;
}
