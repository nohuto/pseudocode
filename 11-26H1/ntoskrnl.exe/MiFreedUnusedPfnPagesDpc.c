/*
 * XREFs of MiFreedUnusedPfnPagesDpc
 * Callers:
 *     MiFreeUnusedPfnPagesDpc
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetNextNonGapPfnPage
 *     MiLockWorkingSetExclusiveAtDpc
 *     MiPfnRangeIsZero
 *     MiSystemVaTypeToVm
 *     MiUnlockWorkingSetExclusive
 *     MmIsAddressValidEx
 *     RtlCompareMemoryUlong
 */

void __fastcall MiFreedUnusedPfnPagesDpc(__int64 a1)
{
  unsigned __int64 v1; // r12
  unsigned __int64 v2; // rdx
  unsigned __int64 *i; // r8
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r14
  _QWORD *NextNonGapPfnPage; // rbx
  SIZE_T v10; // rdi
  SIZE_T v11; // rbp
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rsi
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rcx
  void *v17; // r13
  unsigned __int64 v18; // rax
  struct _LIST_ENTRY **v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v21; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v22; // [rsp+90h] [rbp+18h]
  unsigned __int64 v23; // [rsp+98h] [rbp+20h]

  v20 = a1;
  v19 = MiSystemVaTypeToVm(3);
  MiLockWorkingSetExclusiveAtDpc((__int64)v19);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E38190);
  v1 = 0LL;
  while ( v1 != qword_140E2DB60 + 1 )
  {
    v2 = v1;
    for ( i = (unsigned __int64 *)((char *)MmPhysicalMemoryBlock + 16);
          i < (unsigned __int64 *)((char *)MmPhysicalMemoryBlock + 16 * *(unsigned int *)MmPhysicalMemoryBlock + 16);
          i += 2 )
    {
      v4 = *i;
      if ( v2 >= *i )
      {
        v6 = i[1] + v4;
        if ( v2 < v6 )
        {
          v2 = v6;
        }
      }
      else
      {
        v5 = v4 - v2;
        if ( v4 - v2 >= 0x55 )
        {
          goto LABEL_12;
        }
        v2 = v4 + i[1];
      }
    }
    v5 = qword_140E2DB60 - v2 + 1;
    if ( qword_140E2DB60 - v2 == -1LL )
    {
      break;
    }
LABEL_12:
    v1 = v5 + v2;
    v23 = v1;
    v7 = (((48 * v2 - 0x21FFFFFFF001LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v21 = v7;
    v8 = (((48 * v1 - 0x220000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v22 = v8;
    if ( v7 < v8 )
    {
      do
      {
        v20 = (__int64)(v8 - v7) >> 3 << 12;
        NextNonGapPfnPage = (_QWORD *)MiGetNextNonGapPfnPage(&v21, (unsigned __int64 *)&v20, 2, 1);
        if ( !NextNonGapPfnPage )
        {
          break;
        }
        v10 = v20 & 0xFFFFFFFFFFFFF000uLL;
        if ( (v20 & 0xFFFFFFFFFFFFF000uLL) == 0 )
        {
          break;
        }
        do
        {
          if ( *NextNonGapPfnPage || (v11 = RtlCompareMemoryUlong(NextNonGapPfnPage, v10, 0), v11 < 0x1000) )
          {
            v11 = 4096LL;
          }
          else
          {
            v12 = (unsigned __int64)NextNonGapPfnPage;
            v13 = (unsigned __int64)(NextNonGapPfnPage + 0x44000000000LL) / 0x30;
            v14 = (_QWORD *)(48 * v13 - 0x220000000000LL);
            if ( v14 != NextNonGapPfnPage
              && MmIsAddressValidEx(48 * v13 - 0x220000000000LL)
              && RtlCompareMemoryUlong(v14, 0x30uLL, 0) != 48 )
            {
              v12 = (unsigned __int64)(NextNonGapPfnPage + 512);
            }
            v15 = (unsigned __int64)NextNonGapPfnPage + (v11 & 0xFFFFFFFFFFFFF000uLL);
            v16 = 48 * ((v15 + 0x220000000000LL) / 0x30);
            v17 = (void *)(v16 - 0x220000000000LL);
            if ( v16 - 0x220000000000LL != v15
              && MmIsAddressValidEx(v16 - 0x21FFFFFFFFD0LL)
              && RtlCompareMemoryUlong(v17, 0x30uLL, 0) != 48 )
            {
              v15 -= 4096LL;
            }
            MiPfnRangeIsZero(v12, v15);
          }
          v18 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          NextNonGapPfnPage = (_QWORD *)((char *)NextNonGapPfnPage + v18);
          v10 -= v18;
        }
        while ( v10 >= 0x1000 );
        v7 = v21;
        v8 = v22;
        v1 = v23;
      }
      while ( v21 < v22 );
    }
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E38190);
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)v19, 0x11u);
}
