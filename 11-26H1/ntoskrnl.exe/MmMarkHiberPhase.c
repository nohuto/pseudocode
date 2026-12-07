/*
 * XREFs of MmMarkHiberPhase
 * Callers:
 *     PopMarkComponentsBootPhase
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiIsRetpolineEnabled
 *     MiMarkHiberProtectedImages
 *     MiMarkNonPagedHiberPhasePages
 *     MiQuerySystemBase
 *     MiWalkPageTables
 *     PoSetHiberRange
 */

__int64 MmMarkHiberPhase()
{
  __int64 v0; // rax
  __int64 v1; // rax
  void *KernelWaitTime; // r8
  __int64 i; // rbx
  void *v4; // r8
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  void *v8; // r8
  _QWORD *v9; // rax
  _DWORD v11[2]; // [rsp+30h] [rbp-89h] BYREF
  char v12; // [rsp+39h] [rbp-80h]
  char *AnyMultiplexedVm; // [rsp+50h] [rbp-69h]
  unsigned __int64 v14; // [rsp+58h] [rbp-61h]
  __int64 v15; // [rsp+60h] [rbp-59h]
  __int64 (__fastcall *v16)(__int64, unsigned __int64 *); // [rsp+D8h] [rbp+1Fh]
  __int64 v17; // [rsp+120h] [rbp+67h] BYREF

  v17 = 0LL;
  memset_0(v11, 0, 0xC0uLL);
  v11[0] = 4225;
  v16 = MiMarkKernelPageTablePte;
  v11[1] = 64;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v12 = 17;
  v14 = 0xFFFF800000000000uLL;
  v15 = -1LL;
  MiWalkPageTables((__int64)v11);
  PoSetHiberRange(0LL, 0x14000u, (PVOID)(PsInitialSystemProcess->DirectoryTableBase >> 12), 1uLL, 'tpmM');
  MiMarkNonPagedHiberPhasePages(0xFFFFDE0000000000uLL, qword_140E2DAD0 - 1, 0x100u);
  if ( qword_140E37F98 )
  {
    v0 = MiQuerySystemBase(6, &v17);
    if ( v17 )
    {
      MiMarkNonPagedHiberPhasePages(v0, v0 + v17 - 1, 0x100u);
    }
  }
  if ( qword_140E37F48 )
  {
    v1 = MiQuerySystemBase(1, &v17);
    if ( v17 )
    {
      MiMarkNonPagedHiberPhasePages(v1, v1 + v17 - 1, 0x100u);
    }
  }
  PoSetHiberRange(0LL, 0x14000u, qword_140E363C0[0], 1uLL, 'agmM');
  PoSetHiberRange(0LL, 0x10000u, KeGetCurrentThread()->ApcState.Process, 0x840uLL, 'bpmM');
  KernelWaitTime = (void *)KeGetCurrentThread()->ApcState.Process[2].KernelWaitTime;
  if ( KernelWaitTime )
  {
    PoSetHiberRange(0LL, 0x10000u, KernelWaitTime, 0x1000uLL, 'bpmM');
  }
  PoSetHiberRange(
    0LL,
    0x10000u,
    *(PVOID *)&stru_140E2D510.WaitBlockFill11[64],
    (unsigned int)(*(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] << 12),
    'bpmM');
  if ( MiIsRetpolineEnabled() )
  {
    PoSetHiberRange(
      0LL,
      0x10000u,
      *(PVOID *)&stru_140E2D510.WaitBlockFill11[112],
      8
    * (((stru_140E2D510.WaitBlockFill6[104] & 0x3F) != 0)
     + ((unsigned __int64)stru_140E2D510.WaitBlock[2].WaitListEntry.Blink >> 6)),
      'bpmM');
  }
  MiMarkNonPagedHiberPhasePages(qword_140E2DFD8, qword_140E2DFD8 + qword_140E2DFE0 - 1, 0);
  PoSetHiberRange(0LL, 0x10000u, &MiState, 0xC000uLL, 'tSmM');
  PoSetHiberRange(0LL, 0x10000u, qword_140E2EF88, 8LL * qword_140E2EF68->SizeOfBitMap, 'pSmM');
  PoSetHiberRange(
    0LL,
    0x10000u,
    qword_140E2EF68->Buffer,
    8 * (((qword_140E2EF68->SizeOfBitMap & 0x3F) != 0) + ((unsigned __int64)qword_140E2EF68->SizeOfBitMap >> 6)),
    'pSmM');
  PoSetHiberRange(0LL, 0x10000u, &SharedUserData, 0x1000uLL, 'dsmM');
  PoSetHiberRange(0LL, 0x10000u, MmUnloadedDrivers, 0x7D0uLL, 'dsmM');
  for ( i = 0LL; i != 50; ++i )
  {
    v4 = (void *)*((_QWORD *)MmUnloadedDrivers + 5 * i + 1);
    if ( v4 )
    {
      PoSetHiberRange(0LL, 0x10000u, v4, *((unsigned __int16 *)MmUnloadedDrivers + 20 * i), 'dsmM');
    }
  }
  _mm_lfence();
  v5 = (_QWORD *)qword_140E36240;
  v6 = 0LL;
  while ( v5 )
  {
    v6 = v5;
    v5 = (_QWORD *)*v5;
  }
  while ( v6 )
  {
    v7 = (_QWORD *)v6[1];
    v8 = v6;
    if ( v7 )
    {
      v6 = (_QWORD *)v6[1];
      if ( *v7 )
      {
        do
        {
          v6 = (_QWORD *)*v6;
        }
        while ( *v6 );
      }
    }
    else
    {
      do
      {
        v9 = v6;
        v6 = (_QWORD *)(v6[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v6 && (_QWORD *)*v6 != v9 );
    }
    PoSetHiberRange(0LL, 0x10000u, v8, 0x4B0uLL, 'oImM');
  }
  memset_0(v11, 0, 0xC0uLL);
  v11[0] = 4481;
  v16 = (__int64 (__fastcall *)(__int64, unsigned __int64 *))MiMarkHiberNotCachedPte;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
  v12 = 17;
  v14 = 0xFFFF800000000000uLL;
  v15 = -1LL;
  MiWalkPageTables((__int64)v11);
  return MiMarkHiberProtectedImages();
}
