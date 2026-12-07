/*
 * XREFs of MiDeprioritizeVirtualAddresses
 * Callers:
 *     HvTrimHive
 *     MmAccessFault
 * Callees:
 *     KeYieldProcessorEx
 *     MI_WSLE_LOG_ACCESS
 *     MiDemoteCombinedPte
 *     MiFreeWsleList
 *     MiGetPfnSlabType
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiIsDecayPfn
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetShared
 *     MiReadPteShadow
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdatePfnPriority
 */

__int64 __fastcall MiDeprioritizeVirtualAddresses(unsigned __int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // rsi
  ULONG_PTR *v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbp
  char v9; // al
  __int64 v10; // rdx
  ULONG_PTR v11; // r12
  volatile signed __int64 *v12; // r15
  __int64 v13; // r10
  int v14; // ebx
  unsigned __int64 v15; // rbp
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned __int64 v18; // r13
  char v19; // bp
  unsigned __int64 v20; // r9
  __int64 v21; // r11
  __int64 v22; // r14
  unsigned __int64 v23; // r9
  __int64 v24; // r8
  unsigned int v25; // r8d
  int v26; // r8d
  __int64 v28; // r9
  int v29; // [rsp+30h] [rbp-78h]
  unsigned int v30; // [rsp+34h] [rbp-74h] BYREF
  int v31; // [rsp+38h] [rbp-70h]
  __int64 *ProcessorFlushList; // [rsp+40h] [rbp-68h]
  unsigned __int64 v33; // [rsp+48h] [rbp-60h]
  __int64 v34; // [rsp+50h] [rbp-58h]
  unsigned __int64 v35; // [rsp+58h] [rbp-50h]
  unsigned __int64 v36; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v37; // [rsp+B8h] [rbp+10h]
  __int64 v38; // [rsp+C0h] [rbp+18h]
  char v39; // [rsp+C8h] [rbp+20h]

  v38 = a3;
  v5 = a3;
  if ( (*(_DWORD *)(a3 + 184) & 0xF) == 1 )
  {
    v6 = &MiSystemPartition;
  }
  else
  {
    v6 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a3 + 174));
  }
  v31 = *((_DWORD *)v6 + 4539);
  v7 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = v7 + 8 * a2;
  v35 = v8;
  v9 = MiLockWorkingSetShared(a3);
  v39 = v9;
  if ( v7 >= v8 )
  {
    goto LABEL_31;
  }
  v11 = 0LL;
  ProcessorFlushList = 0LL;
  v37 = a4 & 7;
  v12 = 0LL;
  v13 = 0LL;
  v34 = 0LL;
  v29 = a4 & 8;
  v14 = a4 & 0x10;
  do
  {
    v15 = v7 >> 9;
    if ( v12 )
    {
      v16 = (v15 & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( v12 == (volatile signed __int64 *)v16 )
      {
        goto LABEL_7;
      }
      if ( v11 )
      {
        MiFreeWsleList(v5, v10, v11, 0);
        MiReleaseProcessorFlushList();
        v11 = 0LL;
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTableInternal(v5, (unsigned __int64)v12);
    }
    v12 = MiLockLowestValidPageTableEx(v5, v7, &v36, 0);
    if ( v12 != (volatile signed __int64 *)((v15 & 0x7FFFFFFFF8LL) - 0x98000000000LL) )
    {
      MiUnlockPageTableInternal(v5, (unsigned __int64)v12);
      v12 = 0LL;
      v7 = v7 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
      goto LABEL_28;
    }
    v13 = v34;
LABEL_7:
    v17 = *(_QWORD *)v7;
    if ( v7 >= 0xFFFFF6FB7DBED000uLL && v7 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      LOBYTE(v17) = MiReadPteShadow(v7, *(_QWORD *)v7);
    }
    if ( (v17 & 1) != 0 )
    {
      v18 = (__int64)((v7 << 25) - v13) >> 16;
      v19 = MiGetWsleContents(v16, v18) & 0xF;
      LOBYTE(v36) = v19;
      if ( v19 != 9 )
      {
        v22 = 48 * ((v20 >> 12) & 0xFFFFFFFFFFLL);
        v23 = v22 - 0x220000000000LL;
        v33 = v22 - 0x220000000000LL;
        v24 = *(_QWORD *)(v22 - 0x21FFFFFFFFF8LL);
        if ( v24 > 0 && (*(_QWORD *)(v22 + v21) & 0x10000000000LL) == 0 )
        {
          MiDemoteCombinedPte(v5, v7, v24 | 0x8000000000000000uLL);
          v23 = v33;
        }
        v10 = 0xFFFFDE0000000020uLL;
        v25 = *(_DWORD *)(v22 - 0x21FFFFFFFFE0LL);
        if ( (*(_QWORD *)(v22 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0
          || (*(_DWORD *)(v22 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
          && (v23 < 0xFFFFDE0000000000uLL
           || v23 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
           || MiIsDecayPfn(v22 / 48, (__int64)((unsigned __int128)(v22 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
           || (v25 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v28) == 9) )
        {
          v26 = 5;
        }
        else
        {
          v26 = HIBYTE(v25) & 7;
        }
        if ( !v29 && v37 != v26 )
        {
          v30 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v30);
            }
            while ( *(__int64 *)(v22 - 0x21FFFFFFFFE8LL) < 0 );
          }
          MiUpdatePfnPriority(v33, v37, 1);
          _InterlockedAnd64((volatile signed __int64 *)(v22 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
          v5 = v38;
          v19 = v36;
        }
        if ( v14 && v19 != 8 )
        {
          if ( v31 )
          {
            MI_WSLE_LOG_ACCESS(v5, v7);
          }
          if ( !ProcessorFlushList )
          {
            ProcessorFlushList = MiGetProcessorFlushList();
            v11 = (ULONG_PTR)(ProcessorFlushList + 517);
            MiInitializeTbFlushList(
              (__int64)(ProcessorFlushList + 517),
              v5,
              *((_DWORD *)ProcessorFlushList + 1037),
              2,
              1);
          }
          MiInsertTbFlushEntry(v11, v18, 1LL, 0);
        }
      }
    }
LABEL_28:
    v13 = v34;
    v7 += 8LL;
  }
  while ( v7 < v35 );
  if ( v12 )
  {
    if ( v11 )
    {
      MiFreeWsleList(v5, v10, v11, 0);
      MiReleaseProcessorFlushList();
    }
    MiUnlockPageTableInternal(v5, (unsigned __int64)v12);
  }
  v9 = v39;
LABEL_31:
  LOBYTE(v10) = v9;
  return MiUnlockWorkingSetShared(v5, v10);
}
