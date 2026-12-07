/*
 * XREFs of ?ValidateAndAttachQueueToInputWindow@@YAJPEAUHWND__@@PEAVIInputQueue@@@Z
 * Callers:
 *     UserValidateAndAttachQueueToInputWindowApiExt
 * Callees:
 *     ?AttachInputQueueToWindow@@YAJPEAUtagWND@@PEAVIInputQueue@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     _GetAncestor
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall ValidateAndAttachQueueToInputWindow(__int64 a1, struct IInputQueue *a2)
{
  int v3; // edi
  bool v4; // bl
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct tagWND *v9; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 *v13; // rdi
  __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // edi
  __int64 v18; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax

  v3 = a1;
  v4 = IS_USERCRIT_OWNED_EXCLUSIVE(a1, (__int64)a2);
  if ( !v4 )
  {
    EnterCrit(1LL, 0LL);
  }
  v5 = HMValidateHandleNoSecure(v3, 1);
  v9 = (struct tagWND *)v5;
  if ( !v5 || (v7 = *(_QWORD *)(v5 + 40), v6 = *(_WORD *)(v7 + 42) & 0x2FFF, (_DWORD)v6 == 669) || (_DWORD)v6 == 671 )
  {
    if ( !v4 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
    }
    return 3221225485LL;
  }
  else
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
    v13 = (__int64 *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v13 = (__int64 *)(v11 & CurrentProcessWin32Process);
    }
    v14 = *((_QWORD *)v9 + 2);
    if ( v13 == *(__int64 **)(v14 + 456)
      || (unsigned int)IsProcessDwm(*v13)
      || *(_QWORD **)(v14 + 1640) == GetAncestor(v9, 1)
      && (v22 = *(_QWORD *)(v14 + 1648)) != 0
      && v13 == *(__int64 **)(*(_QWORD *)(v22 + 16) + 456LL) )
    {
      v17 = AttachInputQueueToWindow(v9, a2, v11, v12);
      if ( !v4 )
      {
        UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v18);
      }
      return v17;
    }
    else
    {
      if ( !v4 )
      {
        UserSessionSwitchLeaveCritWithNonPaged(v21, v20, v11);
      }
      return 3221225506LL;
    }
  }
}
