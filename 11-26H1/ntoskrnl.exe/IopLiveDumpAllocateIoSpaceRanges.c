/*
 * XREFs of IopLiveDumpAllocateIoSpaceRanges
 * Callers:
 *     IopLiveDumpAllocateFromIOSpace
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmAllocateMemoryRanges
 */

__int64 __fastcall IopLiveDumpAllocateIoSpaceRanges(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _DWORD *a5,
        __int64 *a6)
{
  int MemoryRanges; // ebx
  __int64 v8; // rdi
  void *v9; // r10
  int v10; // r8d
  _QWORD *Pool2; // r8
  void *v12; // r10
  __int64 v13; // r9
  _DWORD v15[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h]
  __int64 v18; // [rsp+38h] [rbp-30h]
  unsigned int v19; // [rsp+40h] [rbp-28h]
  PVOID P[4]; // [rsp+44h] [rbp-24h] BYREF

  v16 = a1;
  *a4 = 0LL;
  *a5 = 0;
  *a6 = 0LL;
  memset(P, 0, 20);
  v15[0] = 1;
  v15[1] = 7;
  v18 = 0x40000000LL;
  v19 = 0x80000000;
  v17 = a3;
  MemoryRanges = MmAllocateMemoryRanges((__int64)v15);
  if ( MemoryRanges >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    if ( !*(PVOID *)((char *)P + 4) )
    {
      goto LABEL_12;
    }
    do
    {
      v10 = (*(_DWORD **)((char *)&P[1] + 4))[2 * (_QWORD)v9];
      v9 = (char *)v9 + 1;
      v8 += (((((unsigned __int64)(v10 & 0x3FFFFFFF) << 30) + 0x40000000) >> 12) + 16777214) / 0xFFFFFF;
    }
    while ( v9 < *(PVOID *)((char *)P + 4) );
    if ( v8 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v8, 'pmdL');
      if ( Pool2 )
      {
        v12 = 0LL;
        if ( *(PVOID *)((char *)P + 4) )
        {
          v13 = *a6;
          do
          {
            v13 += ((unsigned __int64)((*(_DWORD **)((char *)&P[1] + 4))[2 * (_QWORD)v12] & 0x3FFFFFFF) << 18) + 0x40000;
            Pool2[(_QWORD)v12] = ((*(_QWORD **)((char *)&P[1] + 4))[(_QWORD)v12] >> 12) & 0xFFFFFFFFC0000LL | (((*(_QWORD **)((char *)&P[1] + 4))[(_QWORD)v12] << 58) + 0x400000000000000LL);
            v12 = (char *)v12 + 1;
          }
          while ( v12 < *(PVOID *)((char *)P + 4) );
          *a6 = v13;
        }
        *a4 = Pool2;
        *a5 = v8;
      }
      else
      {
        MemoryRanges = -1073741670;
      }
    }
    else
    {
LABEL_12:
      MemoryRanges = -1073741823;
    }
  }
  if ( *(PVOID *)((char *)&P[1] + 4) )
  {
    ExFreePoolWithTag(*(PVOID *)((char *)&P[1] + 4), 0);
  }
  return (unsigned int)MemoryRanges;
}
