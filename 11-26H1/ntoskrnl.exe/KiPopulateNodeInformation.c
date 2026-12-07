/*
 * XREFs of KiPopulateNodeInformation
 * Callers:
 *     KiPerformGroupConfiguration
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiAllocateKNode
 *     KiQueryNodeCapacity
 *     KiQueryProximityNode
 *     MmGetChannelInformation
 */

void __fastcall KiPopulateNodeInformation(_DWORD *a1, int *a2)
{
  int *v2; // r13
  _DWORD *v3; // r15
  char *KNode; // rax
  unsigned __int16 i; // bx
  unsigned __int16 v6; // cx
  int v7; // r12d
  int v8; // esi
  unsigned __int16 j; // bx
  _WORD *v10; // rcx
  _DWORD *v11; // rdi
  _WORD *v12; // r14
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // bx
  unsigned __int16 v15; // di
  __int64 k; // r14
  unsigned __int16 m; // bx
  unsigned __int16 v18; // r9
  int ChannelInformation; // eax
  unsigned int n; // ecx
  char v21; // r9
  PVOID v22; // rcx
  unsigned __int16 v23; // r8
  __int64 v24; // r10
  __int64 v25; // rax
  int v26; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+38h] [rbp-20h] BYREF
  size_t v28[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v31; // [rsp+B8h] [rbp+60h] BYREF

  v2 = a2;
  v3 = a1;
  v31 = 0;
  v26 = 0;
  v28[0] = 0LL;
  KiQueryNodeCapacity(0LL);
  KNode = KiAllocateKNode(
            0,
            ((unsigned int)(unsigned __int16)KiMaximumSubNodeSize - 1) / (unsigned __int16)KiMaximumSubNodeSize,
            KeNodeBlock[0]);
  if ( !KNode )
  {
    goto LABEL_40;
  }
  KeNodeBlock[0] = (__int64)KNode;
  for ( i = 1; ; ++i )
  {
    *((_WORD *)KNode + 4) = 0;
    v6 = KeNumberNodes;
    if ( i >= (unsigned __int16)KeNumberNodes )
    {
      break;
    }
    KiQueryNodeCapacity(i);
    KNode = KiAllocateKNode(
              i,
              ((unsigned int)(unsigned __int16)KiMaximumSubNodeSize - 1) / (unsigned __int16)KiMaximumSubNodeSize,
              0LL);
    KeNodeBlock[i] = (__int64)KNode;
    if ( !KNode )
    {
      goto LABEL_40;
    }
  }
  v7 = 0;
  v8 = 0;
  for ( j = 0; j < (unsigned __int16)KeNumberNodes; ++j )
  {
    v10 = (_WORD *)KeNodeBlock[j];
    v11 = v10 + 2;
    v7 += (unsigned __int16)v10[4];
    v12 = v10 + 1;
    if ( KiNumaQueryProximityId )
    {
      guard_dispatch_icall_no_overrides(j, v10 + 2, &v31);
      KiQueryProximityNode(v31, (__int64)v12);
      if ( *v11 == v31 )
      {
        ++v8;
      }
    }
    else
    {
      v8 = 1;
      *v11 = 0;
      *v12 = *v10;
    }
    v6 = KeNumberNodes;
  }
  if ( v6 > 1u )
  {
    KeNodeDistance = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v6 * (unsigned int)v6, '  eK');
    if ( !KeNodeDistance )
    {
LABEL_40:
      KeBugCheckEx(0x32u, 0xFFFFFFFFC000009AuLL, 0LL, 0LL, 0LL);
    }
  }
  v13 = KeNumberNodes;
  v14 = 0;
  if ( KeNumberNodes )
  {
    do
    {
      v15 = 0;
      for ( k = KeNodeBlock[v14]; v15 < v13; ++v15 )
      {
        guard_dispatch_icall_no_overrides(v14, v15, &v26);
        v13 = KeNumberNodes;
        *((_DWORD *)KeNodeDistance + v15 + v14 * (unsigned __int16)KeNumberNodes) = v26;
        if ( v14 != v15 && v26 != 0xFFFF )
        {
          *(_BYTE *)(k + 10) |= 4u;
        }
      }
      ++v14;
    }
    while ( v14 < v13 );
    v2 = a2;
    v3 = a1;
  }
  P = 0LL;
  for ( m = 0; ; ++m )
  {
    v18 = KeNumberNodes;
    if ( m >= (unsigned __int16)KeNumberNodes )
    {
      break;
    }
    if ( *(_WORD *)KeNodeBlock[m] == *(_WORD *)(KeNodeBlock[m] + 2) )
    {
      ChannelInformation = MmGetChannelInformation(0, m, &P, v28);
      if ( ChannelInformation < 0 )
      {
        KeBugCheckEx(0x32u, ChannelInformation, 0LL, 0LL, 0LL);
      }
      for ( n = 0; ; ++n )
      {
        v21 = 1;
        if ( n >= v28[0] / 0x28 )
        {
          break;
        }
        if ( *((_QWORD *)P + 5 * n + 1) )
        {
          v21 = 0;
          break;
        }
      }
      v22 = P;
      *(_BYTE *)(KeNodeBlock[m] + 10) = v21 | *(_BYTE *)(KeNodeBlock[m] + 10) & 0xFE;
      ExFreePoolWithTag(v22, 0);
      P = 0LL;
    }
  }
  v23 = 0;
  if ( KeNumberNodes )
  {
    do
    {
      v24 = KeNodeBlock[v23];
      v25 = *(unsigned __int16 *)(v24 + 2);
      if ( *(_WORD *)v24 != (_WORD)v25 )
      {
        *(_BYTE *)(v24 + 10) ^= (*(_BYTE *)(KeNodeBlock[v25] + 10) ^ *(_BYTE *)(v24 + 10)) & 1;
      }
      ++v23;
    }
    while ( v23 < v18 );
    v2 = a2;
  }
  *v3 = v7;
  *v2 = v8;
}
