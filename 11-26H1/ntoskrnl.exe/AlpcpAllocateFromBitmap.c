/*
 * XREFs of AlpcpAllocateFromBitmap
 * Callers:
 *     AlpcpAllocateCompletionBuffer
 * Callees:
 *     AlpcpFreeBitmap
 */

__int64 __fastcall AlpcpAllocateFromBitmap(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // r8d
  unsigned int v5; // r10d
  unsigned int *v6; // r11
  unsigned int v7; // r9d
  unsigned int i; // eax
  unsigned __int32 *v9; // r9
  int v10; // eax
  int v11; // r11d
  unsigned __int32 v12; // eax
  unsigned int v14; // edi
  int v15; // ebx
  unsigned __int32 v16; // eax
  signed __int32 v17; // eax
  unsigned int v18; // esi

  v4 = -1;
  v5 = 0;
  v6 = (unsigned int *)a1;
LABEL_2:
  if ( v6 == (unsigned int *)a2 )
  {
    return 0xFFFFFFFFLL;
  }
  v7 = *v6;
  for ( i = 0; ; ++i )
  {
    while ( 1 )
    {
      if ( i >= 0x20 )
      {
        ++v6;
        goto LABEL_2;
      }
      if ( (v7 & 1) == 0 )
      {
        break;
      }
      v5 = 0;
      v7 >>= 1;
      ++i;
      v4 = -1;
    }
    if ( v4 == -1 )
    {
      v4 = i + 32 * (((__int64)v6 - a1) >> 2);
    }
    if ( ++v5 == a3 )
    {
      break;
    }
    v7 >>= 1;
  }
  v9 = (unsigned __int32 *)(a1 + 4 * ((unsigned __int64)v4 >> 5));
  v10 = v4 & 0x1F;
  if ( (v4 & 0x1F) != 0 )
  {
    v14 = 32 - v10;
    if ( v5 < 32 - v10 )
    {
      v14 = v5;
    }
    v15 = ((1 << v14) - 1) << v10;
    _m_prefetchw(v9);
    v16 = *v9;
    while ( (v16 & v15) == 0 )
    {
      a2 = v16;
      v16 = _InterlockedCompareExchange((volatile signed __int32 *)v9, v15 | v16, v16);
      if ( v16 == (_DWORD)a2 )
      {
        v5 -= v14;
        ++v9;
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_12:
    if ( v5 >= 0x20 )
    {
      _m_prefetchw(v9);
      v17 = *v9;
      while ( !v17 )
      {
        v17 = _InterlockedCompareExchange((volatile signed __int32 *)v9, -1, 0);
        if ( !v17 )
        {
          v5 -= 32;
          ++v9;
          goto LABEL_12;
        }
      }
    }
    else
    {
      if ( !v5 )
      {
        return v4;
      }
      v11 = (1 << v5) - 1;
      _m_prefetchw(v9);
      v12 = *v9;
      while ( (v12 & v11) == 0 )
      {
        a2 = v12;
        v12 = _InterlockedCompareExchange((volatile signed __int32 *)v9, v11 | v12, v12);
        if ( v12 == (_DWORD)a2 )
        {
          return v4;
        }
      }
    }
    v18 = a3 - v5;
    if ( v18 )
    {
      AlpcpFreeBitmap(a1, a2, v4, v18);
    }
  }
  return 4294967294LL;
}
