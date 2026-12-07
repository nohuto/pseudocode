/*
 * XREFs of MiEmptyPte
 * Callers:
 *     <none>
 * Callees:
 *     MI_WSLE_LOG_ACCESS
 *     MiFreeWsleList
 *     MiGetProcessorFlushList
 *     MiInsertTbFlushEntry
 *     MiPteHasShadow
 *     MiWalkVaCheckCommon
 */

__int64 __fastcall MiEmptyPte(__int64 a1, unsigned __int64 a2, int a3)
{
  int *v3; // rbx
  ULONG_PTR v7; // rsi
  __int64 v8; // rbp
  __int64 *ProcessorFlushList; // rax
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rbx
  unsigned __int64 v13; // r9
  int v14; // ebp
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // r15
  BOOL v19; // r9d
  ULONG_PTR *v20; // rax
  __int64 v21; // rdx
  _KPROCESS *v22; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v24; // r8
  unsigned __int64 v25; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(int **)(a1 + 184);
  if ( (*v3 & 2) != 0 )
  {
    if ( !a3 )
    {
      if ( *(__int64 *)(48 * ((*(_QWORD *)a2 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0 )
      {
        return 0LL;
      }
LABEL_6:
      v7 = *((_QWORD *)v3 + 1);
      if ( v7 )
      {
LABEL_12:
        v11 = *v3;
        v12 = *(_QWORD *)(a1 + 32);
        v13 = 0xFFFFF68000000000uLL;
        v14 = (v11 & 4) != 0 ? 4 : 0;
        v15 = *(_QWORD *)a2;
        v16 = (__int64)(a2 << 25) >> 16;
        if ( a2 >= 0xFFFFF6FB7DBED000uLL
          && a2 <= 0xFFFFF6FB7DBED7F8uLL
          && (v15 & 1) != 0
          && ((v15 & 0x20) == 0 || (v15 & 0x42) == 0) )
        {
          v22 = MiPteHasShadow();
          if ( v22 )
          {
            KernelWaitTime = v22[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v24 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
              if ( (v24 & 0x20) != 0 )
              {
                v15 |= 0x20uLL;
              }
              if ( (v24 & 0x42) != 0 )
              {
                v15 |= 0x42uLL;
              }
            }
          }
        }
        v25 = v15;
        v17 = (v15 >> 12) & 0xFFFFFFFFFFLL;
        v18 = 6 * v17;
        v19 = v16 < v13 || v16 > 0xFFFFF6FFFFFFFFFFuLL;
        if ( (unsigned int)MiWalkVaCheckCommon(v12, a2, 48 * v17 - 0x220000000000LL, v19, &v25)
          && ((unsigned __int16)*(_DWORD *)(8 * v18 - 0x21FFFFFFFFE0LL) <= 1u || (*(_DWORD *)(v12 + 184) & 0xF) == 0) )
        {
          if ( (*(_DWORD *)(v12 + 184) & 0xF) == 1 )
          {
            v20 = &MiSystemPartition;
          }
          else
          {
            v20 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v12 + 174));
          }
          if ( *((_DWORD *)v20 + 4539) )
          {
            MI_WSLE_LOG_ACCESS(v12, a2);
          }
          MiInsertTbFlushEntry(v7, (__int64)(a2 << 25) >> 16, 1LL, 0);
          if ( *(_DWORD *)(v7 + 28) == *(_DWORD *)(v7 + 12) )
          {
            MiFreeWsleList(v12, v21, v7, v14);
          }
        }
        return 0LL;
      }
      v8 = *(_QWORD *)(a1 + 32);
      ProcessorFlushList = MiGetProcessorFlushList();
      *((_DWORD *)ProcessorFlushList + 1038) = 2;
      v7 = (ULONG_PTR)(ProcessorFlushList + 517);
      ProcessorFlushList[517] = v8;
      *((_DWORD *)ProcessorFlushList + 1039) = 1;
      *((_BYTE *)ProcessorFlushList + 4160) = (*(_DWORD *)(v8 + 184) & 0x40) != 0;
      if ( (*(_DWORD *)(v8 + 184) & 0xF) != 0
        || (struct _LIST_ENTRY **)v8 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
      {
        if ( (*(_DWORD *)(v8 + 184) & 0xF) == 0 )
        {
          v10 = 1;
LABEL_11:
          *((_DWORD *)ProcessorFlushList + 1038) &= 0xFFFFFFDB;
          *((_DWORD *)ProcessorFlushList + 1036) = v10;
          *(_WORD *)((char *)ProcessorFlushList + 4161) = 0;
          *((_DWORD *)ProcessorFlushList + 1041) = 0;
          ProcessorFlushList[521] = 0LL;
          ProcessorFlushList[522] = 0LL;
          *((_QWORD *)v3 + 1) = v7;
          goto LABEL_12;
        }
      }
      else
      {
        *((_DWORD *)ProcessorFlushList + 1038) |= 9u;
      }
      v10 = 0;
      goto LABEL_11;
    }
  }
  else if ( (*v3 & 1) == 0 || !a3 )
  {
    goto LABEL_6;
  }
  return 0LL;
}
