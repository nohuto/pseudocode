/*
 * XREFs of NtUserCountClipboardFormats
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 */

__int64 NtUserCountClipboardFormats()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  struct tagWINDOWSTATION *v3; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // xmm0_8
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]

  EnterSharedCrit(0LL, 1LL);
  v0 = 0;
  v3 = CheckClipboardAccess();
  if ( v3 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v5 = *(_QWORD *)(CurrentProcessWin32Process + 304);
    v6 = *(_DWORD *)(CurrentProcessWin32Process + 312);
    v8 = v5;
    v9 = v6;
    v0 = CountNumClipFormatForIL((const struct tagUIPI_INFO *)&v8, (__int64)v3);
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
