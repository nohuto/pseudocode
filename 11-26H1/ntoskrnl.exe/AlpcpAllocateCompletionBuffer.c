/*
 * XREFs of AlpcpAllocateCompletionBuffer
 * Callers:
 *     AlpcpCompleteDispatchMessage
 * Callees:
 *     AlpcpAllocateFromBitmap
 *     AlpcpFreeBitmap
 */

__int64 __fastcall AlpcpAllocateCompletionBuffer(__int64 a1, int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // r12
  unsigned __int64 v6; // rsi
  unsigned int v7; // r14d
  unsigned int *v8; // r15
  unsigned int v9; // edx
  unsigned __int64 v10; // rax
  unsigned int v11; // ebp
  unsigned int v12; // r9d
  __int64 v13; // r13
  unsigned int *v14; // r10
  unsigned int v15; // ecx
  unsigned int i; // eax
  signed __int32 *v17; // r10
  int v18; // eax
  int v19; // r11d
  signed __int32 v20; // eax
  signed __int32 v21; // r8d
  unsigned int v23; // ebp
  int v24; // r11d
  signed __int32 v25; // eax
  signed __int32 v26; // r8d
  signed __int32 v27; // eax
  unsigned int v28; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 360);
  v3 = (unsigned int)(a2 + 63) >> 6;
  LODWORD(v4) = -1;
  v5 = *(_QWORD *)(v2 + 104);
  v6 = *(_QWORD *)(v2 + 96) >> 2;
  v7 = 0;
  v8 = (unsigned int *)(v5 + 4 * ((unsigned __int64)*(unsigned int *)(v2 + 136) >> 5));
  while ( v7 < v6 )
  {
    v9 = *(_DWORD *)(v2 + 140) & 0xFFFFFFE0;
    if ( *(_DWORD *)(v2 + 140) >= *(_DWORD *)(v2 + 136) )
    {
      v9 = 0;
    }
    v10 = (unsigned __int64)v9 >> 5;
    v11 = v9;
    v12 = 0;
    v28 = v9;
    v4 = 0xFFFFFFFFLL;
    v13 = v5 + 4 * v10;
    v14 = (unsigned int *)v13;
LABEL_6:
    if ( v14 != v8 )
    {
      v15 = *v14;
      for ( i = 0; ; ++i )
      {
        while ( 1 )
        {
          if ( i >= 0x20 )
          {
            ++v14;
            goto LABEL_6;
          }
          if ( (v15 & 1) == 0 )
          {
            break;
          }
          v12 = 0;
          v15 >>= 1;
          ++i;
          v4 = 0xFFFFFFFFLL;
        }
        if ( (_DWORD)v4 == -1 )
        {
          v4 = i + 32 * (unsigned int)(((__int64)v14 - v13) >> 2);
        }
        if ( ++v12 == v3 )
        {
          break;
        }
        v15 >>= 1;
      }
      v17 = (signed __int32 *)(v13 + 4 * ((unsigned __int64)(unsigned int)v4 >> 5));
      v18 = v4 & 0x1F;
      if ( (v4 & 0x1F) != 0 )
      {
        v23 = 32 - v18;
        if ( v12 < 32 - v18 )
        {
          v23 = v12;
        }
        v24 = ((1 << v23) - 1) << v18;
        _m_prefetchw(v17);
        v25 = *v17;
        while ( (v25 & v24) == 0 )
        {
          v26 = v25;
          v25 = _InterlockedCompareExchange(v17, v24 | v25, v25);
          if ( v25 == v26 )
          {
            v12 -= v23;
            v11 = v28;
            ++v17;
            goto LABEL_15;
          }
        }
        goto LABEL_38;
      }
LABEL_15:
      if ( v12 >= 0x20 )
      {
        _m_prefetchw(v17);
        v27 = *v17;
        while ( !v27 )
        {
          v27 = _InterlockedCompareExchange(v17, -1, 0);
          if ( !v27 )
          {
            v12 -= 32;
            ++v17;
            goto LABEL_15;
          }
        }
        goto LABEL_36;
      }
      if ( v12 )
      {
        v19 = (1 << v12) - 1;
        _m_prefetchw(v17);
        v20 = *v17;
        while ( (v20 & v19) == 0 )
        {
          v21 = v20;
          v20 = _InterlockedCompareExchange(v17, v19 | v20, v20);
          if ( v20 == v21 )
          {
            goto LABEL_20;
          }
        }
LABEL_36:
        if ( v3 != v12 )
        {
          AlpcpFreeBitmap(v13, v4, v4, v3 - v12);
        }
LABEL_38:
        LODWORD(v4) = -2;
        goto LABEL_39;
      }
LABEL_20:
      if ( (_DWORD)v4 == -2 )
      {
        goto LABEL_39;
      }
      if ( (_DWORD)v4 != -1 )
      {
        LODWORD(v4) = v11 + v4;
        break;
      }
    }
    if ( !v11 )
    {
      return 0xFFFFFFFFLL;
    }
    LODWORD(v4) = AlpcpAllocateFromBitmap(v5, v13, v3);
    if ( (_DWORD)v4 != -2 )
    {
      break;
    }
LABEL_39:
    ++v7;
  }
  if ( (unsigned int)v4 <= 0xFFFFFFFD )
  {
    *(_DWORD *)(v2 + 140) = v4 + v3;
    return (unsigned int)((_DWORD)v4 << 6);
  }
  return 0xFFFFFFFFLL;
}
