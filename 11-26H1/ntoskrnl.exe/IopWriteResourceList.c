/*
 * XREFs of IopWriteResourceList
 * Callers:
 *     IopInitializeResourceMap
 *     IoReportHalResourceUsage
 *     PnpBuildCmResourceList
 * Callees:
 *     IopCreateRegistryKeyEx
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall IopWriteResourceList(
        void *a1,
        UNICODE_STRING *a2,
        UNICODE_STRING *a3,
        UNICODE_STRING *a4,
        _DWORD *Data,
        ULONG DataSize)
{
  int RegistryKey; // edi
  UNICODE_STRING *v10; // rdx
  HANDLE v11; // rbx
  NTSTATUS v12; // eax
  HANDLE Handle; // [rsp+30h] [rbp-18h] BYREF
  HANDLE KeyHandle[2]; // [rsp+38h] [rbp-10h] BYREF

  Handle = 0LL;
  KeyHandle[0] = 0LL;
  RegistryKey = IopCreateRegistryKeyEx(&Handle, a1, a2, 0x2001Fu, 1u, 0LL);
  if ( RegistryKey >= 0 )
  {
    RegistryKey = IopCreateRegistryKeyEx(KeyHandle, Handle, a3, 0x2001Fu, 1u, 0LL);
    ZwClose(Handle);
    if ( RegistryKey >= 0 )
    {
      v10 = a4;
      v11 = KeyHandle[0];
      if ( *Data )
      {
        v12 = ZwSetValueKey(KeyHandle[0], v10, 0, 8u, Data, DataSize);
      }
      else
      {
        v12 = ZwDeleteValueKey(KeyHandle[0], v10);
      }
      RegistryKey = v12;
      ZwClose(v11);
    }
  }
  return (unsigned int)RegistryKey;
}
