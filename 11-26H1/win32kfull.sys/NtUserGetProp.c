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
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9

  v2 = (unsigned __int16)String;
  EnterSharedCrit(0LL, 1LL);
  Prop = 0LL;
  if ( !*(_QWORD *)W32GetUserSessionState(v6, v5, v7)
    || (v11 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v9, v8) + 24), (v11 & 0xC) == 0) )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v11, v10);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v13 = ValidateHwndEx((__int64)WindowHandle, 1LL, 0LL);
  if ( v13 )
  {
    Prop = (void *)GetProp(v13, v2, 0LL, v16);
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v15, v14);
  return Prop;
}
