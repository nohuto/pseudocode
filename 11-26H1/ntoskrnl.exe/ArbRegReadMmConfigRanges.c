/*
 * XREFs of ArbRegReadMmConfigRanges
 * Callers:
 *     ArbLibraryInitialize
 * Callees:
 *     ArbpGetRegistryValue
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwClose
 *     ZwOpenKey
 */

__int64 ArbRegReadMmConfigRanges()
{
  unsigned int v0; // ebx
  int RegistryValue; // eax
  char *v2; // rdi
  __int64 v3; // rsi
  int v4; // eax
  SIZE_T v5; // r14
  PVOID Pool2; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+38h] BYREF
  PVOID P; // [rsp+B0h] [rbp+40h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v8[0] = 7733366LL;
  v8[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v8;
  v9 = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0
    || (LODWORD(v9) = 2228258,
        *((_QWORD *)&v9 + 1) = L"ReservedResources",
        ObjectAttributes.RootDirectory = KeyHandle,
        ObjectAttributes.Length = 48,
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&v9,
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE,
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
        ZwOpenKey(&Handle, 0x2001Fu, &ObjectAttributes) < 0) )
  {
    v0 = 0;
  }
  else
  {
    P = 0LL;
    RegistryValue = ArbpGetRegistryValue(Handle, L"MmConfigRange", &P);
    v2 = (char *)P;
    v0 = RegistryValue;
    if ( RegistryValue >= 0 )
    {
      if ( *((_DWORD *)P + 1) == 10 )
      {
        v3 = *((unsigned int *)P + 2);
        v4 = *(_DWORD *)((char *)P + v3 + 36);
        if ( v4 )
        {
          v5 = (32 * v4) | 8u;
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'NbrA');
          ArbMmConfigRange = (__int64)Pool2;
          if ( Pool2 )
          {
            memmove(Pool2, &v2[v3 + 32], (unsigned int)v5);
          }
          else
          {
            v0 = -1073741670;
          }
        }
      }
      else
      {
        v0 = -1073741811;
      }
    }
    else if ( RegistryValue != -1073741670 )
    {
      v0 = 0;
    }
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v0;
}
