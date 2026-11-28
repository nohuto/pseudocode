/*
 * XREFs of PciGetDriverParameterDword @ 0x14003C660
 * Callers:
 *     PciKsrInitialize @ 0x1400AF550 (PciKsrInitialize.c)
 * Callees:
 *     PciGetRegistryValue @ 0x140099AA4 (PciGetRegistryValue.c)
 */

__int64 __fastcall PciGetDriverParameterDword(PCWSTR SourceString, _DWORD *a2)
{
  void *v2; // rbx
  int v5; // edi
  int RegistryValue; // eax
  HANDLE Handle[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0LL;
  LODWORD(v9) = 0;
  v10 = 0LL;
  Handle[0] = 0LL;
  v5 = IoOpenDriverRegistryKey(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink, 0LL, 131097LL, 0LL, Handle);
  if ( v5 >= 0 )
  {
    RegistryValue = PciGetRegistryValue(SourceString, (__int64)&v10, (__int64)&v9);
    v2 = (void *)v10;
    v5 = RegistryValue;
    if ( RegistryValue >= 0 )
    {
      if ( v10 && (_DWORD)v9 == 4 )
        *a2 = *(_DWORD *)v10;
      else
        *a2 = 0;
    }
  }
  if ( Handle[0] )
    ZwClose(Handle[0]);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  return (unsigned int)v5;
}
