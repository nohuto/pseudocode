/*
 * XREFs of ?zzzImeCanDestroyDefIME@@YAHPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     ?ImeCheckTopmost@@YAXPEAUtagWND@@@Z
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     DwmAsyncOwnerChange
 *     unsafe_cast_fnid_or_class_to_PIMEWND
 */

__int64 __fastcall zzzImeCanDestroyDefIME(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  ULONG64 v9; // rcx
  struct tagWND *v11; // rax
  struct tagWND *i; // r14
  __int16 *v13; // rbx
  __int16 v14; // bx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  struct tagWND *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  void *v22; // rax
  ULONG64 *v23; // [rsp+60h] [rbp+18h]
  ULONG64 v24; // [rsp+60h] [rbp+18h]

  v23 = (ULONG64 *)unsafe_cast_fnid_or_class_to_PIMEWND(a1, (__int64)a2, a3, a4);
  if ( !v23 )
  {
    return 0LL;
  }
  v24 = *v23;
  if ( !v24 || v24 == -1LL )
  {
    return 0LL;
  }
  v9 = MmUserProbeAddress;
  if ( v24 < MmUserProbeAddress )
  {
    v9 = v24;
  }
  if ( (*(_DWORD *)(v9 + 44) & 4) != 0 )
  {
    return 0LL;
  }
  v11 = (struct tagWND *)*((_QWORD *)a1 + 15);
  if ( v11 )
  {
    while ( v11 != a2 )
    {
      if ( !v11 )
      {
        return 0LL;
      }
      v11 = (struct tagWND *)*((_QWORD *)v11 + 15);
    }
    if ( !v11 )
    {
      return 0LL;
    }
  }
  for ( i = a2; i; i = (struct tagWND *)*((_QWORD *)i + 15) )
  {
    v13 = *(__int16 **)(*((_QWORD *)i + 17) + 8LL);
    if ( (v13[5] & 1) != 0 )
    {
      return 0LL;
    }
    v14 = *v13;
    v9 = *(_QWORD *)(W32GetUserSessionState(v9, v6, v7, v8) + 21040);
    if ( v14 == *(_WORD *)(v9 + 898) )
    {
      return 0LL;
    }
  }
  zzzImeSetFutureOwner(a1, a2, v7, v8);
  ImeCheckTopmost((struct tagWND **)a1, v15, v16, v17);
  v18 = (struct tagWND *)*((_QWORD *)a1 + 15);
  if ( v18 )
  {
    if ( a2 != v18 )
    {
      return 0LL;
    }
  }
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 120);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v21 = *(_QWORD *)a1;
    v22 = (void *)ReferenceDwmApiPort(v20, v19);
    DwmAsyncOwnerChange(v22, v21, 0LL);
  }
  return 1LL;
}
