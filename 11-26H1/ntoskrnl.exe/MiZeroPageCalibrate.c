/*
 * XREFs of MiZeroPageCalibrate
 * Callers:
 *     MiInitializeZeroEngines
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     FirstEntrySList
 *     KeGenericCallDpcEx
 *     memset_0
 *     MiAllocateZeroCalibrationBuffer
 *     MiDeleteAcceleratorDescriptor
 *     MiFreeZeroCalibrationBuffer
 *     MiIsCalibrationWorthwhile
 *     MiMergeCalibrationResults
 *     RtlpInterlockedPopEntrySList
 *     RtlRaiseStatus
 */

__int64 __fastcall MiZeroPageCalibrate(int *a1, int a2)
{
  unsigned int *v2; // rbp
  int v3; // edi
  int *v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // r12
  unsigned int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // r8
  __int64 v14; // r14
  unsigned int v15; // esi
  __int64 v16; // r12
  int v17; // esi
  int v18; // r14d
  unsigned int v19; // r13d
  __int64 v20; // r15
  __int64 v21; // rax
  unsigned int v22; // r12d
  PVOID PoolMm; // rax
  __int64 v24; // rdi
  __int64 v25; // rdx
  unsigned __int64 v26; // r9
  void *v27; // rcx
  int i; // ecx
  __int64 j; // rax
  int v30; // ecx
  __int64 k; // rax
  void *v32; // rcx
  PSLIST_ENTRY v33; // rax
  int v35; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned int *)((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL);
  v3 = a2;
  v2[1] = a2;
  v4 = a1;
  *((_QWORD *)v2 + 3) = a1;
  memset_0((void *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 64), 0, 0x180uLL);
  if ( !v4[32] )
  {
    return 1LL;
  }
  v5 = *((_QWORD *)v4 + 17);
  v6 = *v4;
  v7 = v4[33];
  *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v6;
  v8 = *(_QWORD *)(v5 + 48);
  v9 = *(unsigned int *)(v5 + 56);
  *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v8;
  v10 = qword_140E2DA78;
  *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14C) = v9;
  *v2 = v7;
  v11 = *(_QWORD *)(384 * v9 + v10 + 376);
  v12 = *(_BYTE *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x59);
  if ( *((_BYTE *)v4 + 39) )
  {
    v12 = 1;
  }
  *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v11;
  *(_BYTE *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x59) = v12;
  v13 = v11 + 72;
  *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v11 + 72;
  if ( v3 )
  {
    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v13;
    goto LABEL_11;
  }
  v14 = 3 * v6;
  v15 = v7;
  v16 = v11 + 72;
  do
  {
    if ( (unsigned int)MiIsCalibrationWorthwhile(v16 + 56 * (v14 + (unsigned int)v3), v15, v9, 0) )
    {
      break;
    }
    ++v3;
  }
  while ( v3 < 3 );
  v4 = *(int **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
  LODWORD(v6) = *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
  if ( v3 == 3 )
  {
    return 1LL;
  }
  v7 = *v2;
  v13 = *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
LABEL_11:
  if ( (((_BYTE)v2 + 0x80) & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v4;
  v17 = *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
  v18 = 1;
  v19 = 1;
  *(_OWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = 0LL;
  v20 = 0LL;
  do
  {
    v21 = v13 + 56 * (v20 + 2LL * (int)v6 + (int)v6);
    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v21;
    if ( v17 || (unsigned int)MiIsCalibrationWorthwhile(v21, v7, v9, 0) )
    {
      *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = 0LL;
      *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = 0LL;
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C) = v20;
      v22 = *v2;
      if ( v18 )
      {
        PoolMm = ExAllocatePoolMm(64LL, 16LL * *v2, 1700424013LL, v9);
        *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = PoolMm;
        v18 = PoolMm != 0LL ? v18 : 0;
      }
      v24 = MiPerProcessorZeroCalibrationBytes[v20];
      if ( v18
        && (v25 = *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
            v26 = v24 * v22,
            *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = v26,
            MiAllocateZeroCalibrationBuffer((_QWORD *)v2 + 8, v25, v9, v26, v20),
            *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150)) )
      {
        v27 = *(void **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
        *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v24;
        *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = v24;
        *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = v24 * v22;
        *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = 0;
        *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v22;
        *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0;
        memset_0(v27, 0, 16LL * v22);
        for ( i = 0; i < 2; ++i )
        {
          *(_BYTE *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + (unsigned int)i + 0x6E) = 0;
          for ( j = 0LL; j != 2; ++j )
          {
            *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88 + 4LL * (unsigned int)i + 8 * j) = 0;
          }
        }
        *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 1;
        *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x64) = v22;
        do
        {
          *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = -1;
          *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = 0;
          *(_BYTE *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0;
          *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x144) = 0;
          *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = 0;
          KeGenericCallDpcEx((__int64)MiZeroPageCalibrateDpc, (__int64)(v2 + 16));
        }
        while ( *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x144) );
        *(_BYTE *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6D) = 1;
      }
      else
      {
        *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 1;
        v30 = 0;
        *(_WORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C) = 1;
        *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 1LL;
        do
        {
          *(_BYTE *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + (unsigned int)v30 + 0x6E) = 0;
          for ( k = 0LL; k != 2; ++k )
          {
            *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88 + 4LL * (unsigned int)v30 + 8 * k) = 1;
          }
          ++v30;
        }
        while ( v30 < 2 );
        v32 = *(void **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
        if ( v32 )
        {
          ExFreePoolWithTag(v32, 0);
          *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = 0LL;
        }
        v18 = 0;
        v19 = 0;
      }
      LODWORD(v6) = **(_DWORD **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      MiMergeCalibrationResults(
        (int **)v2 + 8,
        *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
        *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
        (__int64)(v2 + 26),
        v20,
        *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 4));
      if ( v18 )
      {
        MiFreeZeroCalibrationBuffer((_QWORD *)v2 + 8);
      }
      v17 = *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    }
    v7 = *v2;
    v20 = (unsigned int)(v20 + 1);
    v13 = *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  }
  while ( (int)v20 < 3 );
  if ( FirstEntrySList((PSLIST_HEADER)v2 + 24) )
  {
    while ( 1 )
    {
      v33 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)v2 + 24);
      if ( !v33 )
      {
        break;
      }
      MiDeleteAcceleratorDescriptor((__int64)&v33[2]);
    }
  }
  return v19;
}
