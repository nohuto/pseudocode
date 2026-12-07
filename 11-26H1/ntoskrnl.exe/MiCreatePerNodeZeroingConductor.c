/*
 * XREFs of MiCreatePerNodeZeroingConductor
 * Callers:
 *     MiZeroPageThread
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiGetNodeSystemInformation
 *     PsCreateSystemThreadEx
 */

__int64 __fastcall MiCreatePerNodeZeroingConductor(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rbp
  __int64 v5; // rbx
  int v7; // edx
  __int64 NodeSystemInformation; // r14
  char *PoolMm; // rax
  __int64 v10; // rdi
  _QWORD *v12; // rax
  ULONG_PTR v13; // r9
  __int128 **v14; // rax
  int SystemThread; // esi
  __int128 v16[4]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = a2;
  v17 = 0LL;
  NodeSystemInformation = MiGetNodeSystemInformation(a2);
  PoolMm = (char *)ExAllocatePoolMm(64LL, 1744LL, 1666869581LL, v7 | 0x80000000);
  v10 = (__int64)PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  *((_DWORD *)PoolMm + 14) = v5;
  *((_QWORD *)PoolMm + 6) = a1;
  v12 = PoolMm + 216;
  *(_QWORD *)(v10 + 224) = v12;
  *v12 = v12;
  *(_BYTE *)(v10 + 161) = a3;
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 256) + 128LL);
  v14 = (__int128 **)&qword_140E2DA58;
  if ( (*(_BYTE *)(NodeSystemInformation + 36) & 1) == 0 )
  {
    v14 = (__int128 **)NodeSystemInformation;
  }
  v16[0] = **v14;
  SystemThread = PsCreateSystemThreadEx(
                   (__int64)&v17,
                   0x1FFFFF,
                   0LL,
                   v13,
                   0LL,
                   (__int64)MiNodeZeroConductor,
                   v10,
                   v16,
                   0LL);
  if ( SystemThread < 0 )
  {
    ExFreePoolWithTag((PVOID)v10, 0);
  }
  else
  {
    *(_QWORD *)(56320 * v5 + v3 + 14208) = v17;
  }
  return (unsigned int)SystemThread;
}
