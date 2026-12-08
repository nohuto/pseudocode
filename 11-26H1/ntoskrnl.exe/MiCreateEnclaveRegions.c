/*
 * XREFs of MiCreateEnclaveRegions
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExAllocatePoolMm
 *     MiUpdateLargePageBitMap
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiCreateEnclaveRegions(__int64 a1)
{
  _QWORD *v1; // rdi
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rbp
  __int64 v5; // rdx
  _QWORD *PoolMm; // rax
  bool v7; // r8
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  unsigned __int64 v11; // rax
  _QWORD *v12; // rax

  v1 = 0LL;
  qword_140E36970 = (__int64)&qword_140E36968;
  qword_140E36968 = (__int64)&qword_140E36968;
  qword_140E36978 = 0LL;
  stru_140E36980.Count = 0LL;
  v2 = *(_QWORD *)(a1 + 360);
  if ( (v2 & 1) != 0 )
  {
    if ( v2 == 1 )
    {
      v2 = 0LL;
    }
    else
    {
      v2 ^= (a1 + 352) | 1;
    }
  }
  while ( v2 )
  {
    if ( ((*(_DWORD *)(v2 + 24) - 33) & 0xFFFFFFFD) != 0 )
    {
      goto LABEL_17;
    }
    v3 = *(_QWORD *)(v2 + 32);
    v4 = *(_QWORD *)(v2 + 40);
    if ( v1 )
    {
      v5 = v1[4];
      if ( v3 == v5 + v1[3] )
      {
        v1[4] = v5 + v4;
        goto LABEL_16;
      }
    }
    PoolMm = ExAllocatePoolMm(
               64LL,
               40LL,
               1380281677LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    v1 = PoolMm;
    if ( !PoolMm )
    {
      return 0LL;
    }
    PoolMm[3] = v3;
    v7 = 0;
    PoolMm[4] = v4;
    v8 = (_QWORD *)qword_140E36940;
    if ( !qword_140E36940 )
    {
      goto LABEL_15;
    }
    while ( v3 < v8[3] )
    {
      v9 = (_QWORD *)*v8;
      if ( !*v8 )
      {
        goto LABEL_15;
      }
LABEL_20:
      v8 = v9;
    }
    v9 = (_QWORD *)v8[1];
    if ( v9 )
    {
      goto LABEL_20;
    }
    v7 = 1;
LABEL_15:
    RtlAvlInsertNodeEx((LIST_ENTRY *)&qword_140E36940, (unsigned __int64)v8, v7, v1);
LABEL_16:
    MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v3, v4, 0);
LABEL_17:
    v10 = *(_QWORD **)(v2 + 8);
    if ( v10 )
    {
      while ( 1 )
      {
        v2 = (unsigned __int64)v10;
        if ( !*v10 )
        {
          break;
        }
        v10 = (_QWORD *)*v10;
      }
    }
    else
    {
      do
      {
        v11 = v2;
        v2 = *(_QWORD *)(v2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v2 && *(_QWORD *)v2 != v11 );
    }
  }
  if ( !qword_140E36940 )
  {
    return 1LL;
  }
  v12 = ExAllocatePoolMm(
          64LL,
          80LL,
          1296190789LL,
          KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( v12 )
  {
    *(_DWORD *)v12 = 512;
    v12[1] = v12 + 2;
    *((_BYTE *)v12 + 16) |= 1u;
    qword_140E36950 = (PRTL_BITMAP)v12;
    qword_140E36958 = 0LL;
    SpinLock = 0;
    return 1LL;
  }
  return 0LL;
}
