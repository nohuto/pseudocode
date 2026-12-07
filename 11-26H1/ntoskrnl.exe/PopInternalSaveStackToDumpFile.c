/*
 * XREFs of PopInternalSaveStackToDumpFile
 * Callers:
 *     PopFxDirectedWorkOrderWatchdog
 *     PopInternalAddToDumpFile
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     KiIsAddressRangeValid
 */

void __fastcall PopInternalSaveStackToDumpFile(__int64 MaxDataSize)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  SIZE_T v3; // r9
  __int64 v4; // rdi
  __int64 v5; // r8
  SIZE_T v6; // r9
  __int64 v7; // r8
  SIZE_T v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // r8
  SIZE_T v12; // r9
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rcx

  if ( MaxDataSize )
  {
    v1 = MaxDataSize;
    do
    {
      if ( !KiIsAddressRangeValid(v1, 336LL) )
      {
        break;
      }
      IoAddTriageDumpDataBlock(v1, (PVOID)*(unsigned __int16 *)(v1 + 2), v2, v3);
      v4 = *(_QWORD *)(v1 + 8);
      if ( v4 )
      {
        if ( KiIsAddressRangeValid(*(_QWORD *)(v1 + 8), 336LL) )
        {
          IoAddTriageDumpDataBlock(v4, (PVOID)(unsigned int)*(__int16 *)(v4 + 2), v5, v6);
          v9 = *(_QWORD *)(v4 + 64);
          if ( v9 )
          {
            IoAddTriageDumpDataBlock(v9, (PVOID)*(unsigned __int16 *)(v4 + 56), v7, v8);
          }
        }
      }
      v10 = *(_QWORD *)(v1 + 312);
      if ( v10 && KiIsAddressRangeValid(*(_QWORD *)(v1 + 312), 8LL) )
      {
        IoAddTriageDumpDataBlock(v10, (PVOID)*(unsigned __int16 *)(v10 + 2), v11, v12);
        v15 = *(_QWORD *)(v10 + 40);
        if ( v15 )
        {
          IoAddTriageDumpDataBlock(
            v15 & 0xFFFFFFFFFFFFF000uLL,
            (PVOID)(((*(_QWORD *)(v10 + 40) & 0xFFF) + 4607) & 0xFFFFF000),
            v13,
            v14);
        }
        v16 = *(_QWORD *)(v10 + 48);
        if ( v16 && KiIsAddressRangeValid(*(_QWORD *)(v10 + 48), 336LL) )
        {
          IoAddTriageDumpDataBlock(v16, (PVOID)*(unsigned __int16 *)(v16 + 2), v13, v14);
        }
        v17 = *(_QWORD *)(v10 + 72);
        if ( v17 && KiIsAddressRangeValid(v17, 96LL) )
        {
          IoAddTriageDumpDataBlock(
            *(_QWORD *)(v10 + 72),
            (PVOID)(unsigned int)*(__int16 *)(*(_QWORD *)(v10 + 72) + 2LL),
            v13,
            v14);
        }
        v18 = *(_QWORD *)(v10 + 24);
        if ( v18 )
        {
          IoAddTriageDumpDataBlock(v18, (PVOID)0x68, v13, v14);
        }
      }
      v1 = *(_QWORD *)(v1 + 24);
    }
    while ( v1 );
  }
}
