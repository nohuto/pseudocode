/*
 * XREFs of MiMapWithLargePages
 * Callers:
 *     MiInsertInSystemSpace
 *     MiMapContiguousMemoryLarge
 * Callees:
 *     MiFinishPageTableForLargePage
 *     MiGetLargePteAddress
 *     MiLockPageTableInternal
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetExclusiveAtDpc
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeValidPte
 *     MiReadPteShadow
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiWriteLargePte
 */

void __fastcall MiMapWithLargePages(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        char a6,
        int a7)
{
  int v10; // ebx
  int v11; // r8d
  unsigned __int64 v13; // rsi
  bool v14; // zf
  unsigned __int64 LargePteAddress; // rax
  unsigned __int64 v16; // r14
  unsigned int v17; // ebx
  __int64 v18; // rsi
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // r12
  unsigned __int8 CurrentIrql; // al
  KIRQL v22; // si
  unsigned __int64 v23; // rsi
  __int64 PteShadow; // rax
  __int64 v25; // rdx
  char v26; // al
  unsigned __int64 v27; // rcx
  unsigned __int64 *v28; // rdi
  unsigned __int64 v29; // r14
  unsigned __int64 ValidPte; // rax
  __int64 v31; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v32; // [rsp+28h] [rbp-20h]
  __int64 v33; // [rsp+30h] [rbp-18h]
  int v34; // [rsp+38h] [rbp-10h]
  int v35; // [rsp+3Ch] [rbp-Ch]
  __int64 v36; // [rsp+90h] [rbp+48h]
  unsigned __int64 v37; // [rsp+98h] [rbp+50h]
  char v39; // [rsp+B8h] [rbp+70h]

  v37 = a2;
  v35 = 0;
  v10 = a6 & 7;
  v11 = MiLargePageShifts[a5];
  v36 = MiPageSizes[a5];
  v13 = a4 >> v11;
  if ( a3 <= qword_140E2DB60 && ((*(_QWORD *)(48 * a3 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
  {
    if ( (*(_DWORD *)(48 * a3 - 0x21FFFFFFFFE0LL) & 0xC00000) == 0 )
    {
      v10 |= 8u;
      goto LABEL_7;
    }
    v14 = (*(_DWORD *)(48 * a3 - 0x21FFFFFFFFE0LL) & 0xC00000) == 0x800000;
  }
  else
  {
    if ( !a7 )
    {
      v10 |= 0x10u;
      goto LABEL_7;
    }
    v14 = a7 == 2;
  }
  if ( v14 )
  {
    v10 |= 0x18u;
  }
LABEL_7:
  if ( a4 % MiPageSizes[a5] )
  {
    v27 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v28 = (unsigned __int64 *)(v27 + 8 * (v13 << v11));
    v29 = v27 + 8 * a4;
    ValidPte = MiMakeValidPte(0LL, a3 + (v13 << v11), v10 | 0xA0000000);
    while ( (unsigned __int64)v28 < v29 )
    {
      *v28 = ValidPte;
      ValidPte = (ValidPte + 4096) ^ ((ValidPte + 4096) ^ ValidPte) & 0xFFF0000000000FFFuLL;
      ++v28;
    }
  }
  LargePteAddress = MiGetLargePteAddress(a2, a5);
  v16 = 0LL;
  v31 = a1;
  v33 = 0LL;
  v17 = v10 | 0xA4000000;
  v34 = 0;
  v18 = MiPtesToSupportLargePageSizes[a5] * v13;
  v19 = LargePteAddress;
  v32 = 0LL;
  v20 = LargePteAddress + 8 * v18;
  CurrentIrql = KeGetCurrentIrql();
  if ( a5 )
  {
    if ( CurrentIrql == 2 )
    {
      v22 = 17;
      v39 = 17;
      MiLockWorkingSetSharedAtDpc(a1);
      goto LABEL_11;
    }
    v26 = MiLockWorkingSetShared((_KPROCESS *)a1);
    goto LABEL_26;
  }
  if ( CurrentIrql != 2 )
  {
    v26 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)a1);
LABEL_26:
    v39 = v26;
    v22 = v26;
    goto LABEL_11;
  }
  v22 = 17;
  v39 = 17;
  MiLockWorkingSetExclusiveAtDpc(a1);
LABEL_11:
  if ( v19 < v20 )
  {
    v23 = a3;
    do
    {
      if ( a5 )
      {
        if ( !v16 || (v19 & 0xFFF) == 0 )
        {
          MiFinishPageTableForLargePage((__int64)&v31);
          v16 = ((v19 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v32 = v16;
          MiLockPageTableInternal(a1, v16, 0);
        }
      }
      else if ( (v19 & 0xFFF) == 0 )
      {
        MiFinishPageTableForLargePage((__int64)&v31);
        v16 = v32;
      }
      ++v33;
      PteShadow = *(_QWORD *)v19;
      if ( v19 >= 0xFFFFF6FB7DBED000uLL && v19 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(v19, *(_QWORD *)v19);
      }
      if ( !PteShadow )
      {
        ++v34;
      }
      MiWriteLargePte(v37, v23, a5, v17);
      v23 += v36;
      v37 += v36 << 12;
      v19 += 8 * MiPtesToSupportLargePageSizes[a5];
    }
    while ( v19 < v20 );
    v22 = v39;
  }
  MiFinishPageTableForLargePage((__int64)&v31);
  LOBYTE(v25) = v22;
  if ( a5 )
  {
    MiUnlockWorkingSetShared(a1, v25);
  }
  else
  {
    MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)a1, v22);
  }
}
