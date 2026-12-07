/*
 * XREFs of BiEnumerateBootEntries
 * Callers:
 *     BiBuildIdentifierList
 * Callees:
 *     BiAcquirePrivilege
 *     BiLogMessage
 *     BiReleasePrivilege
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwEnumerateBootEntries
 */

__int64 __fastcall BiEnumerateBootEntries(_QWORD *a1, ULONG *a2)
{
  NTSTATUS v4; // edi
  PVOID Pool2; // rax
  void *v6; // rbx
  NTSTATUS v7; // eax
  char v9; // si
  ULONG BufferLength; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  BufferLength = 0;
  v4 = BiAcquirePrivilege(0x16u, (__int64)&v11);
  if ( v4 < 0 )
  {
    v6 = 0LL;
    v9 = 0;
  }
  else
  {
    BufferLength = 0x2000;
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x2000uLL, 'KDCB');
    v6 = Pool2;
    if ( !Pool2 )
    {
      BufferLength = 0;
    }
    while ( 1 )
    {
      v7 = ZwEnumerateBootEntries(Pool2, &BufferLength);
      v4 = v7;
      if ( v7 != STATUS_BUFFER_TOO_SMALL )
      {
        break;
      }
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 'KDCB');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, BufferLength, 'KDCB');
      v6 = Pool2;
      if ( !Pool2 )
      {
        v4 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_11;
      }
    }
    if ( v7 >= 0 )
    {
      *a2 = BufferLength;
      *a1 = v6;
LABEL_11:
      BiReleasePrivilege((__int64)&v11);
      return (unsigned int)v4;
    }
    v9 = 1;
    BiLogMessage(4LL, (__int64)L"Failed to enumerate boot entries. Status: %x", (unsigned int)v7);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'KDCB');
  }
  if ( v9 )
  {
    goto LABEL_11;
  }
  return (unsigned int)v4;
}
