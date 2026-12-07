/*
 * XREFs of MiReserveBootDriverPtes
 * Callers:
 *     MiInitializeDriverPtes
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     RtlSetBits
 */

__int64 __fastcall MiReserveBootDriverPtes(__int64 a1, int a2)
{
  __int64 v3; // r8
  unsigned int v4; // r8d
  __int64 v5; // rax
  int v6; // r15d
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  _QWORD *i; // rcx
  const void **SystemArgument1; // rbx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rbp
  unsigned int v13; // edx
  __int64 v14; // r9
  __int64 result; // rax
  unsigned int v16; // r13d
  RTL_BITMAP *v17; // rdi

  v3 = a1 << 25 >> 16;
  if ( (PVOID)v3 == PsNtosImageBase || (PVOID)v3 == PsHalImageBase )
  {
    v4 = ((dword_140E36934 & 0xFFF) != 0) + ((unsigned int)dword_140E36934 >> 12);
  }
  else
  {
    v4 = ((unsigned int)(dword_140E36934 + dword_140E36938) >> 12)
       + *(_DWORD *)&stru_140E2D510.WaitBlockFill11[72]
       + (((dword_140E36934 + dword_140E36938) & 0xFFF) != 0);
  }
  v5 = v4 + a2;
  v6 = 0;
  v7 = a1 + 8 * v5;
  v8 = (v7 + 120) & 0xFFFFFFFFFFFFFF80uLL;
  if ( v7 != v8 )
  {
    for ( i = (_QWORD *)(a1 + 8 * v5); (unsigned __int64)i < v8; ++i )
    {
      if ( *i )
      {
        v6 = 1;
        break;
      }
    }
  }
  SystemArgument1 = (const void **)stru_140E2D510.SchedulerApc.SystemArgument1;
  v11 = ((unsigned __int64)(unsigned int)v5 + 15) >> 4;
  v12 = a1 & 0xFFFFFFFFFFFFF000uLL;
  if ( stru_140E2D510.SchedulerApc.SystemArgument1 )
  {
    v13 = *((_DWORD *)stru_140E2D510.SchedulerApc.SystemArgument1 + 4);
    v14 = ((a1 - *((_QWORD *)stru_140E2D510.SchedulerApc.SystemArgument1 + 1)) >> 3) / 16;
    if ( (int)v11 + (int)v14 <= v13 )
    {
      RtlSetBits((PRTL_BITMAP)stru_140E2D510.SchedulerApc.SystemArgument1 + 1, v14, v11);
      if ( v6 )
      {
        *((_DWORD *)SystemArgument1 + 9) |= 2u;
      }
      return 1LL;
    }
    if ( (unsigned int)v14 < v13 )
    {
      v12 = *((_QWORD *)stru_140E2D510.SchedulerApc.SystemArgument1 + 1);
    }
    else
    {
      SystemArgument1 = 0LL;
    }
  }
  v16 = (unsigned int)((__int64)(((v7 + 4088) & 0xFFFFFFFFFFFFF000uLL) - v12) >> 3) >> 4;
  result = (__int64)ExAllocatePoolMm(
                      64LL,
                      ((unsigned __int64)v16 >> 3) + 56,
                      1883532621LL,
                      KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v17 = (RTL_BITMAP *)result;
  if ( result )
  {
    *(_DWORD *)(result + 16) = v16;
    *(_QWORD *)(result + 24) = result + 56;
    if ( SystemArgument1 )
    {
      memmove((void *)(result + 56), SystemArgument1[3], (unsigned __int64)*((unsigned int *)SystemArgument1 + 4) >> 3);
      stru_140E2D510.SchedulerApc.SystemArgument1 = (PVOID)*SystemArgument1;
      ExFreePoolWithTag(SystemArgument1, 0);
    }
    RtlSetBits(v17 + 1, (unsigned int)((__int64)(a1 - v12) >> 3) >> 4, v11);
    v17->Buffer = (unsigned int *)v12;
    if ( v6 )
    {
      *(&v17[2].SizeOfBitMap + 1) |= 2u;
    }
    *(_QWORD *)&v17->SizeOfBitMap = stru_140E2D510.SchedulerApc.SystemArgument1;
    result = 1LL;
    stru_140E2D510.SchedulerApc.SystemArgument1 = v17;
  }
  return result;
}
