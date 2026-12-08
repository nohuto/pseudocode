/*
 * XREFs of MiSectionProtectGetCharges
 * Callers:
 *     MiSetProtectionOnSection
 * Callees:
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiChargeCommit
 *     MiChargeFullProcessCommitment
 *     MiCommitPageTablesForVad
 *     MiComputePageCommitment
 *     MiCountSharedPages
 *     MiGetProcessPartition
 *     MiGetPteAddress
 *     MiMakeProtectionMask
 *     MiReadVadFlags
 *     MiReadVadFlags2
 *     MiReturnCommit
 *     MiReturnFullProcessCommitment
 *     MiVadPureReserve
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MiSectionProtectGetCharges(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rdi
  __int64 v6; // rcx
  unsigned int v7; // r10d
  int ProtectionMask; // eax
  unsigned __int64 PteAddress; // r12
  unsigned __int64 v10; // r11
  __int64 v11; // rax
  unsigned __int64 v12; // r11
  ULONG_PTR v13; // rbp
  ULONG_PTR *v14; // r15
  unsigned __int64 v15; // r13
  __int64 v16; // rcx
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rsi
  ULONG_PTR *ProcessPartition; // rax
  unsigned __int64 v20; // rax
  ULONG_PTR *v21; // r12
  unsigned __int64 v22; // rax
  __int64 result; // rax
  unsigned __int64 v24; // r11
  int v25; // r12d
  struct _KTHREAD *CurrentThread; // rcx
  int v27; // r13d
  __int64 v28; // r13
  unsigned __int64 v29; // r13
  int v30; // [rsp+80h] [rbp+8h]
  __int64 v31; // [rsp+80h] [rbp+8h]
  ULONG_PTR *v34; // [rsp+98h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  if ( (MiReadVadFlags(v3) & 0x1C) == 8
    && (MiReadVadFlags2(v6) & 0x20) != 0
    && (unsigned int)(*(_DWORD *)(***(_QWORD ***)(v3 + 80) + 8LL) << 12)
     + ((*(unsigned int *)(v3 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 32) << 32)) << 12) <= v24 )
  {
    return 3221225541LL;
  }
  ProtectionMask = MiMakeProtectionMask(v7);
  if ( ProtectionMask == -1 )
  {
    return 3221225541LL;
  }
  *(_DWORD *)(a1 + 56) = ProtectionMask;
  *(_DWORD *)(a1 + 60) = ProtectionMask;
  if ( (ProtectionMask & 5) == 5 )
  {
    *(_BYTE *)(a1 + 89) = 1;
    *(_DWORD *)(a1 + 60) = ProtectionMask & 0xFFFFFFFE;
  }
  PteAddress = MiGetPteAddress(a2);
  v11 = MiGetPteAddress(v10);
  v13 = *(_QWORD *)(a1 + 8);
  v14 = 0LL;
  v15 = v11;
  *(_QWORD *)(a1 + 48) = v11;
  LODWORD(v11) = *(_DWORD *)(a1 + 68);
  *(_QWORD *)(a1 + 40) = PteAddress;
  v30 = v11;
  *(_QWORD *)(a1 + 16) = v13 + 1024;
  v16 = *(_QWORD *)(v13 + 1040);
  v34 = 0LL;
  if ( !*(_QWORD *)(v16 + 1192)
    || !(*(unsigned int *)(v3 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 34) << 32))
    || (MiComputePageCommitment(a2, v12, v3, &v34, 0LL), (v14 = v34) == 0LL)
    || (result = MiChargeFullProcessCommitment(v13, (unsigned __int64)v34), (int)result >= 0) )
  {
    v17 = 0LL;
    v18 = 0LL;
    ProcessPartition = (ULONG_PTR *)MiGetProcessPartition(v13);
    v34 = ProcessPartition;
    *(_QWORD *)a1 = ProcessPartition;
    *(_QWORD *)(a1 + 72) = v14;
    if ( *(_BYTE *)(a1 + 89) )
    {
      v20 = MiCountSharedPages(v3, PteAddress, v15);
      v18 = v20;
      if ( v30 )
      {
        v28 = v15 - PteAddress;
        v21 = v34;
        v29 = (v28 >> 3) - v20;
        v17 = v29 + 1;
        if ( v29 != -1LL && !(unsigned int)MiChargeCommit(v34, v29 + 1, 0) )
        {
          if ( v14 )
          {
            MiReturnFullProcessCommitment(v13, (unsigned __int64)v14);
          }
          return 3221225773LL;
        }
        v18 = 0LL;
      }
      else
      {
        if ( v20 )
        {
          v25 = MiChargeFullProcessCommitment(v13, v20);
          if ( v25 < 0 )
          {
            if ( v14 )
            {
              MiReturnFullProcessCommitment(v13, (unsigned __int64)v14);
            }
            return (unsigned int)v25;
          }
        }
        v21 = v34;
      }
    }
    else
    {
      v21 = ProcessPartition;
    }
    if ( MiVadPureReserve(v3)
      && (CurrentThread = KeGetCurrentThread(),
          *(_BYTE *)(a1 + 88) = 1,
          v31 = (__int64)CurrentThread,
          LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v13),
          v27 = MiCommitPageTablesForVad(v3, a2, a3, 1),
          v27 < 0) )
    {
      UNLOCK_PAGE_TABLE_COMMITMENT(v31, v13);
      if ( v17 )
      {
        MiReturnCommit((__int64)v21, v18, 0);
      }
      else if ( v18 )
      {
        MiReturnFullProcessCommitment(v13, v18);
      }
      if ( v14 )
      {
        MiReturnFullProcessCommitment(v13, (unsigned __int64)v14);
      }
      return (unsigned int)v27;
    }
    else
    {
      if ( v18 )
      {
        v22 = v18 + (((unsigned __int64)*(unsigned __int8 *)(v3 + 34) << 32) | *(unsigned int *)(v3 + 52));
        *(_DWORD *)(v3 + 52) += v18;
        *(_BYTE *)(v3 + 34) = BYTE4(v22);
      }
      *(_QWORD *)(a1 + 80) = v17;
      return 0LL;
    }
  }
  return result;
}
