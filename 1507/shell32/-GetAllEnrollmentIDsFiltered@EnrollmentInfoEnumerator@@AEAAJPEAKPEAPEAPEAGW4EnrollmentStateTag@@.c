/*
 * XREFs of ?GetAllEnrollmentIDsFiltered@EnrollmentInfoEnumerator@@AEAAJPEAKPEAPEAPEAGW4EnrollmentStateTag@@2_K@Z @ 0x1805E4F28
 * Callers:
 *     ?Initialize@EnrollmentInfoEnumerator@@QEAAJPEAUIDatabaseManager@@W4EnrollmentStateTag@@1_K@Z @ 0x1805E5378 (-Initialize@EnrollmentInfoEnumerator@@QEAAJPEAUIDatabaseManager@@W4EnrollmentStateTag@@1_K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18004EB70 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EnrollmentInfoEnumerator::GetAllEnrollmentIDsFiltered(
        __int64 a1,
        _DWORD *a2,
        BSTR **a3,
        int a4,
        int a5,
        __int64 a6)
{
  BSTR *v7; // r14
  WCHAR *v8; // r15
  __int64 v9; // r12
  HKEY v10; // rbx
  int v11; // edi
  LSTATUS v12; // eax
  unsigned __int64 v13; // rax
  size_t v14; // rdi
  BSTR *v15; // rax
  DWORD v16; // ecx
  unsigned __int64 v17; // rax
  DWORD v18; // r13d
  LSTATUS v19; // eax
  unsigned __int8 v21; // al
  BSTR v22; // rax
  BSTR *v23; // rsi
  DWORD cbMaxSubKeyLen; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cSubKeys; // [rsp+6Ch] [rbp-9Ch] BYREF
  int pvData; // [rsp+70h] [rbp-98h] BYREF
  unsigned int pvData_4; // [rsp+74h] [rbp-94h] BYREF
  HKEY hkey; // [rsp+78h] [rbp-90h] BYREF
  DWORD v30; // [rsp+80h] [rbp-88h] BYREF
  int v31; // [rsp+84h] [rbp-84h]
  DWORD pcbData; // [rsp+88h] [rbp-80h] BYREF
  DWORD cchName; // [rsp+8Ch] [rbp-7Ch] BYREF
  HKEY hKey; // [rsp+90h] [rbp-78h] BYREF
  _DWORD *v35; // [rsp+98h] [rbp-70h]
  HKEY v36; // [rsp+A0h] [rbp-68h] BYREF
  HKEY v37; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-58h]
  BSTR **v39; // [rsp+B8h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-48h]
  unsigned __int16 v41[264]; // [rsp+C8h] [rbp-40h] BYREF

  v40 = -2LL;
  v31 = a4;
  v39 = a3;
  v35 = a2;
  v38 = a1;
  v7 = 0LL;
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  hKey = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  hkey = 0LL;
  v41[0] = 0;
  if ( !a2 || !a3 )
  {
    v11 = -2147024809;
    goto LABEL_36;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))(**(_QWORD **)(a1 + 24) + 336LL))(
          *(_QWORD *)(a1 + 24),
          131097LL,
          &v36);
  if ( v11 < 0 )
    goto LABEL_45;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    v36);
  *v35 = 0;
  *a3 = 0LL;
  v10 = hKey;
  v12 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v11 = v12;
  if ( v12 )
  {
    if ( v12 > 0 )
      v11 = (unsigned __int16)v12 | 0x80070000;
    goto LABEL_45;
  }
  v13 = 8LL * cSubKeys;
  if ( v13 > 0xFFFFFFFF )
  {
    v11 = -2147024362;
    goto LABEL_45;
  }
  v14 = (unsigned int)v13;
  v15 = (BSTR *)CoTaskMemAlloc((unsigned int)v13);
  v7 = v15;
  if ( !v15 )
  {
    v11 = -2147024882;
    goto LABEL_45;
  }
  memset_0(v15, 0, v14);
  v16 = cbMaxSubKeyLen + 1;
  if ( cbMaxSubKeyLen + 1 < cbMaxSubKeyLen )
  {
    cbMaxSubKeyLen = -1;
    goto LABEL_34;
  }
  ++cbMaxSubKeyLen;
  v17 = 2LL * v16;
  if ( v17 > 0xFFFFFFFF )
  {
LABEL_34:
    v11 = -2147024362;
    goto LABEL_36;
  }
  v11 = 0;
  v8 = (WCHAR *)CoTaskMemAlloc((unsigned int)v17);
  if ( !v8 )
  {
LABEL_14:
    v11 = -2147024882;
LABEL_36:
    if ( v7 )
    {
      if ( (_DWORD)v9 )
      {
        v23 = v7;
        do
        {
          if ( *v23 )
          {
            SysFreeString(*v23);
            *v23 = 0LL;
          }
          ++v23;
          --v9;
        }
        while ( v9 );
      }
      CoTaskMemFree(v7);
    }
    goto LABEL_43;
  }
  v18 = 0;
  if ( cSubKeys )
  {
    while ( 1 )
    {
      cchName = cbMaxSubKeyLen;
      *v8 = 0;
      v19 = RegEnumKeyExW(v10, v18, v8, &cchName, 0LL, 0LL, 0LL, 0LL);
      v11 = v19;
      if ( v19 )
        break;
      v11 = StringCchPrintfW(v41, 260LL, L"%s\\%s", L"Software\\Microsoft\\Enrollments", v8);
      if ( v11 < 0 )
        goto LABEL_36;
      v11 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, HKEY *))(**(_QWORD **)(v38 + 24) + 344LL))(
              *(_QWORD *)(v38 + 24),
              v41,
              131097LL,
              &hkey);
      if ( v11 >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
          &v37,
          hkey);
        pvData = 0;
        pcbData = 4;
        if ( !RegGetValueW(hkey, 0LL, L"EnrollmentState", 0x18u, 0LL, &pvData, &pcbData) )
        {
          pvData_4 = 0;
          v30 = 4;
          RegGetValueW(hkey, 0LL, L"EnrollmentType", 0x18u, 0LL, &pvData_4, &v30);
          if ( pvData != 5 && pvData != a5 )
          {
            v21 = _bittest64(&a6, pvData_4);
            if ( pvData == v31 )
              v21 = 1;
            if ( v21 )
            {
              v22 = SysAllocString(v8);
              v7[v9] = v22;
              if ( !v22 )
                goto LABEL_14;
              v9 = (unsigned int)(v9 + 1);
            }
          }
        }
      }
      if ( ++v18 >= cSubKeys )
        goto LABEL_32;
    }
    if ( v19 > 0 )
      v11 = (unsigned __int16)v19 | 0x80070000;
    goto LABEL_36;
  }
LABEL_32:
  *v35 = v9;
  *v39 = v7;
LABEL_43:
  if ( v8 )
    CoTaskMemFree(v8);
LABEL_45:
  if ( v37 )
    RegCloseKey(v37);
  if ( v10 )
    RegCloseKey(v10);
  return (unsigned int)v11;
}
