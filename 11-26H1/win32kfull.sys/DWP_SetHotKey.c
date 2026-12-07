/*
 * XREFs of DWP_SetHotKey
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ?HotKeyHelper@@YAPEAPEAUtagHOTKEYSTRUCT@@PEAUtagWND@@@Z
 *     HotKeyToWindow
 */

__int64 __fastcall DWP_SetHotKey(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  BOOL v4; // esi
  int v5; // ebx
  struct tagWND ***v7; // r14
  __int64 v8; // rdi
  struct tagWND *v10; // rax
  __int64 v11; // rax
  struct tagWND **v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 UserSessionState; // rax
  _QWORD v23[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v5 = a2;
  if ( (_BYTE)a2 == 27 || (_BYTE)a2 == 32 || (_BYTE)a2 == 9 || (_BYTE)a2 == 0xE7 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
  {
    if ( (_DWORD)a2 )
    {
      v10 = (struct tagWND *)HotKeyToWindow((unsigned int)a2, a2, a3, a4);
      if ( v10 )
      {
        v4 = v10 != a1;
      }
    }
    v7 = HotKeyHelper(a1, a2, a3, a4);
    v8 = (__int64)*v7;
    if ( *v7 )
    {
      if ( v5 )
      {
        *(_DWORD *)(v8 + 8) = v5;
      }
      else
      {
        *v7 = *(struct tagWND ***)(v8 + 16);
        HMAssignmentUnlock(v8);
        Win32FreePool((void *)v8);
        UserSessionState = W32GetUserSessionState(v19, v18, v20, v21);
        --*(_DWORD *)(UserSessionState + 17320);
      }
      return (unsigned int)(v4 + 1);
    }
    if ( !v5 )
    {
      return 1LL;
    }
    v11 = Win32AllocPoolZInit(24LL, 1802007381LL);
    v12 = (struct tagWND **)v11;
    if ( v11 )
    {
      *(_DWORD *)(v11 + 8) = v5;
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)v11 = 0LL;
      v23[0] = v11;
      v23[1] = a1;
      HMAssignmentLock((__int64)v23, 0LL);
      *v7 = v12;
      v17 = W32GetUserSessionState(v14, v13, v15, v16);
      ++*(_DWORD *)(v17 + 17320);
      return (unsigned int)(v4 + 1);
    }
  }
  return 0LL;
}
