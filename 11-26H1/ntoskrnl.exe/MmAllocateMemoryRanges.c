/*
 * XREFs of MmAllocateMemoryRanges
 * Callers:
 *     IopLiveDumpAllocateIoSpaceRanges
 *     MiAllocateUserPhysicalRanges
 * Callees:
 *     ExFreePoolWithTag
 *     MiAddRun
 *     MiGetHugeRange
 *     MiGetNextPageColor
 *     MiInitializePageColorBase
 *     MiPartitionObjectToPartition
 *     MiReleaseMemoryRuns
 *     MmGetNextNode
 *     PsDereferencePartition
 */

__int64 __fastcall MmAllocateMemoryRanges(__int64 a1)
{
  bool v1; // zf
  unsigned int v3; // ecx
  int v4; // eax
  int v5; // r13d
  unsigned int v6; // ebx
  int v7; // r12d
  ULONG_PTR *v8; // rax
  ULONG_PTR v9; // rdi
  int v10; // r15d
  unsigned __int64 i; // rcx
  unsigned int NextPageColor; // eax
  int HugeRange; // eax
  __int64 v14; // rdi
  unsigned int NextNode; // eax
  __int64 v16; // rsi
  ULONG_PTR v17; // rdi
  unsigned __int64 v18; // rcx
  _QWORD v20[2]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v21; // [rsp+30h] [rbp-39h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-31h]
  __int64 v23; // [rsp+48h] [rbp-21h]
  __int64 v24; // [rsp+50h] [rbp-19h]
  __int64 v25[13]; // [rsp+58h] [rbp-11h] BYREF
  char v26; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v27; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int64 v28; // [rsp+E0h] [rbp+77h]
  ULONG_PTR *v29; // [rsp+E8h] [rbp+7Fh]

  v1 = *(_DWORD *)a1 == 1;
  v20[1] = 0LL;
  v26 = 0;
  v21 = 0LL;
  *(_OWORD *)P = 0LL;
  v24 = 0LL;
  if ( !v1 )
  {
    return 3221225485LL;
  }
  v3 = *(_DWORD *)(a1 + 4);
  if ( v3 >= 8 || !*(_QWORD *)(a1 + 16) )
  {
    return 3221225485LL;
  }
  v4 = *(_DWORD *)(a1 + 32);
  v5 = (unsigned __int16)KeNumberNodes;
  if ( v4 >= 0 )
  {
    v5 = 1;
  }
  v6 = v4 & 0x7FFFFFFF;
  if ( v4 >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 32);
  }
  if ( v6 >= (unsigned __int16)KeNumberNodes )
  {
    return 3221225485LL;
  }
  if ( KeGetCurrentIrql() )
  {
    return 3221225485LL;
  }
  if ( (v3 & 1) == 0 )
  {
    return 3221225485LL;
  }
  if ( *(_QWORD *)(a1 + 24) != 0x40000000LL )
  {
    return 3221225485LL;
  }
  v7 = (v3 & 2) != 0 ? 0x30 : 0;
  v8 = MiPartitionObjectToPartition(*(ULONG_PTR ***)(a1 + 8), 0, &v26);
  v29 = v8;
  if ( !v8 )
  {
    return 3221225485LL;
  }
  v9 = v8[2];
  MiInitializePageColorBase(0LL, 0, v6 + 1, (__int64)v20);
  v23 = a1;
  v20[0] = v9 + 56320LL * v6 + 14128;
  LODWORD(v27) = 0;
  v10 = 0;
  for ( i = 0LL; ; i = v18 + 1 )
  {
    v28 = i;
    if ( i >= *(_QWORD *)(a1 + 16) )
    {
      break;
    }
    NextPageColor = MiGetNextPageColor((__int64)v20);
    HugeRange = MiGetHugeRange((__int64)v29, NextPageColor, v7 + 4096);
    v14 = HugeRange & 0x3FFFFF;
    if ( (HugeRange & 0x3FFFFF) != 0 )
    {
      v10 = MiAddRun(&v21, HugeRange);
      if ( v10 < 0 )
      {
        v27 = v14 << 30;
        v25[2] = (__int64)&v27;
        v25[1] = 0LL;
        v25[4] = 0LL;
        v25[0] = 1LL;
        v25[3] = a1;
        MiReleaseMemoryRuns(v25, 0);
LABEL_24:
        if ( (*(_DWORD *)(a1 + 4) & 4) != 0 )
        {
          if ( v21 )
          {
            v10 = 0;
          }
        }
        else
        {
          MiReleaseMemoryRuns(&v21, 0);
        }
        break;
      }
      v18 = v28;
    }
    else
    {
      if ( !--v5 )
      {
        v10 = -1073741670;
        goto LABEL_24;
      }
      NextNode = MmGetNextNode(v6, (int *)&v27);
      v16 = 56320LL * NextNode;
      v17 = v29[2];
      MiInitializePageColorBase(0LL, 0, NextNode + 1, (__int64)v20);
      v18 = v28 - 1;
      v20[0] = v16 + v17 + 14128;
    }
  }
  if ( v26 )
  {
    PsDereferencePartition(v29[32]);
  }
  if ( v10 >= 0 )
  {
    *(PVOID *)(a1 + 48) = P[1];
    *(_QWORD *)(a1 + 40) = v21;
    return 0LL;
  }
  else
  {
    if ( P[1] )
    {
      ExFreePoolWithTag(P[1], 0);
    }
    return 3221225626LL;
  }
}
