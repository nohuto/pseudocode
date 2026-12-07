/*
 * XREFs of ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     ?zzzImeCanDestroyDefIME@@YAHPEAUtagWND@@0@Z
 *     NtUserSetImeOwnerWindow
 * Callees:
 *     ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 *     ?WantImeWindow@@YAHPEAUtagWND@@0@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     DwmAsyncOwnerChange
 *     SetWindowGroupBand
 *     UserSetLastError
 */

void __fastcall zzzImeSetFutureOwner(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // rax
  struct tagWND *v9; // rdi
  __int16 *v10; // rbx
  __int16 v11; // bx
  __int64 v12; // rbp
  __int64 i; // rbp
  struct tagWND *j; // rax
  unsigned int v15; // edx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int WindowCloakStateComponentUIAware; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // rbx
  void *v26; // rax
  __int16 *v27; // rcx
  __int16 v28; // bx
  __int64 v29; // rcx
  __int16 *v30; // rbx
  __int16 v31; // bx
  __int64 v32; // rax
  _QWORD v33[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 )
  {
    return;
  }
  v5 = *((_QWORD *)a2 + 5);
  v7 = *((_QWORD *)a1 + 2);
  if ( (*(_BYTE *)(v5 + 31) & 0x40) != 0 )
  {
    return;
  }
  v8 = (struct tagWND *)*((_QWORD *)a2 + 15);
  v9 = a2;
  while ( v8 && *((_QWORD *)v8 + 2) == v7 )
  {
    v9 = v8;
    v8 = (struct tagWND *)*((_QWORD *)v8 + 15);
  }
  if ( (*(_BYTE *)(*((_QWORD *)v9 + 5) + 20LL) & 0x20) != 0 && (*(_BYTE *)(v5 + 20) & 0x20) == 0 )
  {
    v9 = a2;
  }
  v10 = *(__int16 **)(*((_QWORD *)v9 + 17) + 8LL);
  if ( (v10[5] & 1) != 0
    || (v11 = *v10, v11 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v5, a3, a4) + 21040) + 898LL)) )
  {
    v9 = a2;
LABEL_12:
    v12 = *((_QWORD *)v9 + 13);
    if ( v12 )
    {
      for ( i = *(_QWORD *)(v12 + 112); i; i = *(_QWORD *)(i + 88) )
      {
        if ( *((_QWORD *)v9 + 2) == *(_QWORD *)(i + 16) )
        {
          v27 = *(__int16 **)(*(_QWORD *)(i + 136) + 8LL);
          v28 = *v27;
          v29 = *(_QWORD *)(W32GetUserSessionState(v27, v5, a3, a4) + 21040);
          if ( v28 != *(_WORD *)(v29 + 906) )
          {
            v30 = *(__int16 **)(*(_QWORD *)(i + 136) + 8LL);
            if ( (v30[5] & 1) == 0 )
            {
              v31 = *v30;
              if ( v31 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v29, v5, a3, a4) + 21040) + 898LL)
                && *(char *)(*(_QWORD *)(i + 40) + 20LL) >= 0 )
              {
                if ( (unsigned int)WantImeWindow(*(struct tagWND **)(i + 104), (struct tagWND *)i) )
                {
                  if ( (*(_BYTE *)(*(_QWORD *)(i + 40) + 31LL) & 0x40) == 0 && v9 != (struct tagWND *)i )
                  {
                    v32 = *(_QWORD *)(i + 120);
                    if ( !v32 || *(_QWORD *)(i + 16) != *(_QWORD *)(v32 + 16) )
                    {
                      v9 = (struct tagWND *)i;
                      goto LABEL_17;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_17;
  }
  if ( a2 == v9 )
  {
    goto LABEL_12;
  }
LABEL_17:
  for ( j = v9; j; j = (struct tagWND *)*((_QWORD *)j + 15) )
  {
    if ( j == a1 )
    {
      UserSetLastError(87);
      return;
    }
  }
  v15 = *(_DWORD *)(*((_QWORD *)v9 + 5) + 236LL);
  if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != v15 )
  {
    SetWindowGroupBand(a1, v15, 1);
  }
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 64LL) = *((_QWORD *)v9 + 6);
  v33[0] = (char *)a1 + 120;
  v33[1] = v9;
  HMAssignmentLock((__int64)v33, 1LL);
  WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(v9, v16, v17, v18);
  zzzSetWindowCompositionCloak(a1, WindowCloakStateComponentUIAware, v20, v21);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v24 = *(_QWORD *)v9;
    v25 = *(_QWORD *)a1;
    v26 = (void *)ReferenceDwmApiPort(v23, v22);
    DwmAsyncOwnerChange(v26, v25, v24);
  }
}
