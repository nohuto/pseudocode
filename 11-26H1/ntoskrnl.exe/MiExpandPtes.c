/*
 * XREFs of MiExpandPtes
 * Callers:
 *     MiReservePtes
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiMakeZeroedPageTablesEx
 *     MiObtainSystemVa
 *     MiReduceSystemRegionType
 *     MiReturnSystemVa
 *     MiSplitBitmapPages
 */

__int64 __fastcall MiExpandPtes(__int64 a1, unsigned __int64 a2)
{
  unsigned int v4; // r14d
  int v5; // ebx
  unsigned int v6; // r15d
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rsi
  int v9; // eax
  unsigned __int64 v10; // rax
  __int64 v11; // rbx
  unsigned __int64 v12; // rax
  LONG *v14; // rcx
  int v15; // eax
  int v16; // r10d
  unsigned __int64 v17; // rcx
  LONG *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // r8
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rdx
  char v24; // r10
  volatile signed __int32 *v25; // r9
  LONG *v26; // rcx
  LONG *v27; // rcx
  int v28; // [rsp+30h] [rbp-78h]
  unsigned __int64 v29; // [rsp+38h] [rbp-70h]
  unsigned __int64 v30; // [rsp+40h] [rbp-68h]
  unsigned __int64 v31; // [rsp+48h] [rbp-60h]
  unsigned __int8 CurrentIrql; // [rsp+50h] [rbp-58h]
  unsigned __int64 v33; // [rsp+58h] [rbp-50h]
  char v34; // [rsp+60h] [rbp-48h]
  KIRQL OldIrql; // [rsp+B8h] [rbp+10h]
  KIRQL OldIrqla; // [rsp+B8h] [rbp+10h]
  int v37; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v38; // [rsp+C8h] [rbp+20h]
  int ZeroedPageTables; // [rsp+C8h] [rbp+20h]

  if ( a2 + 511 < a2 )
  {
    return 0LL;
  }
  v4 = *(_DWORD *)(a1 + 44);
  v5 = *(_DWORD *)(a1 + 40) & 1;
  v37 = 0;
  v6 = v4;
  v7 = v5 != 0 ? 16LL : 1LL;
  if ( a2 >= 0x200 )
  {
    if ( (__int64 *)a1 == &qword_140E369E8 )
    {
      v6 = 12;
    }
    else
    {
      if ( v4 != 6 )
      {
        goto LABEL_3;
      }
      v6 = 10;
    }
    v37 = 1;
  }
LABEL_3:
  v8 = (a2 + 511) & 0xFFFFFFFFFFFFFE00uLL;
  CurrentIrql = KeGetCurrentIrql();
  v9 = 4112;
  if ( CurrentIrql != 2 )
  {
    v9 = 16;
  }
  v28 = v9;
  v10 = MiObtainSystemVa(v8 >> 9, v6);
  v31 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  v33 = v8 >> (4 * (unsigned __int8)v5);
  v34 = 4 * v5;
  v11 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = (v11 - *(_QWORD *)(a1 + 32)) >> 3;
  v29 = v12;
  if ( !v37 )
  {
    v14 = (LONG *)(a1 + 52);
    v30 = v12 / v7;
    v38 = *(_QWORD *)(a1 + 8) + ((v12 / v7) >> 3);
    if ( CurrentIrql == 2 )
    {
      OldIrql = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v14);
    }
    else
    {
      OldIrql = ExAcquireSpinLockExclusive(v14);
    }
    v15 = MiReduceSystemRegionType(v4);
    if ( v15 == 8 || (v16 = 4640, v15 == 4) )
    {
      v16 = 4656;
    }
    ZeroedPageTables = MiMakeZeroedPageTablesEx(
                         ((v38 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                         (((v38 + (((v30 & 7) + v33 - 1) >> 3)) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                         v16,
                         8,
                         0);
    if ( ZeroedPageTables )
    {
      if ( (v8 + v29) >> v34 > *(_QWORD *)a1 )
      {
        *(_QWORD *)a1 = (v8 + v29) >> v34;
      }
      v17 = v30 & 0xFFFFFFFFFFFFFFC0uLL;
      if ( (v30 & 0x3F) == 0 )
      {
        v17 = v30;
      }
      if ( v17 < *(_QWORD *)(a1 + 72) || (*(_DWORD *)(a1 + 40) & 2) == 0 )
      {
        *(_QWORD *)(a1 + 72) = v17;
        *(_DWORD *)(a1 + 40) |= 2u;
      }
    }
    v18 = (LONG *)(a1 + 52);
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v18);
    }
    else
    {
      ExReleaseSpinLockExclusive(v18, OldIrql);
    }
    if ( !ZeroedPageTables )
    {
      v19 = v11 << 25;
      v20 = v4;
LABEL_39:
      MiReturnSystemVa(v31, (__int64)((v8 << 28) + v19) >> 16, v20);
      return 0LL;
    }
  }
  if ( !(unsigned int)MiMakeZeroedPageTablesEx(v11, v11 + 8 * (v8 - 1), v28, v4, 0) )
  {
    if ( !v37 )
    {
      v6 = v4;
    }
    v19 = v11 << 25;
    v20 = v6;
    goto LABEL_39;
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 56), v8);
  if ( (*(_DWORD *)(a1 + 40) & 4) != 0 )
  {
    v27 = (LONG *)(a1 + 52);
    if ( CurrentIrql == 2 )
    {
      OldIrqla = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v27);
    }
    else
    {
      OldIrqla = ExAcquireSpinLockExclusive(v27);
    }
    if ( !(unsigned int)MiSplitBitmapPages(v4) )
    {
      *(_DWORD *)(a1 + 40) &= ~4u;
    }
    v26 = (LONG *)(a1 + 52);
    if ( OldIrqla == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v26);
    }
    else
    {
      ExReleaseSpinLockExclusive(v26, OldIrqla);
    }
  }
  if ( !v37 && a2 != v8 )
  {
    v21 = v8 - a2;
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), v21);
    v22 = v21 / v7;
    v23 = (a2 + v29) >> v34;
    v24 = v23 & 0x1F;
    v25 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 4 * (v23 >> 5));
    if ( (v23 & 0x1F) + v21 / v7 > 0x20 )
    {
      if ( (v23 & 0x1F) != 0 )
      {
        _InterlockedAnd(v25, ~(((1 << (32 - (v23 & 0x1F))) - 1) << v24));
        v22 -= 32 - (unsigned int)(v23 & 0x1F);
        ++v25;
      }
      while ( v22 >= 0x20 )
      {
        *v25++ = 0;
        v22 -= 32LL;
      }
      if ( v22 )
      {
        _InterlockedAnd(v25, -1 << v22);
      }
    }
    else if ( v22 == 32 )
    {
      *v25 = 0;
    }
    else
    {
      _InterlockedAnd(v25, ~(((1 << v22) - 1) << v24));
    }
  }
  return v11;
}
