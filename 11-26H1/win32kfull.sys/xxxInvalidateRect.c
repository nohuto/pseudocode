/*
 * XREFs of xxxInvalidateRect
 * Callers:
 *     NtUserInvalidateRect
 *     xxxMNSetGapState
 *     xxxMNSetTop
 *     xxxMNUpdateShownMenu
 * Callees:
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDesktopWindow
 *     IsVisible
 *     xxxInternalInvalidate
 */

__int64 __fastcall xxxInvalidateRect(struct tagWND *a1, int *a2, int a3)
{
  struct tagWND *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rsi
  int v12; // edx
  int v13; // eax
  int v14; // edx
  __int64 v15; // rax
  int v16; // ecx
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-28h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = a1;
  if ( !a1 )
  {
    v5 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
  }
  if ( (unsigned int)IsVisible((__int64)v5) )
  {
    if ( a2 )
    {
      UserSessionState = W32GetUserSessionState(v7, v6);
      v10 = *((_QWORD *)v5 + 5);
      v11 = *(_QWORD *)(UserSessionState + 64480);
      if ( (*(_BYTE *)(v10 + 26) & 0x40) != 0 )
      {
        v12 = *(_DWORD *)(v10 + 112) - *(_DWORD *)(v10 + 104);
        v13 = v12 - a2[2];
        v14 = v12 - *a2;
        *a2 = v13;
        a2[2] = v14;
      }
      if ( v5 == (struct tagWND *)GetDesktopWindow((__int64)v5) )
      {
        SetRectRgnIndirect(v11, (__int64)a2);
      }
      else
      {
        v15 = *((_QWORD *)v5 + 5);
        v16 = *(_DWORD *)(v15 + 108);
        LODWORD(v19) = v16 + a2[3];
        GreSetRectRgn(
          v11,
          (unsigned int)(*a2 + *(_DWORD *)(v15 + 104)),
          (unsigned int)(v16 + a2[1]),
          (unsigned int)(*(_DWORD *)(v15 + 104) + a2[2]),
          v19);
      }
    }
    else
    {
      v11 = 1LL;
    }
    v17 = PtiCurrent();
    BugCheckParameter3[0] = *((_QWORD *)v17 + 56);
    *((_QWORD *)v17 + 56) = BugCheckParameter3;
    BugCheckParameter3[1] = (ULONG_PTR)v5;
    if ( v5 )
    {
      HMLockObject((__int64)v5);
    }
    xxxInternalInvalidate(v5, (HRGN)v11, a3 != 0 ? 4101 : 4097);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
  }
  return 1LL;
}
