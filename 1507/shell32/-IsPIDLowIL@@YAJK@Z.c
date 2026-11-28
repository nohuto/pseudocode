/*
 * XREFs of ?IsPIDLowIL@@YAJK@Z @ 0x18001E9F4
 * Callers:
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800D73D0 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     ?GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180597840 (-GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsProcessLowIL@@YAJPEAX@Z @ 0x1800B0CF8 (-IsProcessLowIL@@YAJPEAX@Z.c)
 */

__int64 __fastcall IsPIDLowIL(DWORD dwProcessId)
{
  HANDLE v1; // rax
  void *v2; // rdi
  unsigned int v3; // ebx

  v1 = OpenProcess(0x400u, 1, dwProcessId);
  v2 = v1;
  if ( v1 )
  {
    v3 = IsProcessLowIL(v1);
    CloseHandle(v2);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
