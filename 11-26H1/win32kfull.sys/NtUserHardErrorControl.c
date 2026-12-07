/*
 * XREFs of NtUserHardErrorControl
 * Callers:
 *     <none>
 * Callees:
 *     xxxHardErrorControl
 */

__int64 __fastcall NtUserHardErrorControl(int a1, __int64 a2, __int128 *a3)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int128 *v11; // rcx
  unsigned int v12; // ebx
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF

  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  v5 = *(_QWORD *)(W32GetUserGdiSessionState(v4) + 40);
  if ( PsGetCurrentProcess(v7, v6, v8, v9) == v5 )
  {
    if ( a3 )
    {
      ProbeForWrite(a3, 0x10uLL, 4u);
      v14 = *a3;
    }
    v12 = xxxHardErrorControl(a1, v10, (PVOID *)((unsigned __int64)&v14 & -(__int64)(a3 != 0LL)));
    v11 = a3;
    if ( a3 )
    {
      v11 = a3;
      *a3 = v14;
    }
  }
  else
  {
    v12 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v12;
}
