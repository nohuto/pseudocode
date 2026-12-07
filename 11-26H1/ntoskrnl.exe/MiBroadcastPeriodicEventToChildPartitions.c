/*
 * XREFs of MiBroadcastPeriodicEventToChildPartitions
 * Callers:
 *     KeBalanceSetManager
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 */

void MiBroadcastPeriodicEventToChildPartitions()
{
  unsigned int v0; // ebx
  KIRQL v1; // di
  unsigned int v2; // edx
  int v3; // r11d
  unsigned int i; // r9d
  unsigned int *v5; // r14
  unsigned int v6; // r15d
  unsigned int *v7; // rbp
  char *v8; // rdx
  __int64 j; // r8
  unsigned __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int SizeOfBitMap; // edx

  v0 = 0;
  v1 = ExAcquireSpinLockExclusive(&dword_140E2EF40);
  while ( 2 )
  {
    v2 = qword_140E2EF68->SizeOfBitMap - 1;
    v3 = ((__int64)qword_140E2EF68->Buffer & 4) != 0 ? 0x20 : 0;
    for ( i = v0 < qword_140E2EF68->SizeOfBitMap ? v0 : 0; ; i = 0 )
    {
      if ( v2 - i != -1 )
      {
        v5 = &qword_140E2EF68->Buffer[-(((__int64)qword_140E2EF68->Buffer & 4) != 0)];
        v6 = v3 + v2;
        v7 = &v5[2 * ((unsigned __int64)(v3 + v2) >> 6)];
        v8 = (char *)&v5[2 * ((unsigned __int64)(v3 + i) >> 6)];
        for ( j = ~*(_QWORD *)v8 | ((1LL << ((unsigned __int8)v3 + (unsigned __int8)i)) - 1); j == -1; j = ~*(_QWORD *)v8 )
        {
          v8 += 8;
          if ( v8 > (char *)v7 )
          {
            goto LABEL_15;
          }
        }
        _BitScanForward64(&v10, ~j);
        v11 = ((unsigned int)((v8 - (char *)v5) >> 3) << 6) + v10;
        if ( v11 <= v6 )
        {
          break;
        }
      }
LABEL_15:
      v11 = -1;
LABEL_16:
      if ( !i )
      {
        goto LABEL_11;
      }
      SizeOfBitMap = v0 + 1;
      if ( v0 + 1 > qword_140E2EF68->SizeOfBitMap )
      {
        SizeOfBitMap = qword_140E2EF68->SizeOfBitMap;
      }
      v2 = SizeOfBitMap - 1;
    }
    if ( v11 == -1 )
    {
      goto LABEL_16;
    }
    v11 -= v3;
LABEL_11:
    if ( v11 >= v0 && v11 != -1 )
    {
      v0 = v11 + 1;
      v12 = *((_QWORD *)qword_140E2EF88 + v11);
      if ( *(_BYTE *)(v12 + 21388) )
      {
        KeSetEvent((PRKEVENT)(v12 + 112), 0, 0);
      }
      continue;
    }
    break;
  }
  if ( v1 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2EF40, v1);
  }
}
