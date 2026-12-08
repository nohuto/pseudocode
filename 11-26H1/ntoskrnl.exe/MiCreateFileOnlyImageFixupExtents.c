/*
 * XREFs of MiCreateFileOnlyImageFixupExtents
 * Callers:
 *     MiRelocateImage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetMaximumRelocationVpn
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiPageHasRelocations
 *     MiRestoreTransitionPte
 *     MiUnlockProtoPoolPage
 *     RtlNumberOfSetBitsEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiCreateFileOnlyImageFixupExtents(_DWORD *a1, __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int64 v5; // rbx
  _RTL_BITMAP_EX *PoolMm; // rax
  _RTL_BITMAP_EX *v7; // r14
  __int64 v8; // r8
  unsigned __int64 MaximumRelocationVpn; // r15
  _DWORD *i; // rdi
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  _DWORD *v15; // rdi
  unsigned int v16; // ebx
  __int64 v17; // r12
  unsigned __int64 v18; // r10
  unsigned __int64 SizeOfBitMap; // r11
  unsigned __int64 *Buffer; // rbx
  unsigned __int64 v21; // r8
  unsigned __int64 j; // r9
  unsigned __int64 v23; // rsi
  unsigned __int64 *v24; // rdx
  __int64 k; // rcx
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // r8
  ULONG_PTR v28; // rbx
  ULONG_PTR v29; // rbp
  __int64 v30; // rbx
  KIRQL v31; // al
  LONG *v32; // rcx
  __int64 v34; // [rsp+20h] [rbp-58h]
  unsigned __int64 v35; // [rsp+28h] [rbp-50h]
  __int64 v36; // [rsp+30h] [rbp-48h]
  __int64 v37; // [rsp+38h] [rbp-40h]
  unsigned __int8 v39; // [rsp+90h] [rbp+18h] BYREF
  int v40; // [rsp+98h] [rbp+20h]

  v3 = *(_QWORD *)a1;
  v37 = *((_QWORD *)a1 + 12);
  v5 = *(unsigned int *)(*(_QWORD *)a1 + 8LL);
  PoolMm = (_RTL_BITMAP_EX *)ExAllocatePoolMm(
                               64LL,
                               8
                             * (((*(_DWORD *)(*(_QWORD *)a1 + 8LL) & 0x3F) != 0)
                              + 2LL
                              + ((unsigned __int64)(unsigned int)v5 >> 6)),
                               1833068877LL,
                               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v7 = PoolMm;
  if ( !PoolMm )
  {
    return (unsigned int)-1073741670;
  }
  PoolMm->SizeOfBitMap = v5;
  PoolMm->Buffer = &PoolMm[1].SizeOfBitMap;
  v34 = *(_QWORD *)(v3 + 64);
  MaximumRelocationVpn = (unsigned int)MiGetMaximumRelocationVpn(a2, 1);
  for ( i = a1 + 32; i; i = (_DWORD *)*((_QWORD *)i + 2) )
  {
    v11 = (unsigned int)i[11];
    v12 = (*((_QWORD *)i + 1) - v8) >> 3;
    if ( (i[8] & 0x20000) != 0 )
    {
      if ( (a1[14] & 8) == 0 || (a1[14] & 0x20) == 0 )
      {
        RtlSetBitsEx(v7, v12, (unsigned int)i[11]);
LABEL_12:
        v8 = v34;
        continue;
      }
    }
    else if ( v12 < MaximumRelocationVpn )
    {
      v13 = v12 + v11;
      if ( v12 < v12 + v11 )
      {
        do
        {
          if ( (unsigned int)MiPageHasRelocations(a2, v12, 1) )
          {
            *((_BYTE *)v7->Buffer + (v12 >> 3)) |= 1 << (v12 & 7);
          }
          ++v12;
        }
        while ( v12 < v13 );
        goto LABEL_12;
      }
    }
  }
  v14 = RtlNumberOfSetBitsEx((__int64 *)v7);
  v36 = v14;
  if ( !v14 )
  {
    goto LABEL_50;
  }
  v15 = ExAllocatePoolMm(
          64LL,
          8 * v14 + 8,
          1884449101LL,
          KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !v15 )
  {
    v16 = -1073741670;
    goto LABEL_52;
  }
  v17 = 0LL;
  v35 = 0LL;
  v39 = 0;
  v18 = 0LL;
  while ( 2 )
  {
    SizeOfBitMap = v7->SizeOfBitMap;
    Buffer = v7->Buffer;
    v21 = v7->SizeOfBitMap - 1;
    for ( j = v18 & -(__int64)(v18 < v7->SizeOfBitMap); ; j = 0LL )
    {
      v40 = 0;
      if ( v21 - j == -1LL )
      {
        goto LABEL_21;
      }
      v24 = &Buffer[j >> 6];
      for ( k = ((1LL << j) - 1) | ~*v24; k == -1; k = ~*v24 )
      {
        if ( ++v24 > &Buffer[v21 >> 6] )
        {
          goto LABEL_21;
        }
      }
      _BitScanForward64(&v26, ~k);
      v23 = ((v24 - Buffer) << 6) + v26;
      if ( v23 > v21 )
      {
LABEL_21:
        v23 = -1LL;
      }
      else if ( v23 != -1LL )
      {
        break;
      }
      if ( !j )
      {
        break;
      }
      v27 = v18 + 1;
      if ( v18 + 1 > SizeOfBitMap )
      {
        v27 = SizeOfBitMap;
      }
      v21 = v27 - 1;
    }
    if ( v23 >= v18 && v23 != 0xFFFFFFFF )
    {
      *((_BYTE *)Buffer + (v23 >> 3)) &= ~(1 << (v23 & 7));
      v28 = v34 + 8 * v23;
      if ( !v17 )
      {
        goto LABEL_37;
      }
      if ( v35 != ((v34 + 8 * v23) & 0xFFFFFFFFFFFFF000uLL) )
      {
        MiUnlockProtoPoolPage(v17, v39);
LABEL_37:
        v35 = (v34 + 8 * v23) & 0xFFFFFFFFFFFFF000uLL;
        v17 = MiLockProtoPoolPageForce(v28, &v39);
      }
      v29 = MiLockLeafPage((unsigned __int64 *)v28, 0);
      if ( v29 )
      {
        v30 = v29;
        MiRestoreTransitionPte(v29, 0);
        *(_DWORD *)(v29 + 32) |= 0x70000u;
        *(_DWORD *)(v29 + 32) = *(_DWORD *)(v29 + 32) & 0xFFFF0000 | 1;
        _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        if ( (*(_QWORD *)v28 & 0x400LL) == 0 )
        {
          goto LABEL_43;
        }
        v30 = v28 | 1;
      }
      *(_QWORD *)&v15[2 * (*v15)++ + 2] = v30;
      *((_BYTE *)v7->Buffer + (v23 >> 3)) |= 1 << (v23 & 7);
      if ( *v15 == v36 )
      {
        break;
      }
LABEL_43:
      v18 = v23 + 1;
      continue;
    }
    break;
  }
  if ( v17 )
  {
    MiUnlockProtoPoolPage(v17, v39);
  }
  if ( *v15 )
  {
    v31 = ExAcquireSpinLockExclusive(a1 + 18);
    *(_QWORD *)((v37 & 0xFFFFFFFFFFFFFFF8uLL) + 48) = v15;
    v32 = a1 + 18;
    if ( v31 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v32);
    }
    else
    {
      ExReleaseSpinLockExclusive(v32, v31);
    }
LABEL_50:
    v15 = 0LL;
  }
  v16 = 0;
LABEL_52:
  ExFreePoolWithTag(v7, 0);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  return v16;
}
