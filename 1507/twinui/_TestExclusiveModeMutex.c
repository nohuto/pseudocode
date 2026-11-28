/*
 * XREFs of _TestExclusiveModeMutex @ 0x18051A90C
 * Callers:
 *     IsDirectXAppRunningFullScreen @ 0x18051A97C (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     CloseHandle_0 @ 0x18013B4A6 (CloseHandle_0.c)
 *     WaitForSingleObject_0 @ 0x18013BC1E (WaitForSingleObject_0.c)
 *     ReleaseMutex_0 @ 0x18013CAB2 (ReleaseMutex_0.c)
 */

_BOOL8 TestExclusiveModeMutex()
{
  BOOL v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject_0(v1, 0);
    if ( !v3 || v3 == 128 )
      ReleaseMutex_0(v2);
    else
      v0 = v3 == 258;
    CloseHandle_0(v2);
  }
  return v0;
}
