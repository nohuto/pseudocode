/*
 * XREFs of NtfsRepairLogGrowBuffer @ 0x1400BB0B4
 * Callers:
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogAddData @ 0x14021BDC8 (NtfsRepairLogAddData.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 */

char __fastcall NtfsRepairLogGrowBuffer(__int64 a1, unsigned __int16 a2, _DWORD *a3, unsigned __int16 *a4, _BYTE *a5)
{
  char v8; // r10
  char result; // al
  unsigned int v10; // r8d
  unsigned __int16 v11; // dx
  unsigned int v12; // ebx
  __int64 v13; // rsi
  char *PoolWithTag; // rax
  char *v15; // rbp

  v8 = 1;
  if ( a2 <= *a4 )
    return 1;
  v10 = *(unsigned __int16 *)(a1 + 48);
  v11 = a2 - *a4;
  v12 = v10;
  do
  {
    v12 *= 2;
    if ( v12 >= 0x5000 )
    {
      if ( !v8 )
        goto LABEL_14;
      v12 = 20480;
      v8 = 0;
    }
  }
  while ( v11 > v12 - v10 );
  v13 = (unsigned int)(*a3 - *(_DWORD *)(a1 + 56));
  if ( (unsigned int)v13 > v10
    || (unsigned int)v13 > v12
    || (PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x4846744Eu), (v15 = PoolWithTag) == 0LL) )
  {
LABEL_14:
    *a5 = 1;
    return 0;
  }
  memmove(PoolWithTag, *(const void **)(a1 + 56), (unsigned int)v13);
  ExFreePoolWithTag(*(PVOID *)(a1 + 56), 0);
  if ( (*(_DWORD *)(a1 + 12) & 8) != 0 )
    *(_QWORD *)(*(_QWORD *)(a1 + 112) + 56LL) = v15;
  *(_WORD *)(a1 + 48) = v12;
  *(_QWORD *)a3 = &v15[v13];
  *a4 = v12 - v13;
  result = 1;
  *(_QWORD *)(a1 + 56) = v15;
  return result;
}
