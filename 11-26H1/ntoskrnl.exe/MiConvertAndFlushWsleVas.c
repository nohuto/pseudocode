/*
 * XREFs of MiConvertAndFlushWsleVas
 * Callers:
 *     MiEliminateZeroPages
 * Callees:
 *     MiFreeWsleList
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetShared
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiConvertAndFlushWsleVas(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  char v5; // r13
  __int64 v6; // rdx
  volatile signed __int64 *v7; // r12
  ULONG_PTR v8; // rbx
  __int64 *ProcessorFlushList; // r14
  __int64 v10; // rbp
  unsigned __int64 v11; // r15
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // rdx
  volatile signed __int64 *v16; // [rsp+80h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a2 + 28) )
  {
    v4 = *(_QWORD *)(a2 + 40);
    v5 = MiLockWorkingSetShared((_KPROCESS *)a1);
    v7 = MiLockLowestValidPageTableEx(a1, ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, (unsigned __int64 *)&v16, 0);
    v16 = v7;
    if ( v7 == (volatile signed __int64 *)(((v4 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) )
    {
      v8 = 0LL;
      ProcessorFlushList = 0LL;
      v10 = 0LL;
      if ( *(_DWORD *)(a2 + 28) )
      {
        do
        {
          v11 = *(_QWORD *)(a2 + 8 * v10 + 40);
          v12 = (v11 >> 9) & 0x7FFFFFFFF8LL;
          if ( (*(_QWORD *)(v12 - 0x98000000000LL) & 1) != 0
            && (MiGetWsleContents(v12, *(_QWORD *)(a2 + 8 * v10 + 40)) & 0xF) != 0xA )
          {
            v14 = (v13 >> 12) & 0xFFFFFFFFFFLL;
            v6 = 0xFFFFDE0000000000uLL;
            if ( *(__int64 *)(48 * v14 - 0x220000000000LL + 8) <= 0
              || (*(_QWORD *)(48 * v14 - 0x220000000000LL + 40) & 0x10000000000LL) != 0 )
            {
              if ( !ProcessorFlushList )
              {
                ProcessorFlushList = MiGetProcessorFlushList();
                v8 = (ULONG_PTR)(ProcessorFlushList + 517);
                MiInitializeTbFlushList(
                  (__int64)(ProcessorFlushList + 517),
                  a1,
                  *((_DWORD *)ProcessorFlushList + 1037),
                  2,
                  1);
              }
              MiInsertTbFlushEntry(v8, v11, 1LL, 0);
            }
          }
          v10 = (unsigned int)(v10 + 1);
        }
        while ( (unsigned int)v10 < *(_DWORD *)(a2 + 28) );
        v7 = v16;
        if ( v8 )
        {
          MiFreeWsleList(a1, v6, v8, 0);
          MiReleaseProcessorFlushList();
        }
      }
    }
    MiUnlockPageTableInternal(a1, (unsigned __int64)v7);
    LOBYTE(v15) = v5;
    MiUnlockWorkingSetShared(a1, v15);
    *(_DWORD *)(a2 + 28) = 0;
  }
}
