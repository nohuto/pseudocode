/*
 * XREFs of PciGetDriverParameterDword
 * Callers:
 *     PciKsrInitialize
 * Callees:
 *     PciGetRegistryValue
 */

__int64 __fastcall PciGetDriverParameterDword(PCWSTR SourceString, _DWORD *a2)
{
  void *v2; // rbx
  NTSTATUS v5; // edi
  int RegistryValue; // eax
  HANDLE Handle; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0LL;
  LODWORD(v9) = 0;
  v10 = 0LL;
  Handle = 0LL;
  v5 = IoOpenDriverRegistryKey(PciDriverObject, DriverRegKeyParameters, 0x20019u, 0, &Handle);
  if ( v5 >= 0 )
  {
    RegistryValue = PciGetRegistryValue(SourceString, 0LL, Handle, 4, &v10, (ULONG *)&v9);
    v2 = (void *)v10;
    v5 = RegistryValue;
    if ( RegistryValue >= 0 )
    {
      if ( v10 && (_DWORD)v9 == 4 )
      {
        *a2 = *(_DWORD *)v10;
      }
      else
      {
        *a2 = 0;
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'BicP');
  }
  return (unsigned int)v5;
}
