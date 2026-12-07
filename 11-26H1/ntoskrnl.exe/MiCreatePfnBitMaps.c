/*
 * XREFs of MiCreatePfnBitMaps
 * Callers:
 *     MiInitializePhysicalMemoryBlocks
 *     MmCreatePartition
 * Callees:
 *     MiDeletePfnBitMaps
 *     MiInitializeDynamicBitmap
 *     MiReleasePtes
 *     MiReservePtes
 *     MiSplitPfnBitMaps
 *     MiWalkPagesOnLists
 */

__int64 __fastcall MiCreatePfnBitMaps(__int64 a1, unsigned int *a2)
{
  unsigned __int64 v2; // rdi
  __int64 i; // rsi
  unsigned __int64 v6; // r8
  __int64 *v7; // r12
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r13
  unsigned int v11; // r8d
  unsigned __int64 v12; // rdx
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbp
  __int64 j; // rbp
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r12
  unsigned __int64 v25; // rax
  __int64 v26; // r13
  unsigned __int64 v27; // r12
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rdi
  __int64 v30; // r9
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rbp
  unsigned __int64 v33; // rdi
  unsigned int k; // edi
  unsigned __int64 v35; // [rsp+30h] [rbp-58h]
  __int64 v36; // [rsp+38h] [rbp-50h]
  _OWORD v37[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v38; // [rsp+A0h] [rbp+18h]
  unsigned __int64 v39; // [rsp+A0h] [rbp+18h]
  _BOOL8 v40; // [rsp+A8h] [rbp+20h]
  _BOOL8 v41; // [rsp+A8h] [rbp+20h]

  v37[0] = 0LL;
  v2 = qword_140E2DB60 + 1;
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 2 )
    {
      if ( (ULONG_PTR *)a1 != &MiSystemPartition )
      {
        continue;
      }
      v7 = &qword_140E2DB78;
      v6 = 0x40000LL;
    }
    else
    {
      v6 = MiPageSizes[i];
      v7 = (__int64 *)(a1 + 16LL * (unsigned int)i + 16712);
    }
    v38 = v2 / v6;
    v40 = v2 % v6 != 0;
    v8 = (((v2 / v6 + v40 + 7) >> 3) + 4095) >> 12;
    v9 = MiReservePtes((__int64)&qword_140E369E8, v8);
    v10 = v9;
    if ( !v9 )
    {
      goto LABEL_13;
    }
    if ( !(unsigned int)MiInitializeDynamicBitmap((__int64)v7, (__int64)(v9 << 25) >> 16, v40 + v38, 2) )
    {
      goto LABEL_11;
    }
    *v7 = 0LL;
  }
  if ( (ULONG_PTR *)a1 != &MiSystemPartition )
  {
    goto LABEL_21;
  }
  v14 = (2 * (((v2 & 0xF) != 0) + (v2 >> 4)) + 4095) >> 12;
  v15 = MiReservePtes((__int64)&qword_140E369E8, v14);
  v16 = v15;
  if ( !v15 )
  {
    goto LABEL_13;
  }
  v17 = (__int64)(v15 << 25) >> 16;
  if ( !(unsigned int)MiInitializeDynamicBitmap(
                        (__int64)v37,
                        v17,
                        ((v2 & 0xF) != 0 ? 0x10 : 0) + (v2 & 0xFFFFFFFFFFFFFFF0uLL),
                        2) )
  {
    v11 = v14;
    goto LABEL_19;
  }
  *(_QWORD *)(a1 + 16760) = v17;
LABEL_21:
  v18 = ((v2 & 0x1FF) != 0) + (v2 >> 9);
  v19 = (2 * v18 + 4095) >> 12;
  v20 = MiReservePtes((__int64)&qword_140E369E8, v19);
  v16 = v20;
  if ( !v20 )
  {
    goto LABEL_13;
  }
  v36 = 16 * v18;
  v21 = (__int64)(v20 << 25) >> 16;
  if ( !(unsigned int)MiInitializeDynamicBitmap((__int64)v37, v21, 16 * v18, 2) )
  {
    v11 = v19;
LABEL_19:
    v12 = v16;
LABEL_12:
    MiReleasePtes((__int64)&qword_140E369E8, v12, v11);
LABEL_13:
    MiDeletePfnBitMaps((ULONG_PTR *)a1);
    return 0LL;
  }
  *(_QWORD *)(a1 + 16768) = v21;
  for ( j = 0LL; (unsigned int)j < 3; j = (unsigned int)(j + 1) )
  {
    v23 = 1LL << MiLargePageCoalesceCandidateBitmapShifts[j];
    v39 = v2 / v23;
    v41 = v2 % v23 != 0;
    v24 = (((v2 / v23 + v41 + 7) >> 3) + 4095) >> 12;
    v25 = MiReservePtes((__int64)&qword_140E369E8, v24);
    v35 = v25;
    if ( !v25 )
    {
      goto LABEL_13;
    }
    v26 = 16LL * (unsigned int)j;
    if ( !(unsigned int)MiInitializeDynamicBitmap(v26 + a1 + 16776, (__int64)(v25 << 25) >> 16, v39 + v41, 2) )
    {
      v12 = v35;
      v11 = v24;
      goto LABEL_12;
    }
    *(_QWORD *)(a1 + v26 + 16776) = 0LL;
  }
  v27 = (v2 >> 18) + ((v2 & 0x3FFFF) != 0);
  v8 = (4 * v27 + 4095) >> 12;
  v28 = MiReservePtes((__int64)&qword_140E369E8, v8);
  v10 = v28;
  if ( !v28 )
  {
    goto LABEL_13;
  }
  v29 = (__int64)(v28 << 25) >> 16;
  if ( !(unsigned int)MiInitializeDynamicBitmap((__int64)v37, v29, 32 * v27, 2) )
  {
LABEL_11:
    v11 = v8;
    v12 = v10;
    goto LABEL_12;
  }
  *(_QWORD *)(a1 + 16824) = v29;
  if ( (ULONG_PTR *)a1 == &MiSystemPartition )
  {
    v31 = MiReservePtes((__int64)&qword_140E369E8, v19);
    v32 = v31;
    if ( !v31 )
    {
      goto LABEL_13;
    }
    v33 = (__int64)(v31 << 25) >> 16;
    if ( !(unsigned int)MiInitializeDynamicBitmap((__int64)v37, v33, v36, 2) )
    {
      v11 = v19;
      v12 = v32;
      goto LABEL_12;
    }
    *(_QWORD *)(a1 + 21504) = v33;
  }
  if ( a2 )
  {
    for ( k = 0; k < *a2; ++k )
    {
      if ( !MiSplitPfnBitMaps((ULONG_PTR *)a1, *(_QWORD *)&a2[4 * k + 4], *(_QWORD *)&a2[4 * k + 6]) )
      {
        return 0LL;
      }
    }
  }
  *(_BYTE *)(a1 + 16486) = 1;
  if ( a2 )
  {
    MiWalkPagesOnLists(0LL, a1, 0, v30, 0);
  }
  *(_BYTE *)(a1 + 16486) = 2;
  return 1LL;
}
