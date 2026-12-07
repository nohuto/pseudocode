/*
 * XREFs of RtlpZeroBlockFromOffset
 * Callers:
 *     RtlpGrowBlockInPlace
 * Callees:
 *     memset$thunk$772440563353939046
 */

void *__fastcall RtlpZeroBlockFromOffset(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // r9
  __int64 v5; // rax
  void *result; // rax
  char v7; // cl
  __int64 v8; // r8
  char v9; // cl
  __int64 v10; // rax

  v4 = a2 - 16;
  _m_prefetchw((const void *)(a2 - 16));
  if ( *(_BYTE *)(a2 - 1) == 5 )
  {
    v4 -= 16LL * *(unsigned __int8 *)(a2 - 2);
  }
  if ( *(char *)(v4 + 15) >= 0 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      result = (void *)*(unsigned int *)(v4 + 8);
      if ( ((unsigned int)result & *(_DWORD *)(a1 + 124)) != 0 )
      {
        result = (void *)(*(_DWORD *)(a1 + 136) ^ (unsigned int)result);
      }
    }
    else
    {
      result = (void *)*(unsigned __int16 *)(v4 + 8);
    }
  }
  else
  {
    if ( (unsigned __int16)a1 ^ (unsigned __int16)(RtlpLFHKey ^ *(_WORD *)(v4 + 8) ^ (v4 >> 4)) )
    {
      v5 = 0LL;
    }
    else
    {
      v5 = *(_QWORD *)(v4
                     - ((unsigned __int64)((unsigned int)a1 ^ (unsigned int)RtlpLFHKey ^ *(_DWORD *)(v4 + 8) ^ (unsigned int)(v4 >> 4)) >> 12));
    }
    result = (void *)*(unsigned __int16 *)(v5 + 36);
  }
  v7 = *(_BYTE *)(v4 + 15);
  if ( v7 != 4 )
  {
    v8 = 16LL * (unsigned __int16)result;
    v9 = v7 & 0x3F;
    v10 = v8 - 8;
    if ( v9 != 63 )
    {
      v10 = v8;
    }
    if ( (*(_BYTE *)(v4 + 10) & 2) != 0 )
    {
      if ( v9 == 63 )
      {
        v8 = v10 - 8;
      }
      else
      {
        v8 = v10 - 16;
      }
    }
    else if ( v9 != 63 )
    {
      v8 |= 8uLL;
    }
    return memset_thunk_772440563353939046((void *)(a2 + a3), 0, v8 - a3 - 16);
  }
  return result;
}
