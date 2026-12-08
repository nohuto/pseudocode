/*
 * XREFs of MiGetFileOnlyRanges
 * Callers:
 *     MiGetPhysicalMemoryRanges
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     MiGetNextNonGapPfnPage
 *     MiLockWorkingSetShared
 *     MiSystemVaTypeToVm
 *     MiUnlockWorkingSetShared
 */

void *__fastcall MiGetFileOnlyRanges(__int16 *a1, char a2, _QWORD *a3)
{
  char v3; // al
  __int64 v7; // rsi
  __int64 v8; // r14
  void *v9; // rdi
  __int64 v10; // r15
  struct _LIST_ENTRY **v11; // rax
  int v12; // r12d
  char v13; // al
  char v14; // bl
  __int64 NextNonGapPfnPage; // rax
  __int64 v16; // rdx
  __int64 v17; // rbp
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rdx
  PVOID PoolMm; // rax
  PVOID v24; // r15
  __int64 v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-58h]
  unsigned __int64 v27; // [rsp+28h] [rbp-50h] BYREF
  __int64 v28; // [rsp+30h] [rbp-48h]
  __int16 v29; // [rsp+90h] [rbp+18h]
  unsigned __int64 v30; // [rsp+98h] [rbp+20h] BYREF

  v3 = MiFlags;
  *a3 = 0LL;
  if ( (v3 & 0x30) == 0 )
  {
    return 0LL;
  }
  v7 = 0LL;
  v8 = 0LL;
  v29 = *a1;
  v9 = 0LL;
  v10 = -1LL;
  v11 = MiSystemVaTypeToVm(3);
  v26 = (__int64)v11;
  v12 = a2 & 2;
  v27 = 0LL;
LABEL_4:
  v13 = MiLockWorkingSetShared((_KPROCESS *)v11);
  v30 = 0LL;
  v14 = v13;
  NextNonGapPfnPage = MiGetNextNonGapPfnPage(&v27, &v30, v13, 0);
  LOBYTE(v16) = v14;
  v17 = NextNonGapPfnPage;
  v28 = NextNonGapPfnPage;
  MiUnlockWorkingSetShared(v26, v16);
  if ( v17 )
  {
    v18 = 48 * ((v17 + 0x220000000000LL) / 0x30uLL) - 0x220000000000LL;
    v19 = 48 * ((v28 + v30 + 0x220000000000LL) / 0x30) - 0x220000000000LL;
    v30 = v19;
    while ( 1 )
    {
      if ( v18 >= v19 )
      {
        v11 = (struct _LIST_ENTRY **)v26;
        goto LABEL_4;
      }
      if ( (*(_QWORD *)(v18 + 40) & 0x20000000000000LL) != 0 && (v12 || ((*(_QWORD *)(v18 + 40) >> 43) & 0x3FF) == v29) )
      {
        v20 = (__int64)(v18 + 0x220000000000LL) / 48;
        if ( v10 == -1 || v10 + 1 != v20 )
        {
          if ( v7 == v8 )
          {
            if ( v8 )
            {
              v22 = v8;
              v8 *= 2LL;
              v21 = 32 * v22;
            }
            else
            {
              v21 = 256LL;
              v8 = 16LL;
            }
            PoolMm = ExAllocatePoolMm(
                       64LL,
                       v21,
                       1716546893LL,
                       KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
            v24 = PoolMm;
            if ( !PoolMm && v9 )
            {
              ExFreePoolWithTag(v9, 0);
              return 0LL;
            }
            if ( v7 )
            {
              memmove(PoolMm, v9, 16 * v7);
              ExFreePoolWithTag(v9, 0);
            }
            v9 = v24;
          }
          v25 = 2 * v7++;
          *((_QWORD *)v9 + v25) = v20 << 12;
          *((_QWORD *)v9 + v25 + 1) = 4096LL;
        }
        else
        {
          *((_QWORD *)v9 + 2 * v7 - 1) += 4096LL;
        }
        v19 = v30;
        v10 = (__int64)(v18 + 0x220000000000LL) / 48;
      }
      v18 += 48LL;
    }
  }
  *a3 = v7;
  return v9;
}
