/*
 * XREFs of PiDevCfgVerifyService
 * Callers:
 *     PiDevCfgQueryDriverConfiguration
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PipOpenServiceEnumKeys
 *     PnpValidateRegistryDword
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiDevCfgVerifyService(PCWSTR SourceString, bool *a2, _DWORD *a3)
{
  int RegistryValue; // ebx
  unsigned int *v6; // rcx
  int v7; // r15d
  unsigned int *v8; // rcx
  unsigned int v9; // r15d
  unsigned int *v10; // rcx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+68h] [rbp+28h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+30h] BYREF

  Handle = 0LL;
  v13 = 0LL;
  DestinationString = 0LL;
  if ( a2 )
  {
    *a2 = 0;
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  RegistryValue = PipOpenServiceEnumKeys(&DestinationString, 0x20019u, &Handle, 0LL, 0);
  if ( RegistryValue >= 0 )
  {
    RegistryValue = IopGetRegistryValue(Handle, L"Type", 0, &v13);
    if ( RegistryValue >= 0 )
    {
      if ( PnpValidateRegistryDword(v13) )
      {
        v7 = *(unsigned int *)((char *)v6 + v6[2]);
      }
      else
      {
        LOBYTE(v7) = 0;
        RegistryValue = -1073741823;
      }
      ExFreePoolWithTag(v6, 0);
      if ( RegistryValue >= 0 )
      {
        if ( (v7 & 0xB) == 0 )
        {
          goto LABEL_12;
        }
        RegistryValue = IopGetRegistryValue(Handle, L"Start", 0, &v13);
        if ( RegistryValue < 0 )
        {
          goto LABEL_26;
        }
        if ( PnpValidateRegistryDword(v13) )
        {
          v9 = *(unsigned int *)((char *)v8 + v8[2]);
        }
        else
        {
          RegistryValue = -1073741823;
          v9 = 4;
        }
        ExFreePoolWithTag(v8, 0);
        if ( RegistryValue < 0 )
        {
          goto LABEL_26;
        }
        if ( v9 <= 4 )
        {
          if ( a2 )
          {
            *a2 = v9 == 0;
          }
          if ( a3 && IopGetRegistryValue(Handle, L"PnpFlags", 0, &v13) >= 0 )
          {
            if ( PnpValidateRegistryDword(v13) )
            {
              *a3 = *(unsigned int *)((char *)v10 + v10[2]);
            }
            ExFreePoolWithTag(v10, 0);
          }
        }
        else
        {
LABEL_12:
          RegistryValue = -1073741823;
        }
      }
    }
  }
LABEL_26:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)RegistryValue;
}
