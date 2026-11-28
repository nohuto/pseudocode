/*
 * XREFs of ?MarkActivitiesContextForCleanup@DefaultActivityContextStore@@UEAAJXZ @ 0x1805E3C30
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18004EB70 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DefaultActivityContextStore::MarkActivitiesContextForCleanup(DefaultActivityContextStore *this)
{
  HKEY v2; // rbx
  int v3; // edi
  LSTATUS v4; // eax
  DWORD v5; // ecx
  unsigned __int64 v6; // rax
  WCHAR *v7; // r15
  DWORD v8; // r14d
  LSTATUS ValueW; // eax
  DWORD cbMaxSubKeyLen; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cSubKeys; // [rsp+6Ch] [rbp-9Ch] BYREF
  DWORD cchName[2]; // [rsp+70h] [rbp-98h] BYREF
  HKEY hkey; // [rsp+78h] [rbp-90h] BYREF
  HKEY v15; // [rsp+80h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-80h] BYREF
  HKEY v17[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 v18[264]; // [rsp+A8h] [rbp-60h] BYREF
  _WORD pvData[264]; // [rsp+2B8h] [rbp+1B0h] BYREF

  v17[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v2 = 0LL;
  hKey = 0LL;
  v17[0] = 0LL;
  hkey = 0LL;
  v15 = 0LL;
  v18[0] = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64, HKEY *))(**((_QWORD **)this + 1) + 344LL))(
         *((_QWORD *)this + 1),
         L"Software\\Microsoft\\Enrollments\\Context",
         131097LL,
         &v15);
  if ( v3 < 0 )
    goto LABEL_23;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    v15);
  v2 = hKey;
  v4 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v3 = v4;
  if ( v4 )
  {
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    goto LABEL_23;
  }
  v5 = cbMaxSubKeyLen + 1;
  if ( cbMaxSubKeyLen + 1 < cbMaxSubKeyLen )
  {
    cbMaxSubKeyLen = -1;
    goto LABEL_22;
  }
  ++cbMaxSubKeyLen;
  v6 = 2LL * v5;
  if ( v6 > 0xFFFFFFFF )
  {
LABEL_22:
    v3 = -2147024362;
    goto LABEL_23;
  }
  v3 = 0;
  v7 = (WCHAR *)CoTaskMemAlloc((unsigned int)v6);
  if ( v7 )
  {
    v8 = 0;
    if ( cSubKeys )
    {
      while ( 1 )
      {
        cchName[0] = cbMaxSubKeyLen;
        *v7 = 0;
        ValueW = RegEnumKeyExW(v2, v8, v7, cchName, 0LL, 0LL, 0LL, 0LL);
        v3 = ValueW;
        if ( ValueW )
          break;
        v3 = StringCchPrintfW(v18, 260LL, L"%s\\%s", L"Software\\Microsoft\\Enrollments\\Context", v7);
        if ( v3 < 0 )
          goto LABEL_20;
        v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, HKEY *))(**((_QWORD **)this + 1) + 344LL))(
               *((_QWORD *)this + 1),
               v18,
               131097LL,
               &hkey);
        if ( v3 < 0 )
          goto LABEL_20;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
          v17,
          hkey);
        pvData[0] = 0;
        cchName[1] = 520;
        ValueW = RegGetValueW(hkey, 0LL, L"OrchestratorType", 2u, 0LL, pvData, &cchName[1]);
        if ( ValueW )
        {
          if ( ValueW <= 0 )
          {
            v3 = ValueW;
            goto LABEL_20;
          }
          goto LABEL_19;
        }
        if ( ++v8 >= cSubKeys )
          goto LABEL_20;
      }
      if ( ValueW <= 0 )
        goto LABEL_20;
LABEL_19:
      v3 = (unsigned __int16)ValueW | 0x80070000;
    }
LABEL_20:
    CoTaskMemFree(v7);
  }
  else
  {
    v3 = -2147024882;
  }
LABEL_23:
  if ( v17[0] )
    RegCloseKey(v17[0]);
  if ( v2 )
    RegCloseKey(v2);
  return (unsigned int)v3;
}
