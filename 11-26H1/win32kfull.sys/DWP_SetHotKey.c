/*
 * XREFs of DWP_SetHotKey
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ?HotKeyHelper@@YAPEAPEAUtagHOTKEYSTRUCT@@PEAUtagWND@@@Z
 *     HotKeyToWindow
 */

__int64 __fastcall DWP_SetHotKey(struct tagWND *a1, __int64 a2)
{
  BOOL v2; // esi
  int v3; // ebx
  struct tagWND ***v5; // r14
  __int64 v6; // rdi
  struct tagWND *v8; // rax
  __int64 v9; // rax
  struct tagWND **v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  _QWORD v17[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v3 = a2;
  if ( (_BYTE)a2 == 27 || (_BYTE)a2 == 32 || (_BYTE)a2 == 9 || (_BYTE)a2 == 0xE7 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
  {
    if ( (_DWORD)a2 )
    {
      v8 = (struct tagWND *)HotKeyToWindow((unsigned int)a2, a2);
      if ( v8 )
      {
        v2 = v8 != a1;
      }
    }
    v5 = HotKeyHelper(a1, a2);
    v6 = (__int64)*v5;
    if ( *v5 )
    {
      if ( v3 )
      {
        *(_DWORD *)(v6 + 8) = v3;
      }
      else
      {
        *v5 = *(struct tagWND ***)(v6 + 16);
        HMAssignmentUnlock(v6);
        Win32FreePool((void *)v6);
        UserSessionState = W32GetUserSessionState(v15, v14);
        --*(_DWORD *)(UserSessionState + 17320);
      }
      return (unsigned int)(v2 + 1);
    }
    if ( !v3 )
    {
      return 1LL;
    }
    v9 = Win32AllocPoolZInit(24LL, 1802007381LL);
    v10 = (struct tagWND **)v9;
    if ( v9 )
    {
      *(_DWORD *)(v9 + 8) = v3;
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)v9 = 0LL;
      v17[0] = v9;
      v17[1] = a1;
      HMAssignmentLock((__int64)v17, 0LL);
      *v5 = v10;
      v13 = W32GetUserSessionState(v12, v11);
      ++*(_DWORD *)(v13 + 17320);
      return (unsigned int)(v2 + 1);
    }
  }
  return 0LL;
}
