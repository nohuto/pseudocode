/*
 * XREFs of ?Tree_OnNotify@@YAXPEAUADVANCEDPAGE@@@Z @ 0x1804C0788
 * Callers:
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x1804C01D8 (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall Tree_OnNotify(HWND *a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rdi
  LRESULT v4; // rax
  HWND v5; // rbx
  HWND Parent; // rax
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF

  GetCursorPos(&Point);
  ScreenToClient(a1[1], &Point);
  v2 = (__int64 *)a1[2];
  if ( v2 )
  {
    v3 = *v2;
    v4 = SendMessageW(a1[1], 0x1111u, 0LL, (LPARAM)&Point);
    (*(void (__fastcall **)(HWND, LRESULT))(v3 + 40))(a1[2], v4);
    v5 = *a1;
    Parent = GetParent(*a1);
    SendMessageW(Parent, 0x468u, (WPARAM)v5, 0LL);
    *((_DWORD *)a1 + 8) = 1;
  }
}
