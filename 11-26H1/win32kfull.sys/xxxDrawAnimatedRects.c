/*
 * XREFs of xxxDrawAnimatedRects
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     NtUserDrawAnimatedRects
 *     xxxMinimizeHungWindow
 * Callees:
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     GetThreadDesktopWindow
 *     IsToplevelWindowDesktopComposed
 */

__int64 __fastcall xxxDrawAnimatedRects(struct tagWND *a1, int a2, struct tagRECT *a3, struct tagRECT *a4)
{
  struct tagRECT v5; // xmm1
  struct tagRECT v6; // xmm0
  __int64 v7; // rdi
  __int64 DesktopWindow; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rbx
  HWND v12; // rcx
  HDC v13; // rax
  _DWORD *v14; // rcx
  Gre::Base *DCEx; // r14
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  int v19; // r10d
  HWND ThreadDesktopWindow; // rbx
  __int64 RectRgnIndirect; // rax
  HDC v22; // rdx
  struct tagRECT v24; // [rsp+20h] [rbp-58h] BYREF
  struct tagRECT v25; // [rsp+30h] [rbp-48h] BYREF
  __int128 v26; // [rsp+40h] [rbp-38h] BYREF

  v5 = *a3;
  v26 = 0LL;
  v6 = *a4;
  v24 = v5;
  v25 = v6;
  if ( a2 != 3 )
  {
    return 1LL;
  }
  v7 = 0LL;
  if ( !a1 )
  {
    return 0LL;
  }
  DesktopWindow = GetDesktopWindow((__int64)a1);
  if ( v9 == DesktopWindow )
  {
    return 0LL;
  }
  if ( (unsigned int)IsToplevelWindowDesktopComposed(v9) )
  {
    return 1LL;
  }
  v11 = *((_QWORD *)a1 + 13);
  if ( !v11 || v11 == GetDesktopWindow(*((_QWORD *)a1 + 13)) )
  {
    ThreadDesktopWindow = (HWND)GetThreadDesktopWindow(0LL, v10);
    v26 = *(_OWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 104LL);
    RectRgnIndirect = GreCreateRectRgnIndirect((__int64)&v26);
    if ( !RectRgnIndirect )
    {
      RectRgnIndirect = 1LL;
    }
    DCEx = (Gre::Base *)_GetDCEx(ThreadDesktopWindow, (HRGN)RectRgnIndirect, 0x483u);
  }
  else
  {
    v13 = _GetDCEx(v12, (HRGN)1, 0x10081u);
    v14 = *(_DWORD **)(v11 + 40);
    DCEx = (Gre::Base *)v13;
    v16 = v14[22];
    v17 = v14[26];
    v18 = v14[23];
    v19 = v14[27];
    do
    {
      *(&v24.left + 2 * v7) += v17 - v16;
      *(&v24.top + 2 * v7++) += v19 - v18;
    }
    while ( v7 < 4 );
  }
  xxxAnimateCaption(a1, DCEx, &v24, &v25);
  _ReleaseDC((HWND)DCEx, v22);
  return 1LL;
}
