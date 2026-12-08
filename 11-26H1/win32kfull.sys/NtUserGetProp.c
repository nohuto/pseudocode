/*
 * XREFs of NtUserGetProp
 * Callers:
 *     <none>
 * Callees:
 *     _GetProp
 */

HANDLE NtUserGetProp(HWND WindowHandle, PCWSTR String)
{
  unsigned int v2; // esi
  void *Prop; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx

  v2 = (unsigned __int16)String;
  EnterSharedCrit(0LL, 1LL);
  Prop = 0LL;
  if ( !*(_QWORD *)W32GetUserSessionState(v6, v5)
    || (v10 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v8, v7) + 24), (v10 & 0xC) == 0) )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v10, v9);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v12 = ValidateHwndEx((__int64)WindowHandle, 1LL, 0LL);
  if ( v12 )
  {
    Prop = (void *)GetProp(v12, v2, 0);
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v14, v13);
  return Prop;
}
