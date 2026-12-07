/*
 * XREFs of MiAdjustModifiedPageLoad
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeQueryUnbiasedInterruptTimePrecise
 *     MiStoreUpdateMemoryConditions
 *     MiUseLowIoPriorityForModifiedPages
 *     MiWakeModifiedPageWriter
 */

void __fastcall MiAdjustModifiedPageLoad(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v5; // r10
  __int64 v6; // rcx
  unsigned __int64 v8; // r9
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rdi
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  signed __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // r10
  __int64 v20; // rax
  int v21; // ebp
  unsigned int v22; // r15d
  __int64 i; // rsi
  __int64 v24; // rdi
  KIRQL v25; // r8
  LONG *v26; // rcx
  char v27; // al
  signed __int32 v28[22]; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 23456);
  v5 = *(_QWORD *)(a1 + 22464);
  v6 = *(_QWORD *)(a1 + 3280);
  v8 = 0x4000LL;
  if ( v5 >> 5 > 0x4000 )
  {
    v8 = v5 >> 5;
  }
  v10 = v5 >> 4;
  if ( v10 >= v8 )
  {
    v10 = v8;
  }
  v11 = v6 + *(_QWORD *)(a1 + 3408);
  v12 = 20000LL;
  if ( *(_QWORD *)(a1 + 18400) > 0x4E20uLL )
  {
    v12 = *(_QWORD *)(a1 + 18400);
  }
  if ( v11 > v12 && v3 < v11 / 0xA )
  {
    goto LABEL_9;
  }
  if ( v3 >= v10 )
  {
    v13 = v10 >> 1;
LABEL_15:
    if ( !MiUseLowIoPriorityForModifiedPages(a1) )
    {
      v13 = -1LL;
    }
    MiWakeModifiedPageWriter(a1, v13);
    *(_QWORD *)(a1 + 960) = 0LL;
    *(_QWORD *)(a1 + 968) = 0LL;
    goto LABEL_9;
  }
  v13 = 0LL;
  v14 = 15LL * (*(_QWORD *)(a1 + 968) >> 4);
  v15 = v14 + (v3 >> 4);
  *(_QWORD *)(a1 + 968) = v15;
  if ( v14 > v15 )
  {
    goto LABEL_15;
  }
  if ( v3 < 0x320 )
  {
    *(_QWORD *)(a1 + 960) = 0LL;
    goto LABEL_9;
  }
  v16 = *(_QWORD *)(a1 + 960);
  v17 = v15 <= v3 ? v15 - v3 + v16 : v3 + v16 - v15;
  v18 = v17 + v3;
  *(_QWORD *)(a1 + 960) = v17 + v3;
  if ( v17 > (__int64)(v17 + v3) )
  {
    goto LABEL_15;
  }
  v19 = v10 >> 1;
  v20 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v19 < 0x369D0369D0369DLL )
  {
    v20 = 600 * v19;
  }
  if ( v18 >= v20 )
  {
    goto LABEL_15;
  }
LABEL_9:
  *(_QWORD *)(a1 + 976) = a2;
  if ( (a3 & 7) == 0 )
  {
    v21 = 0;
    if ( (*(_BYTE *)(a1 + 1020) & 1) != 0 )
    {
      _InterlockedOr(v28, 0);
      if ( a2 > 0x4000 || KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp) - *(_QWORD *)(a1 + 1008) >= 0x47868C00 )
      {
        v21 = 1;
        *(_WORD *)(a1 + 1020) &= ~1u;
      }
    }
    v22 = *(_DWORD *)(a1 + 22296);
    for ( i = 0LL; (unsigned int)i < v22; i = (unsigned int)(i + 1) )
    {
      v24 = *(_QWORD *)(a1 + 8 * i + 22304);
      if ( (*(_BYTE *)(v24 + 172) & 0x40) == 0 )
      {
        v25 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v24 + 200));
        if ( *(_DWORD *)(v24 + 100) != *(_DWORD *)(v24 + 96) )
        {
          *(_DWORD *)(v24 + 92) = dword_140FC021C;
        }
        *(_DWORD *)(v24 + 104) = 4 * dword_140FC021C;
        if ( v21 )
        {
          v27 = *(_BYTE *)(v24 + 175);
          if ( (v27 & 1) != 0 )
          {
            *(_BYTE *)(v24 + 175) = v27 & 0xFE;
          }
        }
        v26 = (LONG *)(v24 + 200);
        if ( v25 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v26);
        }
        else
        {
          ExReleaseSpinLockExclusive(v26, v25);
        }
      }
    }
    if ( v21 )
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 1016), ((*(_DWORD *)(a1 + 1016) & 0xFFFFFC00) + 1024) | 0x200);
    }
  }
  if ( *(_DWORD *)(a1 + 1316) != -1 )
  {
    MiStoreUpdateMemoryConditions(a1);
  }
}
