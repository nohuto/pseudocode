/*
 * XREFs of ?UpdateBorderStyle@TouchKeyboardExperienceManager@@AEAAJPEAUHWND__@@AEBUKBViewInfo@@@Z
 * Callers:
 *     ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetBorderColor@TouchKeyboardExperienceManager@@AEBAKAEBUKBViewInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall TouchKeyboardExperienceManager::UpdateBorderStyle(
        TouchKeyboardExperienceManager *this,
        HWND hwnd,
        const struct KBViewInfo *a3)
{
  int v3; // ebx
  int v6; // eax
  const char *v8; // r9
  HRESULT v9; // ebx
  __int64 v11; // rdx
  int pvAttribute; // [rsp+20h] [rbp-40h] BYREF
  DWORD BorderColor; // [rsp+24h] [rbp-3Ch] BYREF
  _QWORD v14[3]; // [rsp+28h] [rbp-38h] BYREF
  _DWORD v15[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v3 = *((_DWORD *)a3 + 40);
  v16 = 0LL;
  v15[1] = 1504;
  v14[0] = 19LL;
  v6 = 5;
  v14[2] = 16LL;
  if ( v3 != 1 )
  {
    v6 = 0;
  }
  v15[0] = v6;
  v14[1] = v15;
  if ( !(unsigned int)SetWindowCompositionAttribute((__int64)hwnd, (__int64)v14) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x1613,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      v8);
  }
  pvAttribute = (v3 == 1) + 1;
  v9 = DwmSetWindowAttribute(hwnd, 0x21u, &pvAttribute, 4u);
  if ( v9 < 0 )
  {
    v11 = 5666LL;
  }
  else
  {
    BorderColor = TouchKeyboardExperienceManager::GetBorderColor(this, a3);
    v9 = DwmSetWindowAttribute(hwnd, 0x22u, &BorderColor, 4u);
    if ( v9 >= 0 )
    {
      return 0LL;
    }
    v11 = 5671LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
