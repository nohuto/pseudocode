/*
 * XREFs of MiIoPfnTreeExclusionCompatible
 * Callers:
 *     MiCreateIoPageExclusion
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFlushCachedIoPfnRange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiSetIoPfnCacheAttribute
 */

__int64 __fastcall MiIoPfnTreeExclusionCompatible(int a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  _QWORD *v4; // rdx
  unsigned __int64 v6; // r8
  int v7; // ebp
  unsigned __int64 v8; // rdi
  unsigned __int64 *v9; // r13
  _BYTE *v10; // r14
  int v11; // r10d
  _QWORD *v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // rsi
  int v18; // r12d
  int v19; // edx
  int v20; // r15d
  int v21; // r10d
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  int v24; // [rsp+20h] [rbp-118h]
  int v25; // [rsp+24h] [rbp-114h]
  int v26; // [rsp+28h] [rbp-110h]
  _BYTE v28[48]; // [rsp+40h] [rbp-F8h] BYREF
  char v29; // [rsp+70h] [rbp-C8h] BYREF

  v2 = a2;
  v3 = a1;
  memset_0(v28, 0, 0xB0uLL);
  v4 = (_QWORD *)*((_QWORD *)&MiState + 8 * v3 + 4888);
  if ( !v4 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(v2 + 24);
  v26 = 0;
  v7 = 0;
  v8 = v6 & ((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1);
  v24 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  do
  {
    v13 = v4[3];
    if ( *(_QWORD *)(v2 + 32) >= v13 )
    {
      if ( v6 >= v13 + 512 )
      {
        v4 = (_QWORD *)v4[1];
        continue;
      }
      v12 = v4;
    }
    v4 = (_QWORD *)*v4;
  }
  while ( v4 );
  while ( v12 )
  {
    v14 = v12[3];
    v15 = *(_QWORD *)(v2 + 32);
    if ( v15 < v14 )
    {
      break;
    }
    v16 = v8 - v14;
    if ( v8 < v14 )
    {
      v16 = 0LL;
    }
    if ( v15 + 1 > v14 + 512 )
    {
      v17 = 512LL;
    }
    else
    {
      v17 = v15 - v14 + 1;
    }
    v18 = 0;
    if ( v8 < v14 )
    {
      v8 = v12[3];
    }
    v19 = 0;
    v25 = 0;
    while ( v16 < v17 )
    {
      if ( *((_WORD *)v12 + v16 + 88) )
      {
        v7 = -1073741800;
        v26 = -1073741800;
        goto LABEL_39;
      }
      v20 = (*((_DWORD *)v12
             + ((unsigned __int64)(2
                                 * (((unsigned int)v8 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DAB8 - 12))
                                                       - 1))
                                  - *((_DWORD *)v12 + 6))) >> 5)
             + 11) >> (2 * ((v8 & ((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1)) - *((_BYTE *)v12 + 24)))) & 3;
      if ( v20 != 3 )
      {
        if ( !v19 )
        {
          MiFlushEntireTbDueToAttributeChange();
          v11 = v24;
          v25 = 1;
        }
        if ( v20 == 1 && !v18 )
        {
          _InterlockedAdd(&dword_140E362BC, 1u);
          if ( !v10 )
          {
            v10 = v28;
            v11 = 0;
            v9 = (unsigned __int64 *)&v29;
          }
          *v9++ = v8;
          if ( v11 == 15 )
          {
            if ( (unsigned int)MiFlushCachedIoPfnRange((__int64)v10, 16) )
            {
              v18 = 1;
            }
            v10 = 0LL;
            v21 = 0;
          }
          else
          {
            v21 = v11 + 1;
          }
          v24 = v21;
        }
        MiSetIoPfnCacheAttribute(v8, (__int64)v12, 3);
        v19 = v25;
      }
      ++v16;
      ++v8;
    }
    v7 = v26;
LABEL_39:
    if ( v10 )
    {
      MiFlushCachedIoPfnRange((__int64)v10, ((char *)v9 - v10 - 48) >> 3);
      v11 = v24;
    }
    if ( v7 < 0 )
    {
      break;
    }
    v22 = (_QWORD *)v12[1];
    if ( v22 )
    {
      v12 = (_QWORD *)v12[1];
      if ( *v22 )
      {
        do
        {
          v12 = (_QWORD *)*v12;
        }
        while ( *v12 );
      }
    }
    else
    {
      do
      {
        v23 = v12;
        v12 = (_QWORD *)(v12[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v12 && (_QWORD *)*v12 != v23 );
    }
    v2 = a2;
  }
  return (unsigned int)v7;
}
