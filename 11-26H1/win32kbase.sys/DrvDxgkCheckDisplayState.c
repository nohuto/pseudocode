/*
 * XREFs of DrvDxgkCheckDisplayState
 * Callers:
 *     xxxDisplayDiagBlackScreenDetected
 * Callees:
 *     ?GetBlackScreenTrigger@@YA?AW4_D3DKMT_BLACK_SCREEN_DETECTION_TRIGGER@@IW4_D3DKMT_BLACK_SCREEN_DETECTION_CALLER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DrvDxgkCheckDisplayState(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  int BlackScreenTrigger; // eax
  __int128 *v7; // r10
  int v8; // r11d
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 DxgkWin32kInterface; // rax
  _DWORD v14[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int128 v17; // [rsp+38h] [rbp-20h]

  BlackScreenTrigger = GetBlackScreenTrigger(a1, a6);
  v17 = *v7;
  v14[0] = BlackScreenTrigger;
  v14[1] = v8;
  v15 = v9;
  v16 = v10;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v11);
  return (*(__int64 (__fastcall **)(_DWORD *))(DxgkWin32kInterface + 744))(v14);
}
