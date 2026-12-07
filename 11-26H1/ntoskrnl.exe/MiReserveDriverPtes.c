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
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r12
  __int64 v12; // rbx
  int CurrentProcessorColor; // eax
  char *PoolMm; // rdi
  unsigned __int64 v15; // rax
  unsigned __int64 PteAddress; // rbx
  RTL_BITMAP *v17; // rcx
  int v18; // eax
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // r14
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  ULONG v26; // r8d
  __int64 v27; // [rsp+68h] [rbp+10h]
  unsigned __int64 v28; // [rsp+70h] [rbp+18h]
  unsigned __int64 v29; // [rsp+78h] [rbp+20h]

  if ( (a2 & 0xFFFFFFFFFFDFFFFFuLL) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = a1 + 15;
    v5 = (unsigned int)(a1 + 15) >> 4;
    v6 = 0;
    MiLockDriverMappings((__int64)CurrentThread);
    if ( !a2 )
    {
      v8 = MiReserveExistingDriverPtes(v5);
      if ( v8 )
      {
LABEL_4:
        MiUnlockDriverMappings((__int64)CurrentThread);
        return v8;
      }
      v6 = (unsigned __int8)ExGenRandom(1);
    }
    v10 = (16 * (v5 + v6) + 511) & 0xFFFFFE00;
    v11 = (unsigned int)v10;
    v27 = (unsigned int)v10 >> 9;
    v28 = ((v10 >> 7) + 63) & 0xFFFFFFFFFFFFFFF8uLL;
    v12 = (MiFlags & 0x30) != 0 ? 0xC0 : 0;
    CurrentProcessorColor = MmGetCurrentProcessorColor(v7);
    PoolMm = (char *)ExAllocatePoolMm(
                       v12 + 64,
                       v28 + ((v27 + 7) & 0xFFFFFFFFFFFFFFF8uLL),
                       1883532621LL,
                       CurrentProcessorColor | 0x80000000);
    if ( !PoolMm )
    {
      v8 = 0LL;
      goto LABEL_4;
    }
    v15 = MiObtainSystemVa((unsigned int)v27, 11);
    v29 = v15;
    if ( v15 )
    {
      PteAddress = MiGetPteAddress(v15);
      v17 = (RTL_BITMAP *)(PoolMm + 16);
      *((_DWORD *)PoolMm + 4) = v11 >> 4;
      *((_QWORD *)PoolMm + 3) = PoolMm + 56;
      *((_DWORD *)PoolMm + 10) = (v27 + 7) & 0xFFFFFFF8;
      *((_QWORD *)PoolMm + 6) = &PoolMm[v28];
      if ( a2 )
      {
        v6 = 0;
        RtlSetAllBits(v17);
        v18 = 1;
      }
      else
      {
        RtlSetBits(v17, v6, v5);
        v18 = 0;
      }
      *((_DWORD *)PoolMm + 9) = v18;
      *((_QWORD *)PoolMm + 1) = PteAddress;
      *((_DWORD *)PoolMm + 8) = v5 + v6;
      v19 = PteAddress + ((unsigned __int64)v6 << 7);
      v20 = v19 + 8LL * (v4 & 0xFFFFFFF0);
      if ( (unsigned int)MiMakeZeroedPageTables(v19, v20 - 8, 1, 11) )
      {
        v21 = MiGetPteAddress(v19);
        v22 = MiGetPteAddress(v20 - 8, v21);
        v24 = MiGetPteAddress(PteAddress, v23, (unsigned int)((v22 - v23) >> 3) + 1);
        RtlSetBits((PRTL_BITMAP)(PoolMm + 40), (v25 - v24) >> 3, v26);
        v8 = v19;
        *(_QWORD *)PoolMm = stru_140E2D510.SchedulerApc.SystemArgument1;
        stru_140E2D510.SchedulerApc.SystemArgument1 = PoolMm;
        goto LABEL_4;
      }
      MiReturnSystemVa(v29, (__int64)((v11 << 28) + (PteAddress << 25)) >> 16, 11LL);
    }
    MiUnlockDriverMappings((__int64)CurrentThread);
    ExFreePoolWithTag(PoolMm, 0);
  }
  return 0LL;
}
