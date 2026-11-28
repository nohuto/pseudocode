/*
 * XREFs of ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x1802D83F8
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801A4BF0 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x1802D7FC8 (-_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z.c)
 */

__int64 __fastcall CCheckDiskDialog::_OnNeedRestartQueryUser(HWND *this, int *a2)
{
  __int64 result; // rax
  struct _TASKDIALOGCONFIG v5; // [rsp+30h] [rbp-D0h] BYREF
  int v6[4]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR String[128]; // [rsp+E0h] [rbp-20h] BYREF

  *a2 = 0;
  GetWindowTextW(this[2], String, 128);
  memset_0(&v5, 0, sizeof(v5));
  v5.hwndParent = this[2];
  v5.hInstance = g_hinst;
  v5.cbSize = 160;
  v5.pszWindowTitle = String;
  v5.pButtons = (const TASKDIALOG_BUTTON *)&unk_180660E40;
  v5.pszMainInstruction = (PCWSTR)28834;
  v5.pszContent = (PCWSTR)28835;
  v5.cButtons = 2;
  v5.dwCommonButtons = 8;
  v5.nDefaultButton = 2;
  v6[0] = 0;
  result = CCheckDiskDialog::_LaunchTaskDialog((CCheckDiskDialog *)2, &v5, v6, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v6[0] == 6 )
      *a2 = 1;
    if ( v6[0] == 1004 )
    {
      *a2 = 1;
      *((_DWORD *)this + 23) = 1;
    }
  }
  return result;
}
