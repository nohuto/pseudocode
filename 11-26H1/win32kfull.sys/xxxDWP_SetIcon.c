/*
 * XREFs of ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     HMValidateHandleNoRip
 *     IsToplevelWindowDesktopComposed
 *     SendDwmIconChange
 *     UserSetLastError
 *     xxxCreateWindowSmIcon
 *     xxxRecreateSmallIcons
 *     xxxRedrawTitle
 */

HICON __fastcall xxxDWP_SetIcon(struct tagWND *hWnd, unsigned __int64 a2, HICON a3)
{
  __int64 v6; // rax
  HICON v7; // r15
  HICON v8; // rdi
  HICON v9; // rsi
  int v10; // ebp
  int v11; // r12d
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  HICON v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9

  if ( a2 > 3 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  if ( a2 == 3 )
  {
    xxxRecreateSmallIcons(hWnd);
    return 0LL;
  }
  v6 = *((_QWORD *)hWnd + 5);
  v7 = *(HICON *)(v6 + 272);
  v8 = *(HICON *)(v6 + 264);
  v9 = v8;
  if ( a2 )
  {
    v9 = *(HICON *)(v6 + 272);
  }
  if ( v9 != a3 )
  {
    v10 = 1;
    v11 = 0;
    v12 = HMValidateHandleNoRip((__int64)v8, 3);
    if ( v12 && (*(_DWORD *)(v12 + 80) & 0x80u) != 0 )
    {
      v11 = 1;
      _DestroyCursor((struct tagCURSOR *)v12, 0LL, v13, v14);
    }
    if ( a2 )
    {
      if ( v11 )
      {
        v8 = 0LL;
      }
      else if ( v8 )
      {
        v10 = 0;
      }
      v7 = a3;
    }
    else
    {
      v15 = 0LL;
      v8 = a3;
      if ( !v11 )
      {
        v15 = v9;
      }
      v9 = v15;
    }
    *(_QWORD *)(*((_QWORD *)hWnd + 5) + 272LL) = v7;
    *(_QWORD *)(*((_QWORD *)hWnd + 5) + 264LL) = v8;
    if ( v7 && !v8 )
    {
      xxxCreateWindowSmIcon((__int64)hWnd, (__int64)v7);
    }
    if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)hWnd) )
    {
      SendDwmIconChange(hWnd, v16, v17, v18);
    }
    if ( v10 )
    {
      xxxRedrawTitle((HWND)hWnd, 8204LL, v17, v18);
    }
  }
  return v9;
}
