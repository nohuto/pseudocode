/*
 * XREFs of BiQueryBootEntryOrder
 * Callers:
 *     BiAddBootEntryToNvramDisplayOrder
 *     BiBindEfiBootManager
 *     BiExportEfiBootManager
 *     BiRemoveBootEntryFromNvramDisplayOrder
 * Callees:
 *     BiAcquirePrivilege
 *     BiLogMessage
 *     BiReleasePrivilege
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryBootEntryOrder
 */

__int64 __fastcall BiQueryBootEntryOrder(ULONG **a1, ULONG *a2)
{
  NTSTATUS v4; // ebx
  unsigned int v5; // eax
  ULONG *v6; // rdi
  ULONG *Pool2; // rax
  NTSTATUS v9; // eax
  ULONG Count; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  Count = 0;
  v4 = BiAcquirePrivilege(0x16u, (__int64)&v11);
  if ( v4 >= 0 )
  {
    v5 = ZwQueryBootEntryOrder(0LL, &Count);
    v4 = v5;
    if ( v5 == -1073741789 )
    {
      Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 4LL * Count, 'KDCB');
      v6 = Pool2;
      if ( !Pool2 )
      {
        v4 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_6;
      }
      v9 = ZwQueryBootEntryOrder(Pool2, &Count);
      v4 = v9;
      if ( v9 < 0 )
      {
        BiLogMessage(4LL, (__int64)L"Failed to query boot entry order. Status: %x", (unsigned int)v9);
        ExFreePoolWithTag(v6, 'KDCB');
        goto LABEL_6;
      }
    }
    else
    {
      BiLogMessage(4LL, (__int64)L"Failed to query boot entry order. Status: %x", v5);
      if ( v4 < 0 )
      {
LABEL_6:
        BiReleasePrivilege((__int64)&v11);
        return (unsigned int)v4;
      }
      v6 = 0LL;
    }
    *a2 = Count;
    *a1 = v6;
    goto LABEL_6;
  }
  return (unsigned int)v4;
}
