/*
 * XREFs of MiInitializeWorkingSetManagerParameters
 * Callers:
 *     MiInitializePartition
 *     MiInitSystem
 *     MiUpdatePartitionAgeTrimConfiguration
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeGenericCallDpcEx
 *     MiSetTrimWhileAgingState
 */

void __fastcall MiInitializeWorkingSetManagerParameters(__int64 a1)
{
  char v2; // al
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 *v9; // rax
  int v10; // r12d
  KIRQL v11; // al
  unsigned __int64 v12; // rdi
  KIRQL v13; // r8
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  LONG *v22; // rcx
  unsigned __int64 v23; // r14
  __int128 v24; // [rsp+20h] [rbp-68h] BYREF
  __int128 v25; // [rsp+30h] [rbp-58h] BYREF
  __int64 v26; // [rsp+40h] [rbp-48h]

  v26 = 0LL;
  v2 = *(_BYTE *)(a1 + 21388);
  v25 = 0LL;
  if ( v2 )
  {
    v10 = 0;
  }
  else
  {
    v3 = 0LL;
    do
    {
      v4 = 16 * v3++;
      v5 = v4 + a1 + 18320;
      *(_QWORD *)(a1 + v4 + 18328) = v5;
      *(_QWORD *)(a1 + v4 + 18320) = v5;
    }
    while ( v3 != 3 );
    *(_QWORD *)(a1 + 18640) = 0LL;
    v6 = 0LL;
    *(_QWORD *)(a1 + 18368) = 0LL;
    do
    {
      v7 = 3 * v6++;
      *(_WORD *)(a1 + 8 * v7 + 21264) = 1;
      *(_BYTE *)(a1 + 8 * v7 + 21266) = 6;
      v8 = a1 + 21272 + 8 * v7;
      *(_DWORD *)(a1 + 8 * v7 + 21268) = 0;
      *(_QWORD *)(a1 + 8 * v7 + 21280) = v8;
      *(_QWORD *)(a1 + 8 * v7 + 21272) = v8;
    }
    while ( v6 != 5 );
    *(_DWORD *)(a1 + 1148) = 256;
    *(_BYTE *)(a1 + 22776) = *(_DWORD *)(a1 + 22776) & 0xF0 | 1;
    v9 = &qword_140E37BC0;
    if ( (*(_DWORD *)(a1 + 22776) & 0xF) != 1 )
    {
      v9 = (__int64 *)(a1 + 22784);
    }
    *v9 = (__int64)&unk_140E2ED00;
    v24 = 0LL;
    DWORD2(v24) = 3;
    MiSetTrimWhileAgingState(a1, (__int64)&v24);
    v10 = 1;
  }
  v11 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
  v12 = *(_QWORD *)(a1 + 22288);
  v13 = v11;
  v14 = *(_QWORD *)(a1 + 17008);
  v15 = *(_QWORD *)(a1 + 17016);
  *(_BYTE *)(a1 + 12) = 0;
  if ( (ULONG_PTR *)a1 == &MiSystemPartition
    && ((v16 = *(_QWORD *)(a1 + 18608), v12 <= v16) ? (*(_QWORD *)(a1 + 18608) = -1LL) : (v12 -= v16), v12 < 0x21000) )
  {
    v12 = 135168LL;
    v17 = 4224LL;
  }
  else
  {
    v17 = v12 >> 5;
    if ( v12 > 0x200000 )
    {
      v18 = ((v12 - 0x200000) >> 7) + 0x10000;
      goto LABEL_17;
    }
  }
  v18 = v17;
LABEL_17:
  v19 = 1152LL;
  if ( v18 >= 0x480 )
  {
    v19 = v18;
    if ( v18 > 0x400000 )
    {
      v19 = 0x400000LL;
    }
  }
  *(_QWORD *)(a1 + 18400) = v19;
  if ( v12 > 0x80000 )
  {
    v17 = ((v12 - 0x80000) >> 8) + 0x4000;
  }
  if ( v17 >= 0x121 )
  {
    if ( v17 > 0x100000 )
    {
      v17 = 0x100000LL;
    }
  }
  else
  {
    v17 = 289LL;
  }
  *(_QWORD *)(a1 + 21240) = v17;
  *(_QWORD *)(a1 + 18392) = v17;
  v20 = *(_QWORD *)(a1 + 18400) >> 2;
  if ( v20 < 0x121 )
  {
    v20 = 289LL;
  }
  *(_QWORD *)(a1 + 21232) = v20;
  if ( v12 < 0x18A88 )
  {
    v21 = 100LL;
  }
  else
  {
    v21 = v12 / 0x3E8;
  }
  if ( v21 > v12 )
  {
    if ( v12 >= 2 )
    {
      v21 = v12 >> 1;
    }
    else
    {
      v21 = 1LL;
    }
  }
  *(_QWORD *)(a1 + 21216) = v21;
  v22 = (LONG *)(a1 + 272);
  v23 = *(_QWORD *)(a1 + 18400);
  if ( v13 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v22);
  }
  else
  {
    ExReleaseSpinLockExclusive(v22, v13);
  }
  if ( !v14 )
  {
    v14 = 2 * v23;
    if ( 2 * v23 > v12 )
    {
      if ( v12 && v12 >= v23 && v12 - v23 >= 2 )
      {
        v14 = v23 + ((v12 - v23) >> 1);
      }
      else
      {
        v14 = 1LL;
      }
    }
  }
  *(_QWORD *)&v25 = v14;
  if ( v15 )
  {
    if ( v15 < v14 )
    {
      *(_QWORD *)&v25 = v15;
    }
  }
  else if ( v14 > v12 )
  {
    v15 = v14;
  }
  else
  {
    v15 = 2 * v14;
    if ( 2 * v14 > v12 )
    {
      v15 = v14 + ((v12 - v14) >> 1);
    }
  }
  *((_QWORD *)&v25 + 1) = v15;
  v26 = a1;
  KeGenericCallDpcEx((__int64)MiUpdatePageThresholdsDpc, (__int64)&v25);
  if ( v10 )
  {
    *(_BYTE *)(a1 + 21388) = 1;
  }
}
