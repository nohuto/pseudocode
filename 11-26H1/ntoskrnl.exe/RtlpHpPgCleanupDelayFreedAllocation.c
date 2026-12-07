/*
 * XREFs of RtlpHpPgCleanupDelayFreedAllocation
 * Callers:
 *     RtlpHpPgFreeDescriptorAndAllocation
 * Callees:
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpPgCleanupDelayFreedAllocation(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // r9
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rbx
  unsigned __int8 v9; // cl
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdi
  __int64 v14; // r8
  __int64 result; // rax
  unsigned __int64 v16; // r9
  __int64 v17; // r8
  unsigned int v18; // r8d
  _BYTE *v19; // r9

  v2 = *(_BYTE *)(a2 + 41);
  if ( (v2 & 2) != 0 )
  {
    v4 = 4096LL;
    v5 = *(_QWORD *)(a2 + 24);
    v6 = (unsigned int)(*(_DWORD *)(a2 + 32) - 0x2000);
    if ( (v2 & 1) == 0 )
    {
      v4 = (16LL * *(unsigned __int8 *)(a2 + 42)) | 0x1000;
    }
    v7 = v5 + v4;
    v8 = (unsigned int)v6;
    v9 = *(_BYTE *)(a1 + 89) ^ ((unsigned __int64)(v5 + v4) >> 12);
    if ( (unsigned int)v6 < 8 )
    {
      v10 = 0LL;
      v12 = 0LL;
      v11 = 0LL;
      v13 = 0LL;
    }
    else
    {
      v10 = (v5 + 4103) & 0xFFFFFFFFFFFFFFF8uLL;
      v11 = (v6 + v5 + 4096) & 0xFFFFFFFFFFFFFFF8uLL;
      v12 = v11 - v10;
      v8 = v10 - (v5 + 4096);
      v13 = (*(_BYTE *)(a2 + 32) + (_BYTE)v5) & 7;
    }
    v14 = 0LL;
    if ( v8 )
    {
      while ( *(_BYTE *)(v14 + v5 + 4096) == v9 )
      {
        v14 = (unsigned int)(v14 + 1);
        if ( (unsigned int)v14 >= v8 )
        {
          goto LABEL_10;
        }
      }
      v19 = (_BYTE *)(v14 + v5 + 4096);
    }
    else
    {
LABEL_10:
      result = 0x101010101010101LL;
      v16 = v12 >> 3;
      v17 = 0LL;
      if ( (_DWORD)v16 )
      {
        while ( 1 )
        {
          result = v10 + 8 * v17;
          if ( *(_QWORD *)result != 0x101010101010101LL * v9 )
          {
            break;
          }
          v17 = (unsigned int)(v17 + 1);
          if ( (unsigned int)v17 >= (unsigned int)v16 )
          {
            goto LABEL_13;
          }
        }
        v19 = (_BYTE *)(v10 + 8 * v17);
      }
      else
      {
LABEL_13:
        v18 = 0;
        if ( !v13 )
        {
          return result;
        }
        while ( 1 )
        {
          v19 = (_BYTE *)(v11 + v18);
          if ( *v19 != v9 )
          {
            break;
          }
          result = ++v18;
          if ( v18 >= v13 )
          {
            return result;
          }
        }
      }
    }
    return RtlpLogHeapFailure(11, *(_QWORD *)(a1 + 56), v7, (__int64)v19, a2, 0LL);
  }
  return result;
}
