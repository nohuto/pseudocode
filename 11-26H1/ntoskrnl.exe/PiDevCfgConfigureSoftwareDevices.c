/*
 * XREFs of PiDevCfgConfigureSoftwareDevices
 * Callers:
 *     PiDevCfgConfigureDeviceKeys
 * Callees:
 *     _PnpCtxRegCopyTree
 *     _PnpCtxRegDeleteTree
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCreateRegistryKeyEx
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgConfigureSoftwareDevices(void *a1, void *a2)
{
  NTSTATUS v3; // eax
  int v4; // ebx
  int v5; // eax
  HANDLE v6; // r14
  char *Pool2; // rax
  unsigned int *v8; // rdi
  ULONG v9; // esi
  const WCHAR *v10; // r15
  __int64 v11; // rcx
  UNICODE_STRING v13; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+A8h] [rbp+38h] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp+48h] BYREF

  ObjectAttributes.RootDirectory = a2;
  KeyHandle = 0LL;
  Handle = 0LL;
  ObjectAttributes.ObjectName = &v13;
  *(_QWORD *)&v13.Length = 1048590LL;
  ResultLength = 0;
  v13.Buffer = L"Devices";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  v4 = v3;
  if ( v3 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v4 = 0;
  }
  else if ( v3 >= 0 )
  {
    *(_DWORD *)&v13.Length = 1048590;
    v13.Buffer = L"Devices";
    v5 = IopCreateRegistryKeyEx(&Handle, a1, &v13, 0xF003Fu, 0, 0LL);
    v6 = Handle;
    v4 = v5;
    if ( v5 >= 0 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x220uLL, 'cdpP');
      v8 = (unsigned int *)Pool2;
      if ( Pool2 )
      {
        v9 = 0;
        v10 = (const WCHAR *)(Pool2 + 16);
        while ( 1 )
        {
          v4 = ZwEnumerateKey(KeyHandle, v9, KeyBasicInformation, v8, 0x220u, &ResultLength);
          if ( v4 < 0 )
          {
            break;
          }
          *((_WORD *)v8 + ((unsigned __int64)v8[3] >> 1) + 8) = 0;
          PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v6, v10);
          v4 = PnpCtxRegCopyTree(v11, (__int64)KeyHandle, v10, (__int64)v6, v10);
          if ( v4 < 0 )
          {
            goto LABEL_15;
          }
          ++v9;
        }
        if ( v4 == -2147483622 )
        {
          v4 = 0;
        }
        else if ( v4 == -2147483643 )
        {
          v4 = -1073741773;
        }
LABEL_15:
        ExFreePoolWithTag(v8, 0);
      }
      else
      {
        v4 = -1073741670;
      }
    }
    if ( v6 )
    {
      ZwClose(v6);
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v4;
}
