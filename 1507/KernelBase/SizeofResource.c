/*
 * XREFs of SizeofResource @ 0x1800108C0
 * Callers:
 *     GetStringTableEntry @ 0x18005B9B0 (GetStringTableEntry.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180010D18 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

DWORD __stdcall SizeofResource(HMODULE hModule, HRSRC hResInfo)
{
  void *v2; // rax
  PIMAGE_RESOURCE_DATA_ENTRY v3; // r10
  NTSTATUS v4; // eax
  __int64 v6; // rcx
  ULONG Size; // [rsp+48h] [rbp+10h] BYREF

  if ( hResInfo )
  {
    LOBYTE(hResInfo) = 1;
    v2 = (void *)BasepMapModuleHandle(hModule, hResInfo);
    v4 = LdrAccessResource(v2, v3, 0LL, &Size);
    if ( v4 >= 0 )
      return Size;
    v6 = (unsigned int)v4;
  }
  else
  {
    v6 = 3221225485LL;
  }
  BaseSetLastNTError(v6);
  return 0;
}
