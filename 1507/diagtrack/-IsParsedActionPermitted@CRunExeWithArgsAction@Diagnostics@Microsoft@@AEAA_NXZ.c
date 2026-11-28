/*
 * XREFs of ?IsParsedActionPermitted@CRunExeWithArgsAction@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800B1360
 * Callers:
 *     ?Parse@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B0C80 (-Parse@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CRunExeWithArgsAction::IsParsedActionPermitted(void **this)
{
  char *v2; // rbx
  const WCHAR *v3; // rcx
  char *v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  char v7; // r15
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rcx
  __int64 *v10; // rax
  _QWORD *v11; // rbp
  const wchar_t *v12; // rdx
  _QWORD *v13; // rbx
  _QWORD *v14; // rdi
  _QWORD *v15; // rbx
  _QWORD *v16; // rdi
  LPCWSTR pszPath[3]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-38h]

  v19 = 7LL;
  pszPath[2] = 0LL;
  LOWORD(pszPath[0]) = 0;
  v2 = (char *)(this + 17);
  std::wstring::assign((void **)pszPath, this + 17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)pszPath);
  v3 = (const WCHAR *)pszPath;
  if ( v19 >= 8 )
    v3 = pszPath[0];
  if ( !PathFileExistsW(v3) )
    goto LABEL_31;
  if ( *((_QWORD *)v2 + 3) < 8uLL )
    v4 = v2;
  else
    v4 = *(char **)v2;
  v5 = 0xCBF29CE484222325uLL;
  v6 = 0LL;
  v7 = 1;
  v8 = 2LL * *((_QWORD *)v2 + 2);
  if ( v8 )
  {
    do
      v5 = 0x100000001B3LL * ((unsigned __int8)v4[v6++] ^ v5);
    while ( v6 < v8 );
  }
  v9 = v5 ^ HIDWORD(v5);
  v10 = *(__int64 **)(Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap + 8);
  v11 = (_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
  if ( *((_BYTE *)v10 + 25) )
    goto LABEL_16;
  do
  {
    if ( v10[4] >= v9 )
    {
      v11 = v10;
      v10 = (__int64 *)*v10;
    }
    else
    {
      v10 = (__int64 *)v10[2];
    }
  }
  while ( !*((_BYTE *)v10 + 25) );
  if ( v11 == (_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap || v9 < v11[4] )
LABEL_16:
    v11 = (_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap;
  if ( v11 == (_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_permissionMap )
    goto LABEL_31;
  v12 = (const wchar_t *)(v11 + 5);
  if ( v11[8] >= 8uLL )
    v12 = *(const wchar_t **)v12;
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(char **)v2;
  if ( _wcsicmp((const wchar_t *)v2, v12) )
  {
LABEL_31:
    v7 = 0;
    goto LABEL_32;
  }
  v14 = (_QWORD *)*((_QWORD *)&Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors + 1);
  v13 = (_QWORD *)Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors;
  if ( (_QWORD)Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors != *((_QWORD *)&Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors
                                                                                     + 1) )
  {
    while ( (**(unsigned __int8 (__fastcall ***)(_QWORD, char *))*v13)(*v13, (char *)this + 168) )
    {
      if ( ++v13 == v14 )
        goto LABEL_26;
    }
    goto LABEL_31;
  }
LABEL_26:
  v15 = (_QWORD *)v11[9];
  v16 = (_QWORD *)v11[10];
  while ( v15 != v16 )
  {
    if ( !(**(unsigned __int8 (__fastcall ***)(_QWORD, char *))*v15)(*v15, (char *)this + 168) )
      goto LABEL_31;
    ++v15;
  }
LABEL_32:
  if ( v19 >= 8 )
    operator delete((void *)pszPath[0]);
  return v7;
}
