/*
 * XREFs of MiReserveDriverPtes
 * Callers:
 *     MiSelectSystemImageAddress
 *     MmMapLockedRestartPages
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExGenRandom
 *     MiGetPteAddress
 *     MiLockDriverMappings
 *     MiMakeZeroedPageTables
 *     MiObtainSystemVa
 *     MiReserveExistingDriverPtes
 *     MiReturnSystemVa
 *     MiUnlockDriverMappings
 *     MmGetCurrentProcessorColor
 *     RtlSetAllBits
 *     RtlSetBits
 */

unsigned __int64 __fastcall MiReserveDriverPtes(int a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  int v4; // r13d
  ULONG v5; // esi
  ULONG v6; // r14d
  unsigned __int64 v7; // rbx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r12
  __int64 v11; // rbx
  int CurrentProcessorColor; // eax
  char *PoolMm; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 PteAddress; // rbx
  RTL_BITMAP *v16; // rcx
  int v17; // eax
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // rdx
  ULONG v22; // r8d
  __int64 v23; // [rsp+68h] [rbp+10h]
  unsigned __int64 v24; // [rsp+70h] [rbp+18h]
  unsigned __int64 v25; // [rsp+78h] [rbp+20h]

  if ( (a2 & 0xFFFFFFFFFFDFFFFFuLL) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = a1 + 15;
    v5 = (unsigned int)(a1 + 15) >> 4;
    v6 = 0;
    MiLockDriverMappings((__int64)CurrentThread);
    if ( !a2 )
    {
      v7 = MiReserveExistingDriverPtes(v5);
      if ( v7 )
      {
LABEL_4:
        MiUnlockDriverMappings((__int64)CurrentThread);
        return v7;
      }
      v6 = (unsigned __int8)ExGenRandom(1);
    }
    v9 = (16 * (v5 + v6) + 511) & 0xFFFFFE00;
    v10 = (unsigned int)v9;
    v23 = (unsigned int)v9 >> 9;
    v24 = ((v9 >> 7) + 63) & 0xFFFFFFFFFFFFFFF8uLL;
    v11 = (MiFlags & 0x30) != 0 ? 0xC0 : 0;
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = (char *)ExAllocatePoolMm(
                       v11 + 64,
                       v24 + ((v23 + 7) & 0xFFFFFFFFFFFFFFF8uLL),
                       1883532621LL,
                       CurrentProcessorColor | 0x80000000);
    if ( !PoolMm )
    {
      v7 = 0LL;
      goto LABEL_4;
    }
    v14 = MiObtainSystemVa((unsigned int)v23, 11);
    v25 = v14;
    if ( v14 )
    {
      PteAddress = MiGetPteAddress(v14);
      v16 = (RTL_BITMAP *)(PoolMm + 16);
      *((_DWORD *)PoolMm + 4) = v10 >> 4;
      *((_QWORD *)PoolMm + 3) = PoolMm + 56;
      *((_DWORD *)PoolMm + 10) = (v23 + 7) & 0xFFFFFFF8;
      *((_QWORD *)PoolMm + 6) = &PoolMm[v24];
      if ( a2 )
      {
        v6 = 0;
        RtlSetAllBits(v16);
        v17 = 1;
      }
      else
      {
        RtlSetBits(v16, v6, v5);
        v17 = 0;
      }
      *((_DWORD *)PoolMm + 9) = v17;
      *((_QWORD *)PoolMm + 1) = PteAddress;
      *((_DWORD *)PoolMm + 8) = v5 + v6;
      v18 = PteAddress + ((unsigned __int64)v6 << 7);
      v19 = v18 + 8LL * (v4 & 0xFFFFFFF0);
      if ( (unsigned int)MiMakeZeroedPageTables(v18, v19 - 8, 1, 11) )
      {
        MiGetPteAddress(v18);
        MiGetPteAddress(v19 - 8);
        v20 = MiGetPteAddress(PteAddress);
        RtlSetBits((PRTL_BITMAP)(PoolMm + 40), (v21 - v20) >> 3, v22);
        v7 = v18;
        *(_QWORD *)PoolMm = stru_140E2D510.SchedulerApc.SystemArgument1;
        stru_140E2D510.SchedulerApc.SystemArgument1 = PoolMm;
        goto LABEL_4;
      }
      MiReturnSystemVa(v25, (__int64)((v10 << 28) + (PteAddress << 25)) >> 16, 11LL);
    }
    MiUnlockDriverMappings((__int64)CurrentThread);
    ExFreePoolWithTag(PoolMm, 0);
  }
  return 0LL;
}
