/*
 * XREFs of ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ
 * Callers:
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ
 * Callees:
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall TabletModeController::InitializeModeTriggerCachedValue(TabletModeController *this)
{
  HKEY *v1; // rbx
  int ShellSessionSubKey; // eax
  unsigned int v4; // esi
  __int64 result; // rax
  HKEY v6; // rcx
  LSTATUS DWORD; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (HKEY *)((char *)this + 768);
  if ( *((_QWORD *)this + 96) )
  {
    return 0LL;
  }
  LOBYTE(v9) = 0;
  ShellSessionSubKey = CreateShellSessionSubKey(L"ModeTriggerCachedKey", 0xF003Fu, (bool *)&v9, (HKEY *)this + 96);
  v4 = ShellSessionSubKey;
  if ( ShellSessionSubKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      876LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)ShellSessionSubKey);
    return v4;
  }
  if ( (_BYTE)v9 )
  {
    return 0LL;
  }
  v6 = *v1;
  v9 = 0;
  DWORD = SHRegGetDWORD(v6, 0LL, L"ModeTriggerCachedValue", &v9);
  if ( DWORD >= 0 )
  {
    *((_DWORD *)this + 190) = v9;
    return 0LL;
  }
  result = 2147942402LL;
  if ( DWORD != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      884LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  return result;
}
