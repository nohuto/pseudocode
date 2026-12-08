/*
 * XREFs of MmCreateProcessAddressSpace
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiAllocateProcessShadow
 *     MiAllocateTopLevelPage
 *     MiChargeCommit
 *     MiChargeResident
 *     MiCheckWsLimits
 *     MiCreateNewProcessTopLevelMappings
 *     MiCreateSlabIdentity
 *     MiDeleteProcessShadow
 *     MiDereferenceSlabIdentity
 *     MiGetSharedVm
 *     MiMakePartitionActive
 *     MiReturnCommit
 *     MiReturnResident
 *     MiSetProcessPartitionId
 *     MmGetCurrentProcessorColor
 *     PsChargeProcessQuota
 *     PsGetDefaultWsMaximum
 *     PsJoinSession
 *     PsReserveSessionMembership
 *     PsReturnProcessQuota
 */

char __fastcall MmCreateProcessAddressSpace(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        char a4,
        unsigned int a5,
        __int64 a6)
{
  ULONG_PTR v6; // r15
  __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  __int16 *v10; // r14
  char v11; // bl
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  _QWORD *PoolMm; // rsi
  __int64 v15; // rdx
  char v17; // r13
  _DWORD *v18; // r10
  __int64 v19; // r10
  int CurrentProcessorColor; // eax
  __int64 v21; // rdx
  __int64 TopLevelPage; // rax
  int v23; // eax
  PVOID v24; // rax
  void *v25; // rcx
  unsigned __int8 v26; // dl
  unsigned __int64 v27[9]; // [rsp+30h] [rbp-48h] BYREF
  __int64 *SharedVm; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v29; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v30; // [rsp+90h] [rbp+18h] BYREF

  v30 = a3;
  v6 = PspMinimumWorkingSet;
  v8 = a6;
  v9 = a3;
  v27[0] = PspMinimumWorkingSet;
  v29 = 0LL;
  if ( a1 )
  {
    v10 = **(__int16 ***)(a6 + 1880);
  }
  else
  {
    v10 = (__int16 *)&MiSystemPartition;
  }
  if ( (int)MiMakePartitionActive((__int64)v10) < 0 )
  {
    return 0;
  }
  v11 = 0;
  MiSetProcessPartitionId(v8, *v10);
  *(_DWORD *)(v8 + 1956) = 1;
  *(_BYTE *)(v8 + 1774) = -1;
  if ( (a4 & 0x10) != 0 )
  {
    if ( (int)MiCreateSlabIdentity((__int64)v10, (_BYTE *)(v8 + 1774), v12, v13) >= 0 )
    {
      v11 = 1;
      goto LABEL_5;
    }
    return 0;
  }
LABEL_5:
  PoolMm = 0LL;
  if ( !(unsigned int)MiChargeCommit((ULONG_PTR *)v10, 0x19uLL, 0) )
  {
    goto LABEL_8;
  }
  if ( !(unsigned int)MiChargeResident((ULONG_PTR *)v10, 0x19uLL, 0LL) )
  {
    v11 |= 2u;
    goto LABEL_8;
  }
  v17 = v11;
  v11 |= 0x12u;
  SharedVm = MiGetSharedVm(v8 + 1024);
  *v18 = (unsigned __int16)(__rdtsc() >> 4);
  *(_QWORD *)(v8 + 1728) = v8 + 1720;
  *(_QWORD *)(v8 + 1720) = v8 + 1720;
  *(_QWORD *)(v8 + 1712) = 0LL;
  if ( v9 != PsGetDefaultWsMaximum() )
  {
    MiCheckWsLimits(v19, v27, &v30, a4, 1);
    v9 = v30;
    v6 = v27[0];
  }
  *(_QWORD *)(v8 + 1144) = v6;
  *(_QWORD *)(v8 + 1152) = v9;
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(72LL, 1664LL, 844130637LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    goto LABEL_8;
  }
  v11 = v17 | 0x16;
  if ( (a4 & 1) != 0 )
  {
    v23 = MmGetCurrentProcessorColor();
    v24 = ExAllocatePoolMm(64LL, 104LL, 1682467149LL, v23 | 0x80000000);
    if ( !v24 )
    {
      goto LABEL_8;
    }
    PoolMm[5] = v24;
  }
  *SharedVm = (__int64)(PoolMm + 40);
  if ( (int)PsChargeProcessQuota(v8, v15, v6) < 0 )
  {
LABEL_8:
    if ( (v11 & 0x40) != 0 )
    {
      MiDeleteProcessShadow(v8, 0);
    }
    if ( (v11 & 8) != 0 )
    {
      PsReturnProcessQuota(v8, v15, v6);
    }
    if ( (v11 & 4) != 0 )
    {
      v25 = (void *)PoolMm[5];
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
      }
      ExFreePoolWithTag(PoolMm, 0);
    }
    if ( (v11 & 0x10) != 0 )
    {
      MiReturnResident((__int64)v10, 0x19uLL);
    }
    if ( (v11 & 2) != 0 )
    {
      MiReturnCommit((__int64)v10, 0x19uLL, 0);
    }
    if ( (v11 & 1) != 0 )
    {
      v26 = *(_BYTE *)(v8 + 1774);
      if ( v26 != 0xFF )
      {
        MiDereferenceSlabIdentity((__int64)v10, v26);
        *(_BYTE *)(v8 + 1774) = -1;
      }
    }
    return 0;
  }
  if ( (int)MiAllocateProcessShadow(v8, a5) < 0 )
  {
    v11 = v17 | 0x1E;
    goto LABEL_8;
  }
  if ( !(unsigned int)PsReserveSessionMembership(&v29) )
  {
    v11 = v17 | 0x5E;
    goto LABEL_8;
  }
  v21 = a5;
  *(_QWORD *)(v8 + 984) = 25LL;
  TopLevelPage = MiAllocateTopLevelPage(v8, v21);
  MiCreateNewProcessTopLevelMappings(v8, TopLevelPage);
  *(_QWORD *)(v8 + 1040) = PoolMm;
  PoolMm[104] = 0LL;
  PoolMm[107] = 0LL;
  PoolMm[108] = 0LL;
  PoolMm[106] = PoolMm + 105;
  PoolMm[105] = PoolMm + 105;
  PsJoinSession(v8, (__int64)v29);
  return 1;
}
