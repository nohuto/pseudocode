/*
 * XREFs of NtfsCalculateVcbStorageReserveFields @ 0x1401FA084
 * Callers:
 *     NtfsRepairStorageReserve @ 0x1401D3540 (NtfsRepairStorageReserve.c)
 *     NtfsProcessRollbackStruct @ 0x1401F9310 (NtfsProcessRollbackStruct.c)
 *     NtfsInitializeStorageReserve @ 0x1401F97D0 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1402073F0 (NtfsDeleteStorageReserve.c)
 *     NtfsDefineStorageReserve @ 0x1402A2560 (NtfsDefineStorageReserve.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall NtfsCalculateVcbStorageReserveFields(_QWORD *a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // r9
  _QWORD *v3; // r8
  __int64 v5; // r10
  int v6; // ebx
  unsigned __int8 *v7; // rdi
  unsigned int *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = a1[1363];
  v3 = a1 + 1380;
  a1[1411] = 0LL;
  v5 = 15LL;
  if ( v2 )
  {
    v6 = 1;
    v7 = (unsigned __int8 *)(v2 + *(unsigned __int16 *)(v2 + 8));
    v8 = (unsigned int *)(v2 + *(unsigned __int16 *)(v2 + 4));
    do
    {
      if ( *(_BYTE *)(v2 + 7) && (result = (_UNKNOWN **)*v7, (_DWORD)result == v6) )
      {
        v9 = *v8;
        v10 = v3[16];
        *(v3 - 16) = v7;
        *v3 = v8;
        v11 = *((unsigned int *)v7 + 2) - (v9 + v10);
        if ( v11 <= 0 )
          v11 = 0LL;
        v3[32] = v11;
        a1[1411] += v11;
        v7 += *(unsigned __int16 *)(v2 + 10);
        result = (_UNKNOWN **)*(unsigned __int16 *)(v2 + 12);
        v8 = (unsigned int *)((char *)v8 + (_QWORD)result);
      }
      else
      {
        *(v3 - 16) = 0LL;
        *v3 = 0LL;
        v3[16] = 0LL;
        v3[32] = 0LL;
      }
      ++v6;
      ++v3;
    }
    while ( v6 <= 15 );
  }
  else
  {
    do
    {
      *(v3 - 16) = 0LL;
      *v3 = 0LL;
      v3[16] = 0LL;
      v3[32] = 0LL;
      ++v3;
      --v5;
    }
    while ( v5 );
  }
  return result;
}
