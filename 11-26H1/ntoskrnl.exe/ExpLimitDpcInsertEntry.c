/*
 * XREFs of ExpLimitDpcInsertEntry
 * Callers:
 *     ExpLimitInsertDpc
 * Callees:
 *     ExpTrackRaiseLimitNotification
 */

void __fastcall ExpLimitDpcInsertEntry(signed __int64 *a1)
{
  signed __int64 v1; // rbx
  unsigned int v3; // edx
  unsigned int v4; // r9d
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 j; // rdx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  ULONG_PTR v12; // rax
  unsigned __int64 v13; // rax
  __int64 k; // rdx
  __int64 v15; // rcx
  int v16; // ebp
  __int64 i; // rsi
  signed __int64 *v18; // rax
  signed __int64 v19; // rax
  int v20; // edx
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r11
  __int64 v24; // r10
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax

  v1 = *a1;
  v3 = PoolTrackTableMask & (((40543 * (unsigned __int64)*(unsigned int *)(*a1 + 8)) >> 32) ^ (40543
                                                                                             * *(_DWORD *)(*a1 + 8)));
  v4 = v3;
  do
  {
    v5 = 80LL * v3;
    v6 = *(unsigned int *)((char *)ExPoolTagTables + v5);
    if ( v6 == *(_QWORD *)(v1 + 8) )
    {
      v16 = 0;
      for ( i = 0LL; ; ++i )
      {
        v18 = &a1[3 * i + 1];
        if ( !*(_QWORD *)(v1 + 24 * i + 16) && !*(_QWORD *)(v1 + 24 * i + 24) )
        {
          break;
        }
        v19 = *v18;
        if ( v19 )
        {
          goto LABEL_31;
        }
        v20 = 1;
        if ( a1[3 * i + 2] )
        {
          goto LABEL_31;
        }
LABEL_32:
        *(_QWORD *)(v1 + 24 * i + 16) = v19;
        *(_QWORD *)(v1 + 24 * i + 24) = a1[3 * i + 2];
        if ( v20 == 2 )
        {
          goto LABEL_42;
        }
        v21 = 0LL;
        for ( *(_QWORD *)(v1 + 24 * i + 32) = v20 != 0;
              (unsigned int)v21 < (unsigned int)KeNumberProcessors_0;
              v21 = (unsigned int)(v21 + 1) )
        {
          v22 = (__int64)*(&ExPoolTagTables + v21);
          v23 = v22 + v5;
          if ( *(_DWORD *)(v22 + v5) )
          {
            if ( !*(_QWORD *)(v23 + 72) )
            {
              _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + v5 + 72), v1, 0LL);
            }
            v24 = v5 + 8 * i;
            if ( v20 )
            {
              *(_QWORD *)(v22 + v24 + 56) = 1LL;
            }
            else
            {
              v25 = *(_QWORD *)((-(__int64)(v16 != 0) & 0xFFFFFFFFFFFFFFE8uLL) + v23 + 32);
              *(_QWORD *)(v22 + v24 + 56) = v25;
              _InterlockedAdd64((volatile signed __int64 *)(v1 + 24 * i + 32), v25);
            }
          }
        }
        if ( v20 != 1 )
        {
LABEL_42:
          v26 = *(_QWORD *)(v1 + 24 * i + 24);
          if ( v26 && v26 < *(_QWORD *)(v1 + 24 * i + 32) )
          {
            ExpTrackRaiseLimitNotification(v1);
          }
        }
        if ( ++v16 >= 2 )
        {
          return;
        }
      }
      v19 = *v18;
      if ( v19 || a1[3 * i + 2] )
      {
        v20 = 0;
        goto LABEL_32;
      }
LABEL_31:
      v20 = 2;
      goto LABEL_32;
    }
    if ( !(_DWORD)v6 )
    {
      break;
    }
    v3 = PoolTrackTableMask & (v3 + 1);
  }
  while ( v3 != v4 );
  if ( PoolTrackTableExpansion )
  {
    for ( j = 0LL; (unsigned int)j < (unsigned __int64)PoolTrackTableExpansionSize; j = (unsigned int)(j + 1) )
    {
      v8 = 10 * j;
      if ( !*(_DWORD *)(PoolTrackTableExpansion + 80 * j) )
      {
        break;
      }
      if ( *(_DWORD *)(PoolTrackTableExpansion + 80 * j) == *(_DWORD *)(v1 + 8) )
      {
        v9 = 0LL;
        *(_QWORD *)(PoolTrackTableExpansion + 80 * j + 72) = v1;
        do
        {
          v10 = 3 * v9;
          *(_QWORD *)(v1 + 8 * v10 + 16) = a1[3 * v9 + 1];
          v11 = a1[3 * v9 + 2];
          v12 = PoolTrackTableExpansion;
          *(_QWORD *)(v1 + 8 * v10 + 24) = v11;
          if ( (_DWORD)v9 )
          {
            v13 = *(_QWORD *)(v12 + 8 * v8 + 8);
          }
          else
          {
            v13 = *(_QWORD *)(v12 + 8 * v8 + 32);
          }
          *(_QWORD *)(v1 + 24 * v9 + 32) = v13;
          if ( v11 )
          {
            if ( v11 < v13 )
            {
              ExpTrackRaiseLimitNotification(v1);
            }
          }
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (int)v9 < 2 );
        return;
      }
    }
  }
  for ( k = 0LL; k != 2; ++k )
  {
    v15 = 3 * k;
    *(_QWORD *)(v1 + 8 * v15 + 16) = a1[v15 + 1];
    *(_QWORD *)(v1 + 8 * v15 + 24) = a1[v15 + 2];
  }
}
