/*
 * XREFs of MiComputeMemoryNodeProcessorAssignments
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExAllocatePoolMm
 *     KeFindFirstSetRightGroupAffinity
 *     KeQueryNodeActiveAffinity
 *     KeQueryNodeActiveAffinity2
 *     memmove
 *     MiReassignProcessorsToMemoryOnlyNodes
 *     MxInstallMoreMemory
 */

__int64 MiComputeMemoryNodeProcessorAssignments()
{
  unsigned int v0; // ebx
  int v1; // r14d
  int v2; // r15d
  __int64 v3; // rdi
  USHORT v4; // si
  _GROUP_AFFINITY *PoolMm; // rbp
  unsigned int v6; // r13d
  unsigned int v7; // r14d
  unsigned __int64 Mask; // r12
  __int64 v9; // r13
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int16 v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rax
  __int16 v16; // cx
  int v17; // r14d
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // ebp
  unsigned int v22; // esi
  unsigned int i; // ebx
  __int64 v24; // rdi
  __int64 result; // rax
  int v26; // [rsp+20h] [rbp-68h]
  unsigned int v27; // [rsp+24h] [rbp-64h]
  _GROUP_AFFINITY v28; // [rsp+28h] [rbp-60h] BYREF
  unsigned int GroupAffinitiesRequired; // [rsp+90h] [rbp+8h] BYREF
  USHORT v30; // [rsp+98h] [rbp+10h] BYREF
  int v31; // [rsp+A0h] [rbp+18h]
  int v32; // [rsp+A8h] [rbp+20h]

  v32 = 0;
  v0 = 0;
  v26 = 0;
  v1 = 0;
  v27 = 0;
  v2 = 0;
  if ( KeNumberNodes )
  {
    do
    {
      v30 = 0;
      LOWORD(GroupAffinitiesRequired) = 0;
      v3 = *(_QWORD *)(384LL * v0 + qword_140E2DA78 + 376);
      KeQueryNodeActiveAffinity2(v0, 0LL, 0, (PUSHORT)&GroupAffinitiesRequired);
      v4 = GroupAffinitiesRequired;
      v31 = (unsigned __int16)GroupAffinitiesRequired;
      if ( (_WORD)GroupAffinitiesRequired )
      {
        if ( (_WORD)GroupAffinitiesRequired == 1 )
        {
          PoolMm = (_GROUP_AFFINITY *)(v3 + 48);
        }
        else
        {
          PoolMm = (_GROUP_AFFINITY *)ExAllocatePoolMm(
                                        64LL,
                                        16LL * (unsigned __int16)GroupAffinitiesRequired,
                                        1632069965LL,
                                        v0 | 0x80000000);
        }
        if ( PoolMm )
        {
          KeQueryNodeActiveAffinity2(v0, PoolMm, v4, &v30);
        }
        else
        {
          v4 = 1;
          v31 = 1;
          PoolMm = (_GROUP_AFFINITY *)(v3 + 48);
          KeQueryNodeActiveAffinity(v0, (PGROUP_AFFINITY)(v3 + 48), (PUSHORT)&GroupAffinitiesRequired);
        }
      }
      else
      {
        v4 = 1;
        v31 = 1;
        PoolMm = (_GROUP_AFFINITY *)(v3 + 48);
      }
      v6 = v4;
      v7 = 0;
      GroupAffinitiesRequired = v4;
      if ( !v4 )
      {
        goto LABEL_21;
      }
      do
      {
        v28 = PoolMm[v7];
        Mask = v28.Mask;
        if ( v28.Mask )
        {
          v9 = 0LL;
          do
          {
            v10 = KiProcessorBlock[(unsigned int)KeFindFirstSetRightGroupAffinity(&v28.Mask)];
            v11 = (*(_BYTE *)(v10 + 35488) != 1) + 1LL;
            ++*(_WORD *)(v3 + 2 * v11 + 18);
            ++word_140E2DA6A[v11];
            v12 = *(_QWORD *)(v10 + 200);
            Mask &= ~v12;
            v28.Mask = Mask;
            if ( (v12 & v9) == 0 )
            {
              ++*(_WORD *)(v3 + 2 * v11 + 24);
              ++word_140E2DA70[v11];
              v9 |= *(_QWORD *)(v10 + 36640);
            }
          }
          while ( Mask );
          v6 = GroupAffinitiesRequired;
        }
        ++v7;
      }
      while ( v7 < v6 );
      v0 = v27;
      v13 = 0;
      v4 = v31;
      v14 = 0;
      v2 = v26;
      do
      {
        v15 = v14++;
        v16 = v13 + __popcnt(PoolMm[v15].Mask);
        v13 = v16;
      }
      while ( v14 < v6 );
      if ( v16 )
      {
        v1 = v32;
      }
      else
      {
LABEL_21:
        v17 = v32;
        *(_WORD *)(v3 + 32) |= 1u;
        v1 = v17 + 1;
        v32 = v1;
      }
      v18 = KeNodeBlock[(unsigned __int16)v0];
      if ( !v18 || (v19 = *(_DWORD *)(v18 + 64)) == 0 )
      {
        v19 = 1;
      }
      *(_DWORD *)(v3 + 8) = v19;
      *(_DWORD *)(v3 + 12) = v2;
      v2 += v19;
      v20 = (unsigned __int16)KeNumberNodes;
      *(_QWORD *)v3 = PoolMm;
      *(_WORD *)(v3 + 16) = v4;
      word_140E2DA68 += v4;
      *(_DWORD *)(v3 + 44) = v0++;
      v26 = v2;
      v27 = v0;
    }
    while ( v0 < v20 );
  }
  dword_140E2DA60 = v2;
  qword_140E2DA58 = (__int64)ExAllocatePoolMm(
                               64LL,
                               16LL * (unsigned __int16)word_140E2DA68,
                               1632069965LL,
                               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !qword_140E2DA58 )
  {
    MxInstallMoreMemory(52);
  }
  v21 = (unsigned __int16)KeNumberNodes;
  v22 = 0;
  for ( i = 0; i < v21; v22 += *(unsigned __int16 *)(v24 + 16) )
  {
    v24 = *(_QWORD *)(384LL * i + qword_140E2DA78 + 376);
    memmove((void *)(qword_140E2DA58 + 16LL * v22), *(const void **)v24, 16LL * *(unsigned __int16 *)(v24 + 16));
    ++i;
  }
  if ( v1 )
  {
    MiReassignProcessorsToMemoryOnlyNodes();
  }
  result = 0x10000000000LL;
  MiFlags |= 0x10000000000uLL;
  return result;
}
