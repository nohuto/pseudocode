/*
 * XREFs of NtfsSynchronizeBootSectors @ 0x14028CDE4
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsBootSectorExceptionFilter @ 0x1400CD140 (NtfsBootSectorExceptionFilter.c)
 *     NtfsWriteBootSector @ 0x1400D28BC (NtfsWriteBootSector.c)
 *     NtfsReadBootSector @ 0x1402430F8 (NtfsReadBootSector.c)
 */

char __fastcall NtfsSynchronizeBootSectors(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5)
{
  char v9; // r14
  __int64 v10; // rcx
  void *v11; // rdx
  int i; // ebx
  const void *v14; // [rsp+38h] [rbp-60h]
  PVOID P; // [rsp+40h] [rbp-58h]
  unsigned int *v16; // [rsp+50h] [rbp-48h]

  v9 = 0;
  v16 = (unsigned int *)(a3 + 364);
  P = ExAllocatePoolWithTag(
        (POOL_TYPE)528,
        (unsigned int)(*(_DWORD *)(a3 + 364) + *(_DWORD *)(*(_QWORD *)(a3 + 224) + 152LL)),
        0x4446744Eu);
  v10 = *(int *)(*(_QWORD *)(a3 + 224) + 152LL);
  v11 = (void *)(~(_DWORD)v10 & ((unsigned __int64)P + v10));
  v14 = v11;
  for ( i = 0; i <= 2; ++i )
  {
    if ( i != a5 && (i != 2 || *(_QWORD *)(a3 + 424) != *(_QWORD *)(a3 + 432) - 1LL) )
    {
      NtfsReadBootSector(a1, a2, a3, v11, i);
      if ( memcmp(a4, v14, *v16) )
      {
        NtfsWriteBootSector(a1, a2, a3, a4, i);
        v9 = 1;
      }
      v11 = (void *)v14;
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v9;
}
