/*
 * XREFs of MmManagePartitionCharges
 * Callers:
 *     NtManagePartition
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     MiManagePartitionCharges
 *     MiModeCopyExceptionFilterEx
 *     MmGetCurrentProcessorColor
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MmManagePartitionCharges(__int64 *a1, int *a2, __int64 a3, KPROCESSOR_MODE a4)
{
  int v7; // r11d
  __int64 v8; // rbx
  __int64 v10; // rcx
  _DWORD *v11; // rsi
  _DWORD *v12; // rdi
  __int64 v13; // r15
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  int v16; // r9d
  __int64 v17; // rdx
  unsigned int v18; // r8d
  int v19; // ecx
  int v20; // ebx

  v7 = *a2;
  if ( !*a2 || ((v7 - 1) & v7) != 0 || (v7 & 0xFFFFFFFC) != 0 )
  {
    return 3221225485LL;
  }
  v8 = *a1;
  if ( (v7 & 2) != 0 && !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, a4) )
  {
    return 3221225569LL;
  }
  v10 = (unsigned int)a2[1];
  if ( (unsigned int)(v10 - 1) > 0x1E )
  {
    return 3221225485LL;
  }
  v11 = (_DWORD *)(a3 + 8);
  if ( a4 )
  {
    v13 = 40 * v10;
    CurrentProcessorColor = MmGetCurrentProcessorColor(v10);
    PoolMm = ExAllocatePoolMm(64LL, v13, 1632135501LL, CurrentProcessorColor | 0x80000000);
    v12 = PoolMm;
    if ( !PoolMm )
    {
      return 3221225626LL;
    }
    if ( ((unsigned __int8)v11 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(PoolMm, v11, v13);
  }
  else
  {
    v12 = v11;
    v13 = 0LL;
  }
  v16 = 0;
  v17 = 0LL;
  v18 = a2[1];
  if ( v18 )
  {
    do
    {
      v19 = v12[10 * v17];
      if ( v19 >= 2 )
      {
        break;
      }
      if ( ((1 << v19) & v16) != 0 )
      {
        break;
      }
      v16 |= 1 << v19;
      v17 = (unsigned int)(v17 + 1);
    }
    while ( (unsigned int)v17 < v18 );
  }
  if ( (unsigned int)v17 >= v18 )
  {
    v20 = MiManagePartitionCharges(v8, *a2, v18, (__int64)v12);
    if ( v20 >= 0 && a4 && *a2 == 1 )
    {
      ProbeForWrite(v11, v13, 8u);
      RtlCopyToUser(v11, v12, v13);
    }
  }
  else
  {
    v20 = -1073741811;
  }
  if ( v12 != v11 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  return (unsigned int)v20;
}
