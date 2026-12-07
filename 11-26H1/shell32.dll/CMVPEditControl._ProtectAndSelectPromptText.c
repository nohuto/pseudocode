/*
 * XREFs of ?_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z
 *     ?_ShowPromptText@CMVPEditControl@@AEAAXXZ
 * Callees:
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CMVPEditControl::_ProtectAndSelectPromptText(CMVPEditControl *this)
{
  bool v2; // cf
  char v3; // al
  unsigned __int16 v4; // r10
  HWND v5; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-98h] BYREF
  int v7; // [rsp+28h] [rbp-90h]
  int v8; // [rsp+34h] [rbp-84h]
  char v9; // [rsp+38h] [rbp-80h]
  char v10; // [rsp+39h] [rbp-7Fh]
  unsigned __int16 v11[51]; // [rsp+3Ah] [rbp-7Eh] BYREF

  CMVPEditControl::_SelectPromptText(this);
  memset_0(&lParam, 0, 0x74uLL);
  v2 = *((_BYTE *)this + 500) != 0;
  lParam = 0x6840001200000074LL;
  v8 = *((_DWORD *)this + 117);
  v3 = *((_BYTE *)this + 503);
  v7 = v2 ? 18 : 16;
  v9 = v3;
  StringCchCopyW(v11, 0x20uLL, (unsigned __int16 *)this + 254);
  v4 = *((_WORD *)this + 248);
  v5 = (HWND)*((_QWORD *)this + 44);
  v10 = *((_BYTE *)this + 507);
  v11[33] = v4;
  SendMessageW(v5, 0x444u, 1uLL, (LPARAM)&lParam);
}
