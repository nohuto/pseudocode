/*
 * XREFs of KiAddTriageDumpDataBlock
 * Callers:
 *     KeAddTriageDumpDataBlock
 *     KiAddTriageDumpDataBlock
 * Callees:
 *     KiAddTriageDumpDataBlock
 *     KiCheckRangeOverlap
 */

__int64 __fastcall KiAddTriageDumpDataBlock(
        PKTRIAGE_DUMP_DATA_ARRAY a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int a4)
{
  unsigned int v4; // edi
  SIZE_T v8; // r10
  __int64 i; // rsi
  __int64 v10; // rdx
  char *Address; // r9
  unsigned int v12; // eax
  char *v14; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-40h]
  unsigned __int64 v16[7]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  v14 = (char *)a2;
  v15 = a3;
  v8 = a3;
  *(_OWORD *)v16 = 0LL;
  if ( a3 )
  {
    for ( i = 0LL; (unsigned int)i < a1->NumBlocksUsed; i = (unsigned int)(i + 1) )
    {
      v10 = (unsigned int)i;
      Address = (char *)a1->Blocks[v10].Address;
      if ( v14 < &Address[a1->Blocks[v10].Size] && &v14[a3] > Address )
      {
        if ( KiCheckRangeOverlap((unsigned __int64 *)&v14, (unsigned __int64 *)&a1->Blocks[v10], v16) )
        {
          v12 = KiAddTriageDumpDataBlock(a1, v16[0], v16[1], ++a4);
          v8 = v15;
          v4 = v12;
          if ( !v15 )
          {
            return v4;
          }
        }
        else
        {
          v8 = v15;
        }
      }
    }
    if ( v8 )
    {
      if ( a1->NumBlocksUsed == a1->NumBlocksTotal )
      {
        return (unsigned int)-1073741789;
      }
      else if ( a3 <= a1->MaxDataSize - a1->DataSize )
      {
        a1->Blocks[i].Address = v14;
        a1->Blocks[(unsigned int)i].Size = v8;
        ++a1->NumBlocksUsed;
        a1->DataSize += v8;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return v4;
}
