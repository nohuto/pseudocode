/*
 * XREFs of RtlpValidateHeapEntry
 * Callers:
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugSizeHeap
 *     RtlValidateHeap
 * Callees:
 *     DbgPrint
 *     RtlpBreakPointHeap
 *     RtlpCheckBusyBlockTail
 */

char __fastcall RtlpValidateHeapEntry(unsigned __int64 a1, unsigned __int64 a2, const char *a3)
{
  __int64 v5; // rdi
  int v6; // eax
  int v8; // r8d
  __int64 v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // eax
  _QWORD *i; // rax

  v5 = a1;
  if ( a2 )
  {
    if ( (a2 & 0xF) == 0 )
    {
      v6 = *(unsigned __int8 *)(a2 + 15);
      if ( (v6 & 0xFFFFFF3F) != 0 )
      {
        if ( (v6 & 0x80u) == 0 )
        {
          if ( *(_DWORD *)(a1 + 124) )
          {
            v8 = *(_DWORD *)(a1 + 136) ^ *(_DWORD *)(a2 + 8);
            if ( HIBYTE(v8) != (BYTE2(v8) ^ (unsigned __int8)(BYTE1(v8) ^ v8)) )
            {
              goto LABEL_4;
            }
          }
          if ( *(_BYTE *)(a2 + 15) == 4 )
          {
            if ( (a2 & 0xFFF) != 0x30 )
            {
              goto LABEL_4;
            }
          }
          else
          {
            v9 = *(unsigned __int8 *)(a2 + 14);
            if ( (_BYTE)v9 )
            {
              a1 = (a2 & 0xFFFFFFFFFFFF0000uLL) - (v9 << 16) + 0x10000;
            }
            if ( !a1 || *(_QWORD *)(a1 + 40) != v5 || a2 < *(_QWORD *)(a1 + 64) || a2 >= *(_QWORD *)(a1 + 72) )
            {
              goto LABEL_4;
            }
          }
          if ( *(_DWORD *)(v5 + 124) )
          {
            v10 = *(_DWORD *)(a2 + 8);
            if ( (v10 & *(_DWORD *)(v5 + 124)) != 0 )
            {
              v10 ^= *(_DWORD *)(v5 + 136);
            }
            v11 = HIWORD(v10);
          }
          else
          {
            LOBYTE(v11) = *(_BYTE *)(a2 + 10);
          }
          if ( (v11 & 4) != 0 && !RtlpCheckBusyBlockTail(v5, a2) )
          {
            goto LABEL_4;
          }
          if ( *(_BYTE *)(a2 + 15) != 4 )
          {
            for ( i = *(_QWORD **)(v5 + 288); i != (_QWORD *)(v5 + 288); i = (_QWORD *)*i )
            {
              if ( a2 >= i[5] && a2 < i[6] )
              {
                return 1;
              }
            }
            goto LABEL_4;
          }
        }
        else if ( *(_BYTE *)(a1 + 418) != 2 || !*(_QWORD *)(a1 + 408) )
        {
          goto LABEL_4;
        }
        return 1;
      }
    }
  }
LABEL_4:
  if ( NtCurrentPeb()->Ldr )
  {
    DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
  }
  else
  {
    DbgPrint("HEAP: ");
  }
  DbgPrint("Invalid address specified to %s( %p, %p )\n", a3, (const void *)v5, (const void *)(a2 + 16));
  RtlpBreakPointHeap();
  return 0;
}
