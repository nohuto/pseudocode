/*
 * XREFs of ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x180019A14
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001FC0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180002500 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000B5E0 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18000B930 (_guard_check_icall_nop.c)
 *     memset_0 @ 0x18000BF72 (memset_0.c)
 *     wcscmp_0 @ 0x18000BF7E (wcscmp_0.c)
 *     WPP_SF_s @ 0x18001910C (WPP_SF_s.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x18001A59C (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 */

void *__fastcall CPenProcess::CreateMutexInSession(CPenProcess *this)
{
  const wchar_t *v2; // rsi
  __int64 v3; // rax
  unsigned int v4; // r8d
  void *v5; // rbx
  CServiceModule *v6; // rcx
  WCHAR SourceString; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v9[526]; // [rsp+32h] [rbp-236h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x22u,
      (__int64)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
      "PENSERVICE_CPenProcess::CreateMutexInSession");
  v2 = L"Winlogon";
  SourceString = 0;
  if ( wcscmp_0((const wchar_t *)this + 279, L"Winlogon") )
    v2 = L"Default";
  memset_0(v9, 0, 0x206uLL);
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this);
  StringCchPrintfW((unsigned __int16 *)&SourceString, 260LL, L"%s-%s", v3, v2);
  v5 = OpenMutexInSession(*((_DWORD *)this + 8), &SourceString, v4);
  if ( v5 )
    goto LABEL_10;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return v5;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      (__int64)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
      "PENSERVICE_CPenProcess::CreateMutexInSession");
LABEL_10:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v6 + 2),
      0x24u,
      (__int64)&WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
      "PENSERVICE_CPenProcess::CreateMutexInSession");
  return v5;
}
