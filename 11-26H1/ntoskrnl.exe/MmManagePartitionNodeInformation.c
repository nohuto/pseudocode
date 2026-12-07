/*
 * XREFs of MmManagePartitionNodeInformation
 * Callers:
 *     NtManagePartition
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiGetPartitionNodeInformation
 *     MiModeCopyExceptionFilterEx
 *     MmGetCurrentProcessorColor
 *     ProbeForWrite
 *     RtlCopyToUser
 */

__int64 __fastcall MmManagePartitionNodeInformation(__int64 *a1, unsigned int *a2, char a3)
{
  void *v6; // rsi
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r15
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  unsigned __int64 *v12; // r12
  __int64 v13; // rax
  unsigned int v14; // ebx
  unsigned __int64 *v15; // rdi
  __int64 v16; // r15
  __int64 v18; // [rsp+20h] [rbp-38h]

  v6 = 0LL;
  if ( a2[1] || (v8 = *a2, (_DWORD)v8 != (unsigned __int16)KeNumberNodes) )
  {
    v7 = -1073741811;
    goto LABEL_15;
  }
  v9 = 72 * v8;
  v18 = 72 * v8;
  if ( a3 )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(v8);
    PoolMm = ExAllocatePoolMm(64LL, v9, 1766746445LL, CurrentProcessorColor | 0x80000000);
    v6 = PoolMm;
    if ( !PoolMm )
    {
      v7 = -1073741670;
      goto LABEL_15;
    }
    v12 = (unsigned __int64 *)PoolMm;
  }
  else
  {
    v12 = (unsigned __int64 *)*((_QWORD *)a2 + 1);
  }
  v7 = 0;
  v13 = *a1;
  v14 = 0;
  if ( *a2 )
  {
    v15 = v12;
    v16 = v13;
    do
    {
      MiGetPartitionNodeInformation(v16, v14, v15);
      v15 += 9;
      ++v14;
    }
    while ( v14 < *a2 );
    v7 = 0;
    v9 = v18;
  }
  if ( a3 )
  {
    ProbeForWrite(*((volatile void **)a2 + 1), v9, 8u);
    RtlCopyToUser(*((volatile void **)a2 + 1), v12, v9);
  }
LABEL_15:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v7;
}
