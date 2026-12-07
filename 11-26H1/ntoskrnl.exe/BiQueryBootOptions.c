/*
 * XREFs of BiQueryBootOptions
 * Callers:
 *     BiBindEfiBootManager
 *     BiExportEfiBootManager
 * Callees:
 *     BiAcquirePrivilege
 *     BiLogMessage
 *     BiReleasePrivilege
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryBootOptions
 */

__int64 __fastcall BiQueryBootOptions(_BOOT_OPTIONS **a1, ULONG *a2)
{
  NTSTATUS v4; // ebx
  unsigned int v5; // eax
  _BOOT_OPTIONS *Pool2; // rax
  _BOOT_OPTIONS *v7; // rdi
  NTSTATUS v9; // eax
  ULONG BootOptionsLength; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  *a2 = 0;
  v11 = 0LL;
  BootOptionsLength = 0;
  v4 = BiAcquirePrivilege(0x16u, (__int64)&v11);
  if ( v4 >= 0 )
  {
    v5 = ZwQueryBootOptions(0LL, &BootOptionsLength);
    v4 = v5;
    if ( v5 == -1073741789 )
    {
      Pool2 = (_BOOT_OPTIONS *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, BootOptionsLength, 'KDCB');
      v7 = Pool2;
      if ( !Pool2 )
      {
        v4 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_8:
        BiReleasePrivilege((__int64)&v11);
        return (unsigned int)v4;
      }
      v9 = ZwQueryBootOptions(Pool2, &BootOptionsLength);
      v4 = v9;
      if ( v9 < 0 )
      {
        BiLogMessage(4LL, (__int64)L"Failed to query boot options. Status: %x", (unsigned int)v9);
        ExFreePoolWithTag(v7, 'KDCB');
        goto LABEL_8;
      }
    }
    else
    {
      BiLogMessage(4LL, (__int64)L"Failed to query boot options. Status: %x", v5);
      if ( v4 < 0 )
      {
        goto LABEL_8;
      }
      v7 = 0LL;
    }
    *a2 = BootOptionsLength;
    *a1 = v7;
    goto LABEL_8;
  }
  return (unsigned int)v4;
}
