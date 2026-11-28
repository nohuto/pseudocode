/*
 * XREFs of sub_1800C04BC @ 0x1800C04BC
 * Callers:
 *     SHCreateSharedMutex @ 0x1800C045C (SHCreateSharedMutex.c)
 * Callees:
 *     sub_1800C0540 @ 0x1800C0540 (sub_1800C0540.c)
 */

HANDLE __fastcall sub_1800C04BC(__int64 a1, __int64 a2, const WCHAR *a3)
{
  HANDLE v3; // rbx
  int v5; // eax
  __int64 v6; // rdx
  _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  MutexAttributes.nLength = 24;
  MutexAttributes.lpSecurityDescriptor = 0LL;
  MutexAttributes.bInheritHandle = 0;
  v5 = StrCmpNICW(a3, L"Global\\", 7);
  if ( (int)sub_1800C0540(v5 == 0, v6, &MutexAttributes.lpSecurityDescriptor) >= 0 )
  {
    v3 = CreateMutexExW(&MutexAttributes, a3, 0, 0x100001u);
    LocalFree(MutexAttributes.lpSecurityDescriptor);
  }
  return v3;
}
