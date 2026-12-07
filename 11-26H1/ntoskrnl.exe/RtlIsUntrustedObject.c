/*
 * XREFs of RtlIsUntrustedObject
 * Callers:
 *     SeGetImageRequiredSigningLevel
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObQuerySecurityObject
 *     ZwQuerySecurityObject
 */

NTSTATUS RtlIsUntrustedObject(HANDLE Handle, PVOID Object, PBOOLEAN IsUntrustedObject)
{
  char v6; // si
  __int16 *Pool2; // rdi
  NTSTATUS result; // eax
  NTSTATUS SecurityObject; // ebx
  __int16 v10; // ax
  __int64 v11; // rax
  _BYTE *v12; // rax
  unsigned int v13; // r8d
  unsigned int v14; // edx
  _BYTE *v15; // rcx
  int v16; // eax
  ULONG NumberOfBytes[4]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE SecurityDescriptor[128]; // [rsp+40h] [rbp-B8h] BYREF

  *IsUntrustedObject = 1;
  NumberOfBytes[0] = 0;
  if ( Object )
  {
    if ( !Handle )
    {
      v6 = 0;
      Pool2 = (__int16 *)SecurityDescriptor;
      result = ObQuerySecurityObject((__int64)Object, 16, (__int64)SecurityDescriptor, 124, NumberOfBytes);
      SecurityObject = result;
      if ( result >= 0 )
      {
        goto LABEL_8;
      }
      if ( result != STATUS_BUFFER_TOO_SMALL )
      {
        return result;
      }
      Pool2 = (__int16 *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, NumberOfBytes[0], 'bPtR');
      if ( Pool2 )
      {
        v6 = 1;
        SecurityObject = ObQuerySecurityObject((__int64)Object, 16, (__int64)Pool2, 124, NumberOfBytes);
        if ( SecurityObject >= 0 )
        {
          goto LABEL_8;
        }
LABEL_32:
        ExFreePoolWithTag(Pool2, 0);
        return SecurityObject;
      }
      return STATUS_NO_MEMORY;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( !Handle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = ZwQuerySecurityObject(Handle, 0x10u, SecurityDescriptor, 0x7Cu, NumberOfBytes);
  SecurityObject = result;
  if ( result >= 0 )
  {
    v6 = 0;
    Pool2 = (__int16 *)SecurityDescriptor;
    goto LABEL_8;
  }
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = (__int16 *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, NumberOfBytes[0], 'bPtR');
    if ( !Pool2 )
    {
      return STATUS_NO_MEMORY;
    }
    SecurityObject = ZwQuerySecurityObject(Handle, 0x10u, Pool2, 0x7Cu, NumberOfBytes);
    if ( SecurityObject < 0 )
    {
      goto LABEL_32;
    }
    v6 = 1;
LABEL_8:
    v10 = Pool2[1];
    if ( (v10 & 0x10) != 0 )
    {
      if ( v10 >= 0 )
      {
        v12 = (_BYTE *)*((_QWORD *)Pool2 + 3);
      }
      else
      {
        v11 = *((unsigned int *)Pool2 + 3);
        if ( !(_DWORD)v11 )
        {
          goto LABEL_23;
        }
        v12 = (char *)Pool2 + v11;
      }
      if ( v12 )
      {
        v13 = 0;
LABEL_14:
        v14 = 0;
        v15 = v12 + 8;
        while ( v14 < *((unsigned __int16 *)v12 + 2) )
        {
          if ( v14 >= v13 && *v15 == 17 )
          {
            if ( !v15 )
            {
              break;
            }
            v13 = v14;
            if ( (v15[1] & 8) != 0 )
            {
              goto LABEL_14;
            }
            v16 = (unsigned __int8)v15[9];
            if ( !(_BYTE)v16 || *(_DWORD *)&v15[4 * (v16 - 1) + 16] < 0x2000u )
            {
              goto LABEL_24;
            }
            break;
          }
          ++v14;
          v15 += *((unsigned __int16 *)v15 + 1);
        }
      }
    }
LABEL_23:
    *IsUntrustedObject = 0;
LABEL_24:
    if ( !v6 )
    {
      return SecurityObject;
    }
    goto LABEL_32;
  }
  return result;
}
