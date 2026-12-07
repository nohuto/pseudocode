/*
 * XREFs of AlpcpInitializeMessageLog
 * Callers:
 *     AlpcpInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall AlpcpInitializeMessageLog(unsigned __int64 a1, unsigned __int64 a2)
{
  char *Pool2; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  char *v8; // rcx
  char *v9; // rsi
  PVOID v10; // rcx
  char *v11; // r9
  unsigned int v12; // r8d
  unsigned __int64 v13; // rcx
  char *v14; // rax
  char *v15; // rdx
  char **v16; // rax
  unsigned int v17; // edx
  char **v18; // r8
  __int64 v19; // rax
  char *v20; // rax

  AlpcpMessageLogLock = 0LL;
  qword_140F153E8 = (__int64)&AlpcpMessageLogListHead;
  AlpcpMessageLogListHead = (__int64)&AlpcpMessageLogListHead;
  qword_140F153D8 = (__int64)&AlpcpFreeMessageLogListHead;
  AlpcpFreeMessageLogListHead = (__int64)&AlpcpFreeMessageLogListHead;
  qword_140F15408 = (__int64)&AlpcpFreeMessageSnapshotListHead;
  AlpcpFreeMessageSnapshotListHead = (__int64)&AlpcpFreeMessageSnapshotListHead;
  if ( a1 && a2 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4000uLL, 'lMlA');
    AlpcpMessageLogLookupTable = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v6 = 0LL;
    do
    {
      v7 = v6++;
      v8 = &Pool2[16 * v7];
      *((_QWORD *)v8 + 1) = v8;
      *(_QWORD *)v8 = v8;
    }
    while ( v6 != 1024 );
    v9 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, a1 << 6, 'lMlA');
    if ( !v9 )
    {
      v10 = AlpcpMessageLogLookupTable;
LABEL_9:
      ExFreePoolWithTag(v10, 0);
      return 3221225626LL;
    }
    v11 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 120 * a2, 'sMlA');
    if ( !v11 )
    {
      ExFreePoolWithTag(AlpcpMessageLogLookupTable, 0);
      v10 = v9;
      goto LABEL_9;
    }
    v12 = 0;
    if ( a1 )
    {
      while ( 1 )
      {
        v13 = (unsigned __int64)v12 << 6;
        v14 = &v9[v13 + 48];
        v15 = &v9[v13];
        *((_QWORD *)v15 + 7) = v14;
        *((_QWORD *)v15 + 6) = v14;
        v16 = (char **)qword_140F153D8;
        if ( *(__int64 **)qword_140F153D8 != &AlpcpFreeMessageLogListHead )
        {
          break;
        }
        *((_QWORD *)v15 + 1) = qword_140F153D8;
        ++v12;
        *(_QWORD *)v15 = &AlpcpFreeMessageLogListHead;
        *v16 = v15;
        qword_140F153D8 = (__int64)&v9[v13];
        if ( v12 >= a1 )
        {
          goto LABEL_15;
        }
      }
LABEL_19:
      __fastfail(3u);
    }
LABEL_15:
    v17 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        v18 = (char **)qword_140F15408;
        if ( *(__int64 **)qword_140F15408 != &AlpcpFreeMessageSnapshotListHead )
        {
          break;
        }
        v19 = v17++;
        v20 = &v11[120 * v19];
        *(_QWORD *)v20 = &AlpcpFreeMessageSnapshotListHead;
        *((_QWORD *)v20 + 1) = v18;
        *v18 = v20;
        qword_140F15408 = (__int64)v20;
        if ( v17 >= a2 )
        {
          return 0LL;
        }
      }
      goto LABEL_19;
    }
  }
  return 0LL;
}
