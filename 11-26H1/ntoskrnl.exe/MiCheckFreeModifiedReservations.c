/*
 * XREFs of MiCheckFreeModifiedReservations
 * Callers:
 *     MiModifiedPageWriter
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeQueryUnbiasedInterruptTimePrecise
 *     MiFreeModifiedReservations
 *     MiInitializePagefileBitmapsCache
 */

void __fastcall MiCheckFreeModifiedReservations(__int64 a1)
{
  unsigned __int64 v1; // r8
  unsigned __int64 v3; // r12
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  LONG *v6; // rcx
  __int64 v7; // rsi
  unsigned int v8; // ecx
  unsigned int v9; // r13d
  unsigned __int64 i; // r15
  __int64 v11; // rdi
  KIRQL v12; // al
  char v13; // cl
  KIRQL v14; // r14
  signed __int32 v15[26]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 23456);
  v3 = *(_QWORD *)(a1 + 4368);
  v4 = *(_QWORD *)(a1 + 22528);
  v5 = 0LL;
  if ( v4 >= 0 )
  {
    v5 = v4;
  }
  if ( *(_QWORD *)(a1 + 976) < 0x800uLL && (v1 > *(_QWORD *)(a1 + 22288) >> 2 || v1 > v5 >> 2) )
  {
    v8 = *(_DWORD *)(a1 + 992);
    if ( v8 >= 0x40 && *(_DWORD *)(a1 + 984) / v8 < (unsigned int)dword_140FC021C >> 3 )
    {
      v9 = *(_DWORD *)(a1 + 22296);
      v7 = 0LL;
      for ( i = 3 * (v1 >> 2); (unsigned int)v7 < v9; v7 = (unsigned int)(v7 + 1) )
      {
        v11 = *(_QWORD *)(a1 + 8 * v7 + 22304);
        if ( (*(_BYTE *)(v11 + 172) & 0x60) == 0 )
        {
          if ( v3 > i )
          {
            v12 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v11 + 200));
            v13 = *(_BYTE *)(v11 + 175);
            v14 = v12;
            if ( (v13 & 1) == 0 )
            {
              *(_BYTE *)(v11 + 175) = v13 | 1;
              MiInitializePagefileBitmapsCache(v11);
              *(_DWORD *)(v11 + 92) = dword_140FC021C;
            }
            v6 = (LONG *)(v11 + 200);
            if ( v14 == 17 )
            {
              ExReleaseSpinLockExclusiveFromDpcLevel(v6);
            }
            else
            {
              ExReleaseSpinLockExclusive(v6, v14);
            }
          }
          MiFreeModifiedReservations(v11, 0);
        }
      }
      ++*(_DWORD *)(a1 + 1000);
      if ( v3 > i )
      {
        *(_QWORD *)(a1 + 1008) = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
        _InterlockedOr(v15, 0);
        *(_WORD *)(a1 + 1020) |= 1u;
        ++*(_DWORD *)(a1 + 996);
      }
      *(_DWORD *)(a1 + 992) = 0;
      *(_QWORD *)(a1 + 984) = 0LL;
    }
  }
}
