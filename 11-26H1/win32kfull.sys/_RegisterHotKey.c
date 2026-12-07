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
        unsigned int a3,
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
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct tagTHREADINFO *v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // r13
  __int64 v25; // rcx
  __int16 v26; // si
  unsigned int v27; // r15d
  unsigned __int16 v28; // si
  int v29; // ecx
  struct tagHOTKEY *HotKey; // rax
  int v32; // ecx
  __int64 v33; // r8
  struct tagHOTKEY *v34; // rdx
  __int16 v35; // ax
  struct tagHOTKEY *v36; // rcx
  struct tagTHREADINFO *v37; // rax
  struct tagHOTKEY *v38; // rbx
  __int64 v39; // rbx
  struct tagTHREADINFO *v40; // rax
  int v41; // edx
  __int64 v42; // r8
  struct tagTHREADINFO *v43; // rax
  int v44; // edx
  int v45; // ecx
  __int64 v46; // r8
  struct tagHOTKEY *v47; // [rsp+38h] [rbp-40h] BYREF

  v8 = PtiCurrent();
  v10 = *(_QWORD *)(W32GetUserGdiSessionState(v9) + 40);
  v18 = 0LL;
  if ( PsGetCurrentProcess(v12, v11, v13, v14) != v10
    && *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 64648)
    && !(unsigned int)CheckWinstaAttributeAccess(16LL)
    || BugCheckParameter2 == 231 )
  {
    return 0;
  }
  if ( (a4 & 0x8000) == 0
    || (v19 = *(_QWORD *)(W32GetUserGdiSessionState(v16) + 40), v24 = 1, PsGetCurrentProcess(v21, v20, v22, v23) != v19) )
  {
    v24 = 0;
  }
  v25 = *((_QWORD *)v8 + 57);
  v26 = a4;
  v27 = a4 & 0xF;
  v28 = v26 & 0x7AC0;
  if ( *(int *)(v25 + 12) >= 0 )
  {
    if ( (v28 & 0x2000) != 0 && !(unsigned int)IsShellProcess(v25) && !a2 )
    {
      v29 = 5;
      goto LABEL_17;
    }
  }
  else
  {
    v28 |= 0x2000u;
  }
  if ( a1 && a1[2] != v8 )
  {
    v29 = 1408;
LABEL_17:
    UserSetLastError(v29);
    return 0;
  }
  if ( (v28 & 0x200) != 0 && v24 )
  {
    return 0;
  }
  v47 = 0LL;
  HotKey = FindHotKey(v8, (struct tagWND *)a1, a3, v27, BugCheckParameter2, &v47);
  v34 = HotKey;
  if ( !HotKey )
  {
    v38 = v47;
    if ( v47 )
    {
      if ( *((__int16 *)v47 + 17) < 0 || v24 )
      {
        KeBugCheckEx(
          0x164u,
          0x10uLL,
          *((unsigned int *)v47 + 9) | 0x80000000LL,
          *((unsigned __int16 *)v47 + 16),
          *((unsigned __int16 *)v47 + 17));
      }
      *((_WORD *)v47 + 17) = v28;
      if ( *((_WORD *)v38 + 16) != (_WORD)v27 || *((_DWORD *)v38 + 9) != BugCheckParameter2 || (v28 & 0x200) == 0 )
      {
        HKRemoveMatchingChildHotkeys((__int64)v38, 0LL, 0LL, 0, 4);
      }
      *((_WORD *)v38 + 16) = v27;
      *((_DWORD *)v38 + 9) = BugCheckParameter2;
      *((_QWORD *)v38 + 3) = a6;
    }
    else
    {
      v39 = Win32AllocPoolZInit(72LL, 1802007381LL);
      if ( !v39 )
      {
        return 0;
      }
      v40 = PtiCurrent();
      *(_QWORD *)v39 = v40;
      ++*((_DWORD *)v40 + 236);
      if ( v24 && !(unsigned int)AddSasKey(BugCheckParameter2, v27, v42) )
      {
        FreeHotKey<tagHOTKEY *>((signed __int16 *)v39);
        KeBugCheckEx(0x164u, 0x10uLL, BugCheckParameter2, v27, v28);
      }
      v43 = 0LL;
      if ( a1 )
      {
        v43 = *a1;
      }
      *(_QWORD *)(v39 + 16) = v43;
      *(_DWORD *)(v39 + 40) = a3;
      if ( v24 )
      {
        *(_WORD *)(v39 + 34) = 0x8000;
      }
      else
      {
        *(_WORD *)(v39 + 34) = 0;
      }
      *(_WORD *)(v39 + 34) |= v28;
      *(_WORD *)(v39 + 32) = v27;
      *(_DWORD *)(v39 + 36) = BugCheckParameter2;
      *(_QWORD *)(v39 + 8) = a2;
      *(_QWORD *)(v39 + 24) = a6;
      *(_QWORD *)(v39 + 64) = v39 + 56;
      *(_QWORD *)(v39 + 56) = v39 + 56;
      HKInsertHashElement((struct tagHOTKEY *)v39, v41, a3);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v32, (_DWORD)v34, v33) + 15008) )
    {
      *(_QWORD *)(W32GetUserSessionState(v45, v44, v46) + 15008) = 0LL;
    }
    return 1;
  }
  if ( a2 || v24 )
  {
    goto LABEL_44;
  }
  if ( v47 )
  {
    if ( (v28 & 0x80u) != 0 && (*((_WORD *)v47 + 17) & 0xA40) == 0 )
    {
      *((_QWORD *)v47 + 3) = a6;
      return 1;
    }
LABEL_44:
    v29 = 1409;
    goto LABEL_17;
  }
  v35 = *((_WORD *)HotKey + 17);
  if ( (v35 & 0x1000) != 0 && (v28 & 0x80u) != 0 )
  {
    v36 = (struct tagHOTKEY *)*((_QWORD *)v34 + 7);
    if ( v36 != (struct tagHOTKEY *)((char *)v34 + 56) )
    {
      *((_QWORD *)v36 - 4) = v8;
      if ( a1 )
      {
        v18 = *a1;
      }
      *((_QWORD *)v36 - 1) = a6;
      *((_QWORD *)v36 - 3) = v18;
      *((_DWORD *)v36 - 3) = a3;
      *((_WORD *)v36 - 8) = v28;
      return 1;
    }
    return HKAddChildHotkey(v8, v34, (struct tagWND *)a1, a3, v28, a6);
  }
  else
  {
    if ( (v35 & 0x200) == 0 )
    {
      goto LABEL_44;
    }
    if ( (v28 & 0x200) != 0 )
    {
      if ( (v35 & 0x100) == 0 )
      {
        return 0;
      }
      v37 = 0LL;
      if ( a1 )
      {
        v37 = *a1;
      }
      *((_QWORD *)v34 + 2) = v37;
      *((_WORD *)v34 + 17) = v28;
      *(_QWORD *)v34 = v8;
      ++*((_DWORD *)v8 + 236);
      *((_QWORD *)v34 + 1) = 0LL;
      *((_DWORD *)v34 + 10) = a3;
      return 1;
    }
    return HKAddChildHotkey(v8, v34, (struct tagWND *)a1, a3, v28, 0LL);
  }
}
