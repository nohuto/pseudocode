/*
 * XREFs of IopDevObjApplyPostCreationSettings
 * Callers:
 *     IoDevObjCreateDeviceSecure
 * Callees:
 *     SeUtilSecurityInfoFromSecurityDescriptor
 */

NTSTATUS __fastcall IopDevObjApplyPostCreationSettings(PVOID Object, __int64 a2)
{
  NTSTATUS result; // eax
  int v5; // edx
  ACCESS_MASK v6; // r9d
  NTSTATUS v7; // ebx
  BOOLEAN v8; // [rsp+58h] [rbp+10h] BYREF
  SECURITY_INFORMATION SecurityInformation; // [rsp+60h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  SecurityInformation = 0;
  v8 = 0;
  Handle = 0LL;
  if ( (*(_DWORD *)a2 & 2) == 0 )
  {
    return 0;
  }
  result = SeUtilSecurityInfoFromSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 8), &v8, &SecurityInformation);
  if ( result >= 0 )
  {
    v5 = ((SecurityInformation & 3) != 0 ? 0x80000 : 0) | 0x40000;
    if ( (SecurityInformation & 4) == 0 )
    {
      v5 = (SecurityInformation & 3) != 0 ? 0x80000 : 0;
    }
    v6 = v5 | 0x1000000;
    if ( (SecurityInformation & 8) == 0 )
    {
      v6 = v5;
    }
    result = ObOpenObjectByPointer(Object, 0x200u, 0LL, v6, IoDeviceObjectType, 0, &Handle);
    if ( result >= 0 )
    {
      v7 = ZwSetSecurityObject(Handle, SecurityInformation, *(PSECURITY_DESCRIPTOR *)(a2 + 8));
      ZwClose(Handle);
      return v7;
    }
  }
  return result;
}
