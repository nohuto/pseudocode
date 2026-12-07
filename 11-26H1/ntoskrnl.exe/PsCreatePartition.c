/*
 * XREFs of PsCreatePartition
 * Callers:
 *     MiInitializePartitionSpecialPurposeMemory
 *     NtCreatePartition
 *     PspInitializeSystemPartitionPhase0
 * Callees:
 *     ObCloseHandle
 *     PsDereferencePartition
 *     PspAllocatePartition
 *     PsReferencePartitionByHandle
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PsCreatePartition(
        ULONG_PTR a1,
        HANDLE *a2,
        int a3,
        volatile void *a4,
        KPROCESSOR_MODE PreviousMode,
        int a6)
{
  __int64 ULong64FromUser; // rax
  int v11; // edi
  HANDLE *p_Handle; // r14
  HANDLE Handle; // [rsp+48h] [rbp-50h] BYREF
  HANDLE *v15; // [rsp+50h] [rbp-48h] BYREF
  volatile signed __int64 *v16; // [rsp+58h] [rbp-40h] BYREF

  v15 = 0LL;
  Handle = 0LL;
  v16 = 0LL;
  if ( PreviousMode
    && (ULong64FromUser = RtlReadULong64FromUser((__int64)a2), RtlWriteULong64ToUser(a2, ULong64FromUser), a6) )
  {
    v11 = -1073741811;
  }
  else if ( SeSinglePrivilegeCheck(SeLockMemoryPrivilege, PreviousMode) )
  {
    if ( !a1 || (v11 = PsReferencePartitionByHandle(a1, 2u, PreviousMode, 'pCsP', &v16), v11 >= 0) )
    {
      p_Handle = &Handle;
      if ( (a6 & 1) != 0 )
      {
        p_Handle = 0LL;
      }
      v11 = PspAllocatePartition(a4, a3, PreviousMode, v16, a6, &v15, (__int64)p_Handle);
      if ( v11 >= 0 )
      {
        if ( p_Handle )
        {
          PsDereferencePartition((__int64)v15);
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(a2, (__int64)Handle);
          }
          else
          {
            *a2 = Handle;
          }
        }
        else
        {
          PspSystemPartition = v15;
        }
      }
    }
  }
  else
  {
    v11 = -1073741727;
  }
  if ( v16 )
  {
    PsDereferencePartition((__int64)v16);
  }
  return (unsigned int)v11;
}
