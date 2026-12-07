/*
 * XREFs of FopValidateFontNameTable
 * Callers:
 *     FopInitializeFonts
 * Callees:
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     FioFwReadBytesAtOffset
 *     FopGetTableOffsetAndSize
 *     FopReadNamingTable
 */

__int64 __fastcall FopValidateFontNameTable(__int64 a1, unsigned int a2, __int64 *a3)
{
  int TableOffsetAndSize; // edi
  unsigned __int32 v6; // r15d
  int NamingTable; // eax
  __int64 v8; // rbp
  _WORD *v9; // rbx
  unsigned int i; // eax
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  void *Memory; // rax
  __int64 v14; // rsi
  __int64 j; // rdx
  unsigned __int32 v17; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18[6]; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int32 v19; // [rsp+88h] [rbp+20h] BYREF

  v19 = 0;
  v18[0] = 0LL;
  v17 = 0;
  TableOffsetAndSize = FopGetTableOffsetAndSize(a1, a2, 1851878757, &v19, &v17);
  if ( TableOffsetAndSize >= 0 )
  {
    v6 = v19;
    NamingTable = FopReadNamingTable(a1, v19, v18);
    v8 = v18[0];
    TableOffsetAndSize = NamingTable;
    if ( NamingTable >= 0 )
    {
      v9 = (_WORD *)(v18[0] + 6);
      for ( i = 0; ; ++i )
      {
        if ( i >= *(unsigned __int16 *)(v18[0] + 2) )
        {
          TableOffsetAndSize = -1073741701;
          goto LABEL_20;
        }
        if ( *v9 == 3 && v9[1] == 1 && v9[2] == 1033 && v9[3] == 1 )
        {
          break;
        }
        v9 += 6;
      }
      v11 = (unsigned __int16)v9[4];
      v12 = v11 + 2;
      if ( (unsigned int)v12 < v11 )
      {
        TableOffsetAndSize = -1073741675;
      }
      else
      {
        Memory = (void *)BgpFwAllocateMemory(v12);
        v14 = (__int64)Memory;
        if ( Memory )
        {
          TableOffsetAndSize = FioFwReadBytesAtOffset(
                                 a1,
                                 v6 + *(unsigned __int16 *)(v8 + 4) + (unsigned __int16)v9[5],
                                 (unsigned __int16)v9[4],
                                 Memory);
          if ( TableOffsetAndSize < 0 )
          {
            BgpFwFreeMemory(v14);
          }
          else
          {
            v9[4] >>= 1;
            for ( j = 0LL; (unsigned int)j < (unsigned __int16)v9[4]; j = (unsigned int)(j + 1) )
            {
              *(_WORD *)(v14 + 2 * j) = __ROR2__(*(_WORD *)(v14 + 2 * j), 8);
            }
            *(_WORD *)(v14 + 2 * j) = 0;
            *a3 = v14;
          }
        }
        else
        {
          TableOffsetAndSize = -1073741801;
        }
      }
    }
LABEL_20:
    if ( v8 )
    {
      BgpFwFreeMemory(v8);
    }
  }
  return (unsigned int)TableOffsetAndSize;
}
