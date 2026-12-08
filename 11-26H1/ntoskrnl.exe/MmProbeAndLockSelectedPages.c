/*
 * XREFs of MmProbeAndLockSelectedPages
 * Callers:
 *     IopReadFileScatter
 *     IopWriteFileGather
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     MiFaultInProbeAddress
 *     MiLockPageLeafPageTable
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPrepare
 *     MiProbeLeafPteAccess
 *     MiProbeLockFrame
 *     MiProbePacketContended
 *     MiReadPteShadow
 *     MiSetProbePagesAhead
 *     MiUnlockProbePacketWorkingSet
 *     RtlRaiseStatus
 */

void __stdcall MmProbeAndLockSelectedPages(
        PMDL MemoryDescriptorList,
        PFILE_SEGMENT_ELEMENT SegmentArray,
        KPROCESSOR_MODE AccessMode,
        LOCK_OPERATION Operation)
{
  _QWORD *PoolMm; // rdi
  ULONG v9; // ecx
  size_t v10; // rsi
  int v11; // ebx
  unsigned __int64 *v12; // r12
  unsigned int v13; // r15d
  unsigned __int64 *i; // rsi
  __int64 v15; // rax
  unsigned int v16; // r14d
  int v17; // eax
  unsigned __int64 PteShadow; // rax
  int v19[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v23; // [rsp+60h] [rbp-A0h]
  __int64 *v24; // [rsp+68h] [rbp-98h]
  __int64 *v25; // [rsp+70h] [rbp-90h]
  unsigned __int64 v26; // [rsp+80h] [rbp-80h]
  __int64 *v27; // [rsp+88h] [rbp-78h]
  char v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+B8h] [rbp-48h]
  _KPROCESS *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v32; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v33; // [rsp+F8h] [rbp-8h]
  __int64 v34; // [rsp+100h] [rbp+0h]
  _BYTE P[4096]; // [rsp+110h] [rbp+10h] BYREF

  memset_0(&v21, 0, 0xB8uLL);
  PoolMm = P;
  v20 = 0LL;
  *(_QWORD *)&v20 = (2 * ((Operation != IoReadAccess) | 0x80000000000000LL)) | (AccessMode != 0);
  v9 = ((MemoryDescriptorList->ByteCount & 0xFFF) != 0) + (MemoryDescriptorList->ByteCount >> 12);
  v10 = v9;
  if ( v9 > 0x200 )
  {
    PoolMm = ExAllocatePoolMm(
               64LL,
               8LL * v9,
               1917873485LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !PoolMm )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
  }
  memmove(PoolMm, SegmentArray, v10 * 8);
  v11 = MiProbeAndLockPrepare((__int64)&v21, MemoryDescriptorList, *PoolMm, 1uLL, &v20);
  if ( v11 >= 0 )
  {
    v12 = &PoolMm[v10];
    v13 = 0;
    for ( i = PoolMm; i < v12; ++i )
    {
      v22 = *i;
      v23 = v22 + 1;
      v24 = (__int64 *)(((v22 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v25 = v24;
      *v27 = -1LL;
      if ( v22 >= 0x7FFFFFFF0000LL && AccessMode )
      {
        ++dword_140E2F140;
        v11 = -1073741819;
        break;
      }
      if ( (v29 & 1) == 0 || v22 < v32 || v22 > v33 )
      {
        v19[0] = 0;
        while ( 1 )
        {
          v17 = MiLockPageLeafPageTable((__int64)&v21);
          v11 = v17;
          if ( !v26 )
          {
            if ( v17 < 0 )
            {
              goto LABEL_24;
            }
            goto LABEL_22;
          }
          v11 = MiProbeLeafPteAccess((__int64)&v21, v19);
          if ( v11 < 0 )
          {
            goto LABEL_24;
          }
          if ( !v19[0] )
          {
            v31 = (v26 >> 12) & 0xFFFFFFFFFFLL;
            MiSetProbePagesAhead((__int64)&v21);
LABEL_22:
            v16 = 16;
            goto LABEL_13;
          }
          if ( v19[0] != 1 )
          {
            v11 = MiFaultInProbeAddress((__int64)&v21);
            if ( v11 < 0 )
            {
              break;
            }
          }
        }
        ++dword_140E2F144;
        break;
      }
      if ( v34 == -1 )
      {
        PteShadow = *v24;
        if ( (unsigned __int64)v24 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v24 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow((unsigned __int64)v24, *v24);
        }
        v15 = (PteShadow >> 12) & 0xFFFFFFFFFFLL;
      }
      else
      {
        v15 = v34 + ((v22 - v32) >> 12);
      }
      v31 = v15;
      v16 = 64;
LABEL_13:
      v11 = MiProbeLockFrame((__int64)&v21, 1LL);
      if ( v11 < 0 )
      {
        break;
      }
      ++v13;
      *v27++ = v31;
      if ( !(v13 % v16) && MiProbePacketContended((__int64)&v21) )
      {
        MiUnlockProbePacketWorkingSet((__int64)&v21);
        v29 &= ~1u;
        if ( KeGetCurrentIrql() == 2 )
        {
          v28 = 17;
          MiLockWorkingSetSharedAtDpc((__int64)v30);
        }
        else
        {
          v28 = MiLockWorkingSetShared(v30);
        }
      }
    }
LABEL_24:
    MiProbeAndLockComplete(&v21, v11, 7);
  }
  if ( PoolMm != (_QWORD *)P )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  if ( v11 < 0 )
  {
    RtlRaiseStatus(v11);
  }
}
