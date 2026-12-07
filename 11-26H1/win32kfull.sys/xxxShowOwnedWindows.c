/*
 * XREFs of xxxShowOwnedWindows
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     NtUserShowOwnedPopups
 *     xxxMinimizeHungWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     _GetDesktopWindow
 *     BuildHwndList
 *     FreeHwndList
 *     SetOrClrWF
 *     xxxSendMessage
 */

void __fastcall xxxShowOwnedWindows(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 DesktopWindow; // rax
  struct tagBWL *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r12d
  _QWORD *v12; // r13
  __int64 v13; // rdi
  struct tagWND *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 UserSessionState; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rbx
  struct tagWND **v25; // r15
  __int64 i; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 RectRgnIndirect; // rbx
  ULONG_PTR BugCheckParameter3[9]; // [rsp+20h] [rbp-48h] BYREF
  struct tagBWL *v32; // [rsp+70h] [rbp+8h]

  v4 = a2;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0xC0) != 0x40 )
  {
    DesktopWindow = GetDesktopWindow(a1);
    v6 = BuildHwndList(*(struct tagWND **)(DesktopWindow + 112), 2LL, 0LL, 1LL);
    v32 = v6;
    if ( v6 )
    {
      v11 = 4;
      v12 = (_QWORD *)((char *)v6 + 32);
      v13 = *((_QWORD *)v6 + 4);
      if ( (_DWORD)v4 != 2 )
      {
        v11 = 0;
      }
      if ( (_DWORD)v4 == 4 )
      {
        v11 = 3;
      }
      if ( v13 != 1 )
      {
        while ( 1 )
        {
          v14 = 0LL;
          PsGetCurrentThreadWin32Thread(v8, v7);
          v8 = *(_QWORD **)(W32GetUserSessionState(v16, v15, v17, v18) + 21040);
          if ( (unsigned __int64)(unsigned __int16)v13 < v8[1] )
          {
            UserSessionState = W32GetUserSessionState(v8, v7, v9, v10);
            v24 = *(_DWORD *)(W32GetUserSessionState(v21, v20, v22, v23) + 21064) * (unsigned int)(unsigned __int16)v13
                + *(_QWORD *)(UserSessionState + 21056);
            v25 = (struct tagWND **)HMPkheFromPhe(v24);
            LOWORD(v13) = WORD1(v13) & 0x7FFF;
            if ( ((WORD1(v13) & 0x7FFF) == *(_WORD *)(v24 + 26)
               || (_WORD)v13 == 0x7FFF
               || !(_WORD)v13 && PsGetCurrentProcessWow64Process())
              && (*(_BYTE *)(v24 + 25) & 1) == 0 )
            {
              if ( *(_BYTE *)(v24 + 24) != 1 )
              {
                goto LABEL_19;
              }
              v14 = *v25;
            }
          }
          if ( !v14 )
          {
            goto LABEL_19;
          }
          v8 = *(_QWORD **)(*((_QWORD *)v14 + 17) + 8LL);
          if ( (v8[1] & 4) != 0 || v14 == (struct tagWND *)a1 )
          {
            goto LABEL_19;
          }
          v8 = (_QWORD *)*((_QWORD *)v14 + 15);
          if ( v8 )
          {
            for ( i = v8[5]; ; i = *(_QWORD *)(v27 + 40) )
            {
              LOBYTE(v7) = *(_BYTE *)(i + 31) & 0xC0;
              if ( !(_BYTE)v7 )
              {
                break;
              }
              if ( (_BYTE)v7 == 0xC0 )
              {
                break;
              }
              if ( v8 == (_QWORD *)a1 )
              {
                break;
              }
              v27 = v8[15];
              if ( !v27 )
              {
                break;
              }
              v8 = (_QWORD *)v8[15];
            }
          }
          if ( v11 )
          {
            if ( !v8 )
            {
              goto LABEL_19;
            }
            if ( v8 == (_QWORD *)a1 )
            {
              goto LABEL_19;
            }
            if ( (_DWORD)v4 == 4 )
            {
              LOBYTE(v8) = *(_BYTE *)(v8[5] + 31LL);
              if ( ((unsigned __int8)v8 & 0x20) != 0 && ((unsigned __int8)v8 & 8) == 0 )
              {
                goto LABEL_19;
              }
            }
          }
          else if ( v8 != (_QWORD *)a1 )
          {
            goto LABEL_19;
          }
          v28 = *((_QWORD *)v14 + 5);
          v8 = (_QWORD *)v28;
          if ( (unsigned int)v4 < 3 )
          {
            if ( (*(_BYTE *)(v28 + 31) & 0x10) != 0 )
            {
LABEL_41:
              if ( a3 )
              {
                RectRgnIndirect = GreCreateRectRgnIndirect(v28 + 88);
                GreCombineRgn(a3, a3, RectRgnIndirect, 2LL);
                GreDeleteObject(RectRgnIndirect);
                SetOrClrWF(1, v14, 0x140u, 1);
                SetVisible(v14, 0LL);
              }
              else
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v14);
                xxxSendMessage(v14, 24LL, (unsigned int)v4 >= 3, v4);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v29);
              }
            }
          }
          else if ( (*(_BYTE *)(v28 + 17) & 0x40) != 0 )
          {
            goto LABEL_41;
          }
LABEL_19:
          v13 = *++v12;
          if ( *v12 == 1LL )
          {
            v6 = v32;
            break;
          }
        }
      }
      FreeHwndList(v6, v7, v9, v10);
    }
  }
}
