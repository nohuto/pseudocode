/*
 * XREFs of ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 * Callers:
 *     ?RegisterSystemHotkeys@@YAXXZ
 *     ?SetDebugHotKeys@@YAXXZ
 *     NtUserRegisterHotKey
 *     NtUserShellRegisterHotKey
 * Callees:
 *     ??$FreeHotKey@PEAUtagHOTKEY@@@@YAXPEAUtagHOTKEY@@@Z
 *     ?AddSasKey@@YAHII@Z
 *     ?FindHotKey@@YAPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HIIPEAPEAU1@@Z
 *     ?HKAddChildHotkey@@YA_NPEAUtagTHREADINFO@@PEAUtagHOTKEY@@PEAUtagWND@@HGPEAUHWND__@@@Z
 *     ?HKInsertHashElement@@YAXPEAUtagHOTKEY@@@Z
 *     ?HKRemoveMatchingChildHotkeys@@YA_NPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CheckWinstaAttributeAccess
 *     IsShellProcess
 *     UserSetLastError
 */

char __fastcall _RegisterHotKey(
        struct tagTHREADINFO **a1,
        enum tagHotKeyCallBackResult (__high *a2)(unsigned __int64, __int64, const struct tagHOTKEY_CALLBACK_CONTEXT *),
        int a3,
        __int16 a4,
        unsigned int BugCheckParameter2,
        HWND a6)
{
  struct tagTHREADINFO *v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct tagTHREADINFO *v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // r13
  __int64 v24; // rcx
  __int16 v25; // si
  unsigned int v26; // r15d
  unsigned __int16 v27; // si
  int v28; // ecx
  struct tagHOTKEY *HotKey; // rax
  __int64 v31; // rcx
  struct tagHOTKEY *v32; // rdx
  __int16 v33; // ax
  struct tagHOTKEY *v34; // rcx
  struct tagTHREADINFO *v35; // rax
  struct tagHOTKEY *v36; // rbx
  __int64 v37; // rbx
  struct tagTHREADINFO *v38; // rax
  __int64 v39; // rdx
  struct tagTHREADINFO *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  struct tagHOTKEY *v43; // [rsp+38h] [rbp-40h] BYREF

  v8 = PtiCurrent();
  v10 = *(_QWORD *)(W32GetUserGdiSessionState(v9) + 40);
  v17 = 0LL;
  if ( PsGetCurrentProcess(v12, v11, v13, v14) != v10
    && *(_QWORD *)(W32GetUserSessionState(v16, v15) + 64648)
    && !(unsigned int)CheckWinstaAttributeAccess(16LL)
    || BugCheckParameter2 == 231 )
  {
    return 0;
  }
  if ( (a4 & 0x8000) == 0
    || (v18 = *(_QWORD *)(W32GetUserGdiSessionState(v16) + 40), v23 = 1, PsGetCurrentProcess(v20, v19, v21, v22) != v18) )
  {
    v23 = 0;
  }
  v24 = *((_QWORD *)v8 + 57);
  v25 = a4;
  v26 = a4 & 0xF;
  v27 = v25 & 0x7AC0;
  if ( *(int *)(v24 + 12) >= 0 )
  {
    if ( (v27 & 0x2000) != 0 && !(unsigned int)IsShellProcess(v24) && !a2 )
    {
      v28 = 5;
      goto LABEL_17;
    }
  }
  else
  {
    v27 |= 0x2000u;
  }
  if ( a1 && a1[2] != v8 )
  {
    v28 = 1408;
LABEL_17:
    UserSetLastError(v28);
    return 0;
  }
  if ( (v27 & 0x200) != 0 && v23 )
  {
    return 0;
  }
  v43 = 0LL;
  HotKey = FindHotKey(v8, (struct tagWND *)a1, a3, v26, BugCheckParameter2, &v43);
  v32 = HotKey;
  if ( !HotKey )
  {
    v36 = v43;
    if ( v43 )
    {
      if ( *((__int16 *)v43 + 17) < 0 || v23 )
      {
        KeBugCheckEx(
          0x164u,
          0x10uLL,
          *((unsigned int *)v43 + 9) | 0x80000000LL,
          *((unsigned __int16 *)v43 + 16),
          *((unsigned __int16 *)v43 + 17));
      }
      *((_WORD *)v43 + 17) = v27;
      if ( *((_WORD *)v36 + 16) != (_WORD)v26 || *((_DWORD *)v36 + 9) != BugCheckParameter2 || (v27 & 0x200) == 0 )
      {
        HKRemoveMatchingChildHotkeys((__int64)v36, 0LL, 0LL, 0, 4);
      }
      *((_WORD *)v36 + 16) = v26;
      *((_DWORD *)v36 + 9) = BugCheckParameter2;
      *((_QWORD *)v36 + 3) = a6;
    }
    else
    {
      v37 = Win32AllocPoolZInit(72LL, 1802007381LL);
      if ( !v37 )
      {
        return 0;
      }
      v38 = PtiCurrent();
      *(_QWORD *)v37 = v38;
      ++*((_DWORD *)v38 + 236);
      if ( v23 && !(unsigned int)AddSasKey(BugCheckParameter2, v26) )
      {
        FreeHotKey<tagHOTKEY *>((signed __int16 *)v37);
        KeBugCheckEx(0x164u, 0x10uLL, BugCheckParameter2, v26, v27);
      }
      v40 = 0LL;
      if ( a1 )
      {
        v40 = *a1;
      }
      *(_QWORD *)(v37 + 16) = v40;
      *(_DWORD *)(v37 + 40) = a3;
      if ( v23 )
      {
        *(_WORD *)(v37 + 34) = 0x8000;
      }
      else
      {
        *(_WORD *)(v37 + 34) = 0;
      }
      *(_WORD *)(v37 + 34) |= v27;
      *(_WORD *)(v37 + 32) = v26;
      *(_DWORD *)(v37 + 36) = BugCheckParameter2;
      *(_QWORD *)(v37 + 8) = a2;
      *(_QWORD *)(v37 + 24) = a6;
      *(_QWORD *)(v37 + 64) = v37 + 56;
      *(_QWORD *)(v37 + 56) = v37 + 56;
      HKInsertHashElement((struct tagHOTKEY *)v37, v39);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v31, v32) + 15008) )
    {
      *(_QWORD *)(W32GetUserSessionState(v42, v41) + 15008) = 0LL;
    }
    return 1;
  }
  if ( a2 || v23 )
  {
    goto LABEL_44;
  }
  if ( v43 )
  {
    if ( (v27 & 0x80u) != 0 && (*((_WORD *)v43 + 17) & 0xA40) == 0 )
    {
      *((_QWORD *)v43 + 3) = a6;
      return 1;
    }
LABEL_44:
    v28 = 1409;
    goto LABEL_17;
  }
  v33 = *((_WORD *)HotKey + 17);
  if ( (v33 & 0x1000) != 0 && (v27 & 0x80u) != 0 )
  {
    v34 = (struct tagHOTKEY *)*((_QWORD *)v32 + 7);
    if ( v34 != (struct tagHOTKEY *)((char *)v32 + 56) )
    {
      *((_QWORD *)v34 - 4) = v8;
      if ( a1 )
      {
        v17 = *a1;
      }
      *((_QWORD *)v34 - 1) = a6;
      *((_QWORD *)v34 - 3) = v17;
      *((_DWORD *)v34 - 3) = a3;
      *((_WORD *)v34 - 8) = v27;
      return 1;
    }
    return HKAddChildHotkey(v8, v32, (struct tagWND *)a1, a3, v27, a6);
  }
  else
  {
    if ( (v33 & 0x200) == 0 )
    {
      goto LABEL_44;
    }
    if ( (v27 & 0x200) != 0 )
    {
      if ( (v33 & 0x100) == 0 )
      {
        return 0;
      }
      v35 = 0LL;
      if ( a1 )
      {
        v35 = *a1;
      }
      *((_QWORD *)v32 + 2) = v35;
      *((_WORD *)v32 + 17) = v27;
      *(_QWORD *)v32 = v8;
      ++*((_DWORD *)v8 + 236);
      *((_QWORD *)v32 + 1) = 0LL;
      *((_DWORD *)v32 + 10) = a3;
      return 1;
    }
    return HKAddChildHotkey(v8, v32, (struct tagWND *)a1, a3, v27, 0LL);
  }
}
