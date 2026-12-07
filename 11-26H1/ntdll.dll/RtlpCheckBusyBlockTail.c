/*
 * XREFs of RtlpCheckBusyBlockTail
 * Callers:
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlpValidateHeapSegment
 * Callees:
 *     DbgPrint
 *     RtlCompareMemory
 *     RtlpBreakPointHeap
 */

char __fastcall RtlpCheckBusyBlockTail(__int64 a1, unsigned __int64 a2)
{
  char v4; // al
  __int64 v5; // r8
  char v6; // cl
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // edi
  char *v13; // rsi
  SIZE_T v14; // rbp
  int v16; // eax
  __int64 v17; // rax

  v4 = *(_BYTE *)(a2 + 15);
  if ( v4 == 1 )
  {
    return 1;
  }
  if ( v4 == 4 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      v16 = *(_DWORD *)(a2 + 8);
      if ( (v16 & *(_DWORD *)(a1 + 124)) != 0 )
      {
        v16 ^= *(_DWORD *)(a1 + 136);
      }
    }
    else
    {
      LOWORD(v16) = *(_WORD *)(a2 + 8);
    }
    v8 = *(_QWORD *)(a2 - 16) - (unsigned __int16)v16;
  }
  else
  {
    if ( v4 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        LODWORD(v5) = *(_DWORD *)(a2 + 8);
        if ( ((unsigned int)v5 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          LODWORD(v5) = *(_DWORD *)(a1 + 136) ^ v5;
        }
      }
      else
      {
        LOWORD(v5) = *(_WORD *)(a2 + 8);
      }
    }
    else
    {
      if ( *(_WORD *)(a2 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ a1 ^ (a2 >> 4)) )
      {
        v5 = 0LL;
      }
      else
      {
        v5 = *(_QWORD *)(a2
                       - ((unsigned __int64)(*(_DWORD *)(a2 + 8) ^ (unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ (unsigned int)(a2 >> 4)) >> 12));
      }
      LOWORD(v5) = *(_WORD *)(v5 + 36);
    }
    v6 = *(_BYTE *)(a2 + 15);
    if ( v6 == 5 )
    {
      v7 = (unsigned __int16)(*(_WORD *)(a2 + 12) ^ *(_WORD *)(a1 + 140));
    }
    else if ( (v6 & 0x40) != 0 )
    {
      v7 = *(unsigned __int16 *)(a2 + 16LL * (v6 & 0x3F) + 12);
    }
    else if ( (v6 & 0x3F) == 0x3F )
    {
      if ( v6 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          LODWORD(v17) = *(_DWORD *)(a2 + 8);
          if ( ((unsigned int)v17 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            LODWORD(v17) = *(_DWORD *)(a1 + 136) ^ v17;
          }
        }
        else
        {
          LOWORD(v17) = *(_WORD *)(a2 + 8);
        }
      }
      else
      {
        if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(a2 + 8) ^ (a2 >> 4)) )
        {
          v17 = 0LL;
        }
        else
        {
          v17 = *(_QWORD *)(a2
                          - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(a2 + 8) ^ (unsigned int)(a2 >> 4)) >> 12));
        }
        LOWORD(v17) = *(_WORD *)(v17 + 36);
      }
      v7 = *(_QWORD *)(a2 + 16LL * (unsigned __int16)v17);
    }
    else
    {
      v7 = v6 & 0x3F;
    }
    v8 = 16LL * (unsigned __int16)v5 - v7;
  }
  v9 = *(_BYTE *)(a2 + 15);
  if ( v9 == 5 )
  {
    v10 = *(unsigned __int8 *)(a2 + 14);
LABEL_14:
    v11 = 16 * v10;
    goto LABEL_15;
  }
  if ( (v9 & 0x40) != 0 )
  {
    v10 = *(_BYTE *)(a2 + 15) & 0x3F;
    goto LABEL_14;
  }
  v11 = 0LL;
LABEL_15:
  v12 = v11 + v8;
  v13 = (char *)(v11 + v8 + a2 + 16);
  v14 = RtlCompareMemory(v13, &CheckHeapFillPattern, 0x10uLL);
  if ( v14 == 16 )
  {
    return 1;
  }
  if ( NtCurrentPeb()->Ldr )
  {
    DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
  }
  else
  {
    DbgPrint("HEAP: ");
  }
  DbgPrint("Heap block at %p modified at %p past requested size of %Ix\n", (const void *)a2, &v13[v14], v12);
  RtlpBreakPointHeap();
  return 0;
}
