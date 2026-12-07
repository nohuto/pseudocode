/*
 * XREFs of RtlpFindUCREntry
 * Callers:
 *     RtlpFindAndCommitPages
 *     RtlpInsertUCRBlock
 * Callees:
 *     DbgPrint
 *     RtlpHeapHandleError
 */

__int64 *__fastcall RtlpFindUCREntry(__int64 a1, unsigned __int64 a2)
{
  __int64 *v4; // rax
  __int64 **v5; // rbx
  __int64 *result; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r9
  int v9; // ebx
  __int64 *v10; // r10
  __int64 v11; // r8
  __int64 v12; // r8
  int v13; // ecx
  unsigned int v14; // r11d
  __int64 v15; // r10
  unsigned int v16; // r9d
  _DWORD *v17; // r8
  unsigned int v18; // edx
  int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // ecx
  __int64 v22; // rdx
  __int64 *i; // r9

  if ( RtlpHeapErrorHandlerThreshold >= 1 && ((a2 + 4095) & 0xFFFFFFFFFFFFF000uLL) != a2 )
  {
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("(ROUND_UP_TO_POWER2(Size, PAGE_SIZE) == Size)");
    RtlpHeapHandleError(1);
  }
  v4 = *(__int64 **)(a1 + 320);
  if ( !v4 )
  {
    v5 = (__int64 **)(a1 + 240);
    for ( result = *v5; v5 != (__int64 **)result; result = (__int64 *)*result )
    {
      if ( result[5] >= a2 )
      {
        return result;
      }
    }
    return (__int64 *)v5;
  }
  v7 = a2 >> 12;
  while ( 1 )
  {
    v8 = *((unsigned int *)v4 + 2);
    if ( v7 < v8 )
    {
      v9 = v8 - 1;
      goto LABEL_14;
    }
    if ( !*v4 )
    {
      break;
    }
    v4 = (__int64 *)*v4;
  }
  v9 = v8 - 1;
  LODWORD(v7) = v8 - 1;
LABEL_14:
  v10 = (__int64 *)v4[4];
  v11 = v10[1];
  if ( v10 == (__int64 *)v11 || (int)a2 - *(_DWORD *)(v11 + 40) > 0 )
  {
    return (__int64 *)v4[4];
  }
  v12 = *v10;
  if ( (int)a2 - *(_DWORD *)(*v10 + 40) <= 0 )
  {
    return (__int64 *)v12;
  }
  v13 = *((_DWORD *)v4 + 6);
  v14 = v7 - v13;
  if ( !*v4 && (_DWORD)v7 == v9 )
  {
    v22 = 2 * v14;
    v12 = 0LL;
    if ( !*((_DWORD *)v4 + 3) )
    {
      v22 = v14;
    }
    for ( i = *(__int64 **)(v4[6] + 8 * v22); v10 != i; i = (__int64 *)*i )
    {
      if ( (int)a2 - *((_DWORD *)i + 10) <= 0 )
      {
        return i;
      }
    }
    return (__int64 *)v12;
  }
  v15 = v14 >> 5;
  v16 = ((unsigned int)(v8 - v13) >> 5) - 1;
  v17 = (_DWORD *)(v4[5] + 4 * v15);
  v18 = *v17 & (-1 << (v14 & 0x1F));
  if ( v18 )
  {
LABEL_20:
    if ( (_WORD)v18 )
    {
      if ( (_BYTE)v18 )
      {
        v19 = (unsigned __int8)RtlpBitsClearLow[(unsigned __int8)v18];
      }
      else
      {
        v19 = (unsigned __int8)RtlpBitsClearLow[BYTE1(v18)] + 8;
      }
    }
    else if ( (v18 & 0xFF0000) != 0 )
    {
      v19 = (unsigned __int8)RtlpBitsClearLow[BYTE2(v18)] + 16;
    }
    else
    {
      v19 = (unsigned __int8)RtlpBitsClearLow[(unsigned __int64)v18 >> 24] + 24;
    }
    v20 = 32 * v15 + v19;
    v21 = 2 * v20;
    if ( !*((_DWORD *)v4 + 3) )
    {
      v21 = v20;
    }
    return *(__int64 **)(v4[6] + 8LL * v21);
  }
  while ( (unsigned int)v15 <= v16 )
  {
    v18 = v17[1];
    ++v17;
    LODWORD(v15) = v15 + 1;
    if ( v18 )
    {
      goto LABEL_20;
    }
  }
  return 0LL;
}
