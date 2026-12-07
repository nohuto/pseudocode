/*
 * XREFs of ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     NtUserSetImeOwnerWindow
 * Callees:
 *     ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     DwmAsyncOwnerChange
 *     GetNonChildAncestor
 *     SetWindowGroupBand
 *     UserSetLastError
 */

void __fastcall zzzImeSetOwnerWindow(struct tagWND *a1, struct tagWND *a2, __int64 a3)
{
  __int16 *v5; // rbx
  __int16 v6; // bx
  __int64 NonChildAncestor; // rbp
  __int64 v8; // r8
  struct tagWND *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int16 *v12; // rdx
  __int16 v13; // bx
  struct tagWND *i; // rax
  unsigned int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int WindowCloakStateComponentUIAware; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  void *v26; // rax
  _QWORD v27[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(__int16 **)(*((_QWORD *)a2 + 17) + 8LL);
  if ( (v5[5] & 1) == 0 )
  {
    v6 = *v5;
    if ( v6 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3) + 21040) + 898LL) )
    {
      NonChildAncestor = GetNonChildAncestor((__int64)a2);
      v9 = (struct tagWND *)NonChildAncestor;
      v10 = 0LL;
      while ( NonChildAncestor )
      {
        v11 = *(_QWORD *)(NonChildAncestor + 136);
        v12 = *(__int16 **)(v11 + 8);
        v13 = *v12;
        if ( v13 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v11, (_DWORD)v12, v8) + 21040) + 898LL) )
        {
          v9 = 0LL;
          break;
        }
        NonChildAncestor = *(_QWORD *)(NonChildAncestor + 120);
      }
      for ( i = v9; i; i = (struct tagWND *)*((_QWORD *)i + 13) )
      {
        if ( a1 == i )
        {
          UserSetLastError(87);
          v9 = 0LL;
          goto LABEL_15;
        }
      }
      if ( v9 )
      {
        v15 = *(_DWORD *)(*((_QWORD *)v9 + 5) + 236LL);
        if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != v15 )
        {
          SetWindowGroupBand(a1, v15, 1);
        }
      }
LABEL_15:
      if ( v9 )
      {
        v16 = *((_QWORD *)v9 + 6);
      }
      else
      {
        v16 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 64LL) = v16;
      v27[0] = (char *)a1 + 120;
      v27[1] = v9;
      HMAssignmentLock((__int64)v27, 1LL);
      if ( v9 )
      {
        WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(v9, v17, v18, v19);
        zzzSetWindowCompositionCloak(a1, WindowCloakStateComponentUIAware, v21, v22);
      }
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        if ( v9 )
        {
          v10 = *(_QWORD *)v9;
        }
        v25 = *(_QWORD *)a1;
        v26 = (void *)ReferenceDwmApiPort(v24, v23);
        DwmAsyncOwnerChange(v26, v25, v10);
      }
    }
  }
}
