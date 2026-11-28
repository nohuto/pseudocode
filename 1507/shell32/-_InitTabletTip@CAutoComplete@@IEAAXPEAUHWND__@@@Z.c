/*
 * XREFs of ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180101B70
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180101954 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800FE8BC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180101E10 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_InitTabletTip(LPVOID *this, HWND a2)
{
  __int64 *v4; // rsi
  int v5; // ebx
  void *v6; // [rsp+40h] [rbp-98h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-90h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-88h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-78h] BYREF

  pcbData = 80;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoComplete\\Client\\",
          0LL,
          2u,
          0LL,
          sz,
          &pcbData)
    && CLSIDFromString(sz, &pclsid) >= 0 )
  {
    v4 = (__int64 *)(this + 171);
    if ( CoCreateInstance(&pclsid, 0LL, 1u, &GUID_5e078e03_8265_4bbe_9487_d242edbef910, this + 171) < 0 )
      goto LABEL_9;
    v6 = 0LL;
    v5 = CAutoComplete::QueryInterface((CAutoComplete *)this, &GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007, &v6);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, HWND, void *))(*(_QWORD *)*v4 + 24LL))(*v4, a2, v6);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
    if ( v5 < 0 || !*v4 )
LABEL_9:
      ATL::CComPtr<ITipAutoCompleteClient>::Release(v4);
  }
}
