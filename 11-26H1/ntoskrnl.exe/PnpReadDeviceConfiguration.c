/*
 * XREFs of PnpReadDeviceConfiguration
 * Callers:
 *     PnpGetDeviceResourcesFromRegistry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memmove
 */

__int64 __fastcall PnpReadDeviceConfiguration(void *a1, int a2, void **a3, _DWORD *a4)
{
  int v6; // edx
  int v7; // edx
  const WCHAR *v9; // rdx
  NTSTATUS RegistryValue; // edi
  unsigned int *v11; // rbx
  unsigned int v12; // eax
  PVOID Pool2; // rax
  unsigned int *v14; // r9
  unsigned int v15; // r8d
  __int64 i; // rax
  int v17; // edx
  __int64 j; // rcx
  __int64 v19; // rax
  PVOID P; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  P = 0LL;
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 2 )
      {
        return 3221225712LL;
      }
      v9 = L"BootConfig";
    }
    else
    {
      v9 = L"ForcedConfig";
    }
  }
  else
  {
    v9 = L"AllocConfig";
  }
  RegistryValue = IopGetRegistryValue(a1, v9, 0, &P);
  if ( RegistryValue >= 0 )
  {
    v11 = (unsigned int *)P;
    if ( *((_DWORD *)P + 1) == 8 )
    {
      v12 = *((_DWORD *)P + 3);
      if ( v12 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v12, '6pnP');
        *a3 = Pool2;
        if ( Pool2 )
        {
          *a4 = v11[3];
          memmove(*a3, (char *)v11 + v11[2], v11[3]);
          v14 = (unsigned int *)*a3;
          v15 = 0;
          for ( i = (__int64)*a3 + 4; v15 < *v14; i = j )
          {
            if ( *(_DWORD *)i == -1 )
            {
              *(_QWORD *)i = 1LL;
            }
            v17 = *(_DWORD *)(i + 12);
            for ( j = i + 16; v17; --v17 )
            {
              v19 = 0LL;
              if ( *(_BYTE *)j == 5 )
              {
                v19 = *(unsigned int *)(j + 4);
              }
              j += v19 + 20;
            }
            ++v15;
          }
        }
        else
        {
          RegistryValue = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
    else
    {
      RegistryValue = STATUS_UNSUCCESSFUL;
    }
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)RegistryValue;
}
