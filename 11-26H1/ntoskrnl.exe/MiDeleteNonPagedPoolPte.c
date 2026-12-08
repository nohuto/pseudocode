/*
 * XREFs of MiDeleteNonPagedPoolPte
 * Callers:
 *     MiClearNonPagedPtes
 * Callees:
 *     KeYieldProcessorEx
 *     MiBadRefCount
 *     MiDecommitLargePoolVa
 *     MiEvictPageTableLock
 *     MiGetLeafVa
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertRecursiveTbFlushEntries
 *     MiInsertTbFlushEntry
 */

__int64 __fastcall MiDeleteNonPagedPoolPte(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v3; // rax
  int v7; // ecx
  ULONG_PTR BugCheckParameter4; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdi
  int v11; // edx
  bool v12; // zf
  unsigned __int64 v13; // rax
  __int64 *v15; // rax
  __int64 *v16; // rax
  BOOL v17; // ecx
  ULONG_PTR LeafVa; // rax
  ULONG_PTR v19; // r10
  __int64 v20; // rsi
  __int64 *ProcessorFlushList; // rax
  unsigned __int64 v22; // r14
  __int64 *v23; // rax
  signed __int32 v24[8]; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v25; // [rsp+30h] [rbp-58h]
  _KSCHEDULING_GROUP_POLICY v26; // [rsp+98h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  if ( (*(_QWORD *)a2 & 1) != 0 && a3 <= 1 )
  {
    v7 = a3;
    for ( BugCheckParameter4 = 1LL; v7; --v7 )
    {
      BugCheckParameter4 <<= 9;
    }
    v9 = *(_QWORD *)(a1 + 184);
    if ( (v3 & 0x80u) != 0LL )
    {
      if ( (*(_DWORD *)(v9 + 36) & 1) != 0 )
      {
        LeafVa = MiGetLeafVa(a2);
        v20 = LeafVa;
        if ( LeafVa < *(_QWORD *)(v19 + 40) || LeafVa + (BugCheckParameter4 << 12) - 1 > *(_QWORD *)(v19 + 48) )
        {
          KeBugCheckEx(0x1Au, 0x5306uLL, v19, LeafVa, BugCheckParameter4);
        }
        if ( !*(_QWORD *)v9 )
        {
          ProcessorFlushList = MiGetProcessorFlushList();
          *(_QWORD *)v9 = ProcessorFlushList;
          MiInitializeTbFlushList(
            (__int64)ProcessorFlushList,
            (__int64)&unk_140E37800,
            *((_DWORD *)ProcessorFlushList + 3),
            0,
            1);
        }
        MiDecommitLargePoolVa(v20, a2, BugCheckParameter4, *(_QWORD *)v9);
        *(_DWORD *)(v9 + 44) += 512;
      }
    }
    else
    {
      v10 = 48 * ((v3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( a3 == 1 )
      {
        if ( !(unsigned int)MiEvictPageTableLock((__int64)&unk_140E37800, a2, 1, *(__int64 *)&RtlpInterceptorRoutines) )
        {
          return 0LL;
        }
      }
      else
      {
        if ( (*(_DWORD *)(v9 + 36) & 1) == 0 )
        {
          return 0LL;
        }
        if ( (v3 & 0x200) != 0 )
        {
          _InterlockedDecrement64(&qword_140E2CB00);
        }
        *(_QWORD *)a2 = 0LL;
        if ( (*(_BYTE *)(v10 + 35) & 0x10) == 0 )
        {
          ++*(_DWORD *)(v9 + 44);
        }
      }
      v11 = *(_DWORD *)(v9 + 40);
      if ( !v11 )
      {
        *(_QWORD *)(v9 + 48) = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
      v26.Value = 0;
      *(_DWORD *)(v9 + 40) = v11 + 1;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v26);
        }
        while ( *(__int64 *)(v10 + 24) < 0 );
      }
      if ( (*(_DWORD *)(v9 + 36) & 2) == 0 )
      {
        if ( (unsigned __int16)*(_DWORD *)(v10 + 32) != 1 )
        {
          MiBadRefCount(v10);
        }
        *(_DWORD *)(v10 + 32) = *(_DWORD *)(v10 + 32) & 0xFFF8FFFF | 0x50000;
      }
      if ( a3 )
      {
        *(_QWORD *)v10 = 0LL;
        v15 = *(__int64 **)(v9 + 16);
        if ( v15 )
        {
          *v15 = v10;
        }
        else
        {
          *(_QWORD *)(v9 + 8) = v10;
        }
        ++*(_QWORD *)(v9 + 24);
        *(_QWORD *)(v9 + 16) = v10;
        _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( !*(_QWORD *)v9 )
        {
          v16 = MiGetProcessorFlushList();
          *(_QWORD *)v9 = v16;
          *((_DWORD *)v16 + 4) = 0;
          *((_DWORD *)v16 + 5) = 1;
          *v16 = (__int64)&unk_140E37800;
          *((_BYTE *)v16 + 24) = (dword_140E378B8 & 0x40) != 0;
          if ( (dword_140E378B8 & 0xF) != 0
            || &unk_140E37800 == (_UNKNOWN *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
          {
            v17 = (dword_140E378B8 & 0xF) == 0;
          }
          else
          {
            *((_DWORD *)v16 + 4) |= 9u;
            v17 = 0;
          }
          *((_DWORD *)v16 + 4) &= 0xFFFFFFDB;
          *((_DWORD *)v16 + 2) = v17;
          *(_WORD *)((char *)v16 + 25) = 0;
          *((_DWORD *)v16 + 7) = 0;
          v16[4] = 0LL;
          v16[5] = 0LL;
        }
        MiInsertRecursiveTbFlushEntries(*(_QWORD *)v9, a3, a2);
      }
      else
      {
        if ( (*(_DWORD *)(v9 + 36) & 2) == 0 )
        {
          *(_QWORD *)v10 = *(_QWORD *)(v9 + 8);
          *(_QWORD *)(v9 + 8) = v10;
          if ( !*(_QWORD *)(v9 + 16) )
          {
            *(_QWORD *)(v9 + 16) = v10;
          }
          ++*(_QWORD *)(v9 + 24);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v12 = (*(_DWORD *)(v9 + 32) & 0x40000000) == 0;
        v13 = 0LL;
        v25 = 0LL;
        if ( v12 )
        {
          _InterlockedOr(v24, 0);
          v13 = (unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 31;
          if ( qword_140E2DB00 )
          {
            if ( (qword_140E2DB00 & v13) != 0 )
            {
              v13 |= 0x10uLL;
            }
            else
            {
              v13 |= qword_140E2DB00;
            }
          }
          v25 = v13;
          *(_QWORD *)a2 = v13;
        }
        if ( qword_140E2DB00 && (v13 & 0x10) == 0 )
        {
          v13 &= qword_140E2DB08;
        }
        if ( !(unsigned int)(v13 >> 31) )
        {
          v22 = (__int64)(a2 << 25) >> 16;
          if ( !*(_QWORD *)v9 )
          {
            v23 = MiGetProcessorFlushList();
            *(_QWORD *)v9 = v23;
            MiInitializeTbFlushList((__int64)v23, (__int64)&unk_140E37800, *((_DWORD *)v23 + 3), 0, 1);
          }
          MiInsertTbFlushEntry(*(_QWORD *)v9, v22, 1LL, 0);
        }
      }
    }
  }
  return 0LL;
}
