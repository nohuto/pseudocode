/*
 * XREFs of SepTokenIsOwner
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     memcmp
 */

bool __fastcall SepTokenIsOwner(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned __int8 *v4; // rdi
  unsigned int *v5; // r13
  __int64 v6; // rax
  __int16 v7; // r8
  unsigned int v8; // r9d
  unsigned __int64 v9; // rsi
  unsigned __int8 v10; // r12
  int v11; // ebx
  int v12; // ecx
  __int64 v13; // r14
  __int64 v14; // r15
  unsigned int v15; // ebx
  _DWORD *v17; // r14
  unsigned int *v18; // r13
  __int64 v19; // rax
  __int16 v20; // r8
  unsigned int v21; // r9d
  unsigned __int64 v22; // rsi
  unsigned __int8 v23; // r12
  int v24; // ebx
  int v25; // r15d
  __int64 v26; // r14
  unsigned int v27; // ebx
  unsigned int j; // esi
  unsigned int i; // esi
  __int64 v30; // r12
  __int64 v31; // r14
  _WORD *v32; // rdx
  unsigned int v33; // [rsp+24h] [rbp-44h]
  unsigned int v34; // [rsp+24h] [rbp-44h]
  char v35; // [rsp+28h] [rbp-40h]

  if ( *(__int16 *)(a2 + 2) >= 0 )
  {
    v4 = *(unsigned __int8 **)(a2 + 8);
  }
  else
  {
    v3 = *(unsigned int *)(a2 + 4);
    if ( (_DWORD)v3 )
    {
      v4 = (unsigned __int8 *)(a2 + v3);
    }
    else
    {
      v4 = 0LL;
    }
  }
  v5 = (unsigned int *)(a1 + 232);
  if ( a1 == -232 || !v4 )
  {
    return 0;
  }
  v6 = v4[1];
  v7 = *(_WORD *)v4;
  v8 = 4 * v6 + 8;
  v33 = v8;
  v9 = *(_QWORD *)(a1 + 8LL * (v4[4 * v6 + 4] & 0xF) + 248) & *(_QWORD *)(a1 + 8LL * (v4[4 * v6 + 4] >> 4) + 376);
  v10 = 0;
LABEL_7:
  if ( !v9 )
  {
    v15 = *v5;
    if ( *v5 > 0x40 )
    {
      for ( i = 64; i < v15; ++i )
      {
        v30 = *(_QWORD *)(a1 + 240);
        v31 = 16LL * i;
        v32 = *(_WORD **)(v31 + v30);
        v14 = v31 + v30;
        if ( *v32 == v7 )
        {
          if ( !memcmp(v4, v32, v8) )
          {
            v17 = (_DWORD *)(v30 + (v31 | 8));
            goto LABEL_19;
          }
          v7 = *(_WORD *)v4;
          v8 = v33;
        }
      }
    }
    return 0;
  }
  LOBYTE(v11) = v9;
  while ( 1 )
  {
    if ( !(_BYTE)v11 )
    {
      v10 += 8;
      v9 >>= 8;
      goto LABEL_7;
    }
    v12 = (unsigned __int8)SidHashByteToIndexLookupTable[(unsigned __int8)v11];
    v35 = SidHashByteToIndexLookupTable[(unsigned __int8)v11];
    v13 = 16LL * (v12 + (unsigned int)v10);
    v14 = v13 + *(_QWORD *)(a1 + 240);
    if ( **(_WORD **)v14 == v7 )
    {
      break;
    }
LABEL_13:
    v11 = (unsigned __int8)v11 ^ (1 << v12);
  }
  if ( memcmp(v4, *(const void **)v14, v8) )
  {
    LOBYTE(v12) = v35;
    v7 = *(_WORD *)v4;
    v8 = v33;
    goto LABEL_13;
  }
  v17 = (_DWORD *)(*(_QWORD *)(a1 + 240) + (v13 | 8));
LABEL_19:
  if ( !v14 )
  {
    return 0;
  }
  if ( v14 != *(_QWORD *)(a1 + 240) || (v17 = (_DWORD *)(v14 + 8), (*(_DWORD *)(v14 + 8) & 0x10) != 0) )
  {
    if ( (*v17 & 4) == 0 )
    {
      return 0;
    }
  }
  if ( *(_DWORD *)(a1 + 128) )
  {
    v18 = (unsigned int *)(a1 + 504);
    if ( a1 != -504 )
    {
      v19 = v4[1];
      v20 = *(_WORD *)v4;
      v21 = 4 * v19 + 8;
      v34 = v21;
      v22 = *(_QWORD *)(a1 + 8LL * (v4[4 * v19 + 4] & 0xF) + 520) & *(_QWORD *)(a1 + 8LL * (v4[4 * v19 + 4] >> 4) + 648);
      v23 = 0;
      while ( v22 )
      {
        LOBYTE(v24) = v22;
        while ( (_BYTE)v24 )
        {
          v25 = (unsigned __int8)SidHashByteToIndexLookupTable[(unsigned __int8)v24];
          v26 = *(_QWORD *)(a1 + 512) + 16LL * (v25 + (unsigned int)v23);
          if ( **(_WORD **)v26 == v20 )
          {
            if ( !memcmp(v4, *(const void **)v26, v21) )
            {
              goto LABEL_39;
            }
            v20 = *(_WORD *)v4;
            v21 = v34;
          }
          v24 = (unsigned __int8)v24 ^ (1 << v25);
        }
        v23 += 8;
        v22 >>= 8;
      }
      v27 = *v18;
      if ( *v18 > 0x40 )
      {
        for ( j = 64; j < v27; ++j )
        {
          v26 = *(_QWORD *)(a1 + 512) + 16LL * j;
          if ( **(_WORD **)v26 == v20 )
          {
            if ( !memcmp(v4, *(const void **)v26, v21) )
            {
LABEL_39:
              if ( !v26 )
              {
                return 0;
              }
              return (*(_BYTE *)(v26 + 8) & 4) != 0;
            }
            v20 = *(_WORD *)v4;
            v21 = v34;
          }
        }
      }
    }
    return 0;
  }
  return 1;
}
