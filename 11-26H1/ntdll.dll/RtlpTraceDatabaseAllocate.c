/*
 * XREFs of RtlpTraceDatabaseAllocate
 * Callers:
 *     RtlpTraceDatabaseInternalAdd
 *     RtlTraceDatabaseCreate
 * Callees:
 *     ZwAllocateVirtualMemory
 */

PVOID __fastcall RtlpTraceDatabaseAllocate(ULONG_PTR a1)
{
  NTSTATUS v1; // eax
  __int64 v2; // rcx
  PVOID v4; // [rsp+40h] [rbp+8h] BYREF
  ULONG_PTR v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = a1;
  v4 = 0LL;
  v1 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v4, 0LL, &v5, 0x3000u, 4u);
  v2 = 0LL;
  if ( v1 >= 0 )
  {
    return v4;
  }
  return (PVOID)v2;
}
