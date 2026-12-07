/*
 * XREFs of IopAllowRemoteDASD
 * Callers:
 *     IopParseDevice
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKey
 *     wcslen
 *     ZwClose
 */

bool IopAllowRemoteDASD()
{
  bool v0; // bl
  size_t v1; // rax
  UNICODE_STRING v3; // [rsp+30h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+10h] BYREF
  PVOID P; // [rsp+58h] [rbp+18h] BYREF

  Handle = 0LL;
  P = 0LL;
  v0 = 0;
  wcslen(L"AllowRemoteDASD");
  *(_QWORD *)&v3.Length = 0LL;
  v3.Buffer = (wchar_t *)L"\\REGISTRY\\MACHINE\\SOFTWARE\\Policies\\Microsoft\\Windows\\RemovableStorageDevices";
  v1 = 2 * wcslen(L"\\REGISTRY\\MACHINE\\SOFTWARE\\Policies\\Microsoft\\Windows\\RemovableStorageDevices");
  if ( v1 >= 0xFFFE )
  {
    LOWORD(v1) = -4;
  }
  v3.Length = v1;
  v3.MaximumLength = v1 + 2;
  if ( IopOpenRegistryKey(&Handle, 0LL, &v3, 0x20019u, 0) >= 0 )
  {
    if ( IopGetRegistryValue(Handle, L"AllowRemoteDASD", 0, &P) >= 0 )
    {
      if ( *((_DWORD *)P + 3) )
      {
        v0 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 0;
      }
      ExFreePoolWithTag(P, 0);
    }
    ZwClose(Handle);
  }
  return v0;
}
