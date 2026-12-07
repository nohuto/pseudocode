/*
 * XREFs of MiSectionProtectTrimValidPtes
 * Callers:
 *     MiSectionProtectValidPte
 * Callees:
 *     MiFreeWsleList
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiReleaseProcessorFlushList
 *     MiUnlockVa
 */

void __fastcall MiSectionProtectTrimValidPtes(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 *ProcessorFlushList; // rbx
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int16 v10; // r11
  char v11; // r12
  unsigned __int64 v12; // rdi
  int v13; // r11d
  __int64 v14; // r10
  char v15; // [rsp+70h] [rbp+8h]
  int v16; // [rsp+78h] [rbp+10h]
  int v17; // [rsp+80h] [rbp+18h]

  ProcessorFlushList = *(__int64 **)(a2 + 8);
  v5 = a3 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  v6 = a3;
  if ( (a3 & 0xFFFFFFFFFFFFF000uLL) == (*(_QWORD *)(a1 + 48) & 0xFFFFFFFFFFFFF000uLL) )
  {
    v5 = *(_QWORD *)(a1 + 48);
  }
  v17 = *(_DWORD *)(a1 + 68);
  if ( ProcessorFlushList )
  {
    v15 = 0;
  }
  else
  {
    v15 = 1;
    ProcessorFlushList = MiGetProcessorFlushList();
  }
  v7 = *(_QWORD *)(a1 + 16);
  MiInitializeTbFlushList((__int64)(ProcessorFlushList + 517), v7, *((_DWORD *)ProcessorFlushList + 1037), 2, 1);
  if ( v6 <= v5 )
  {
    v11 = 0;
    v12 = (__int64)(v6 << 25) >> 16;
    v13 = v10 & 0x101;
    v16 = v13;
    while ( (*(_QWORD *)v6 & 1) != 0 )
    {
      if ( !v13 )
      {
        if ( !v17 )
        {
          break;
        }
        v9 = 0xFFFFDE0000000028uLL;
        if ( *(__int64 *)(48 * ((*(_QWORD *)v6 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0 )
        {
          break;
        }
      }
      if ( (MiGetWsleContents(v9, v12) & 0xF) == 8 )
      {
        v11 = v14;
        *(_DWORD *)(a1 + 112) = v14;
      }
      else
      {
        MiInsertTbFlushEntry((__int64)(ProcessorFlushList + 517), v12, v14, 0);
        if ( *((_DWORD *)ProcessorFlushList + 1041) != *((_DWORD *)ProcessorFlushList + 1037) )
        {
          goto LABEL_14;
        }
      }
      if ( *((_DWORD *)ProcessorFlushList + 1041) )
      {
        MiFreeWsleList(v7, v8, (ULONG_PTR)(ProcessorFlushList + 517), 0);
      }
      if ( v11 )
      {
        MiUnlockVa(v7, v12);
        v11 = 0;
      }
LABEL_14:
      v6 += 8LL;
      if ( v6 > v5 )
      {
        break;
      }
      v13 = v16;
      v12 += 4096LL;
    }
  }
  if ( *((_DWORD *)ProcessorFlushList + 1041) )
  {
    MiFreeWsleList(v7, v8, (ULONG_PTR)(ProcessorFlushList + 517), 0);
  }
  if ( v15 )
  {
    MiReleaseProcessorFlushList();
  }
}
