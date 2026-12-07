/*
 * XREFs of HalpGetHotPlugMemoryInfo
 * Callers:
 *     HalpDpInitDiscard
 * Callees:
 *     HalpAcpiGetTable
 */

char *__fastcall HalpGetHotPlugMemoryInfo(__int64 a1)
{
  char *Table; // rdi
  char *result; // rax
  char *v4; // r10
  unsigned __int64 v5; // r8
  char *v6; // rdx
  __int64 v7; // rcx
  char *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rdx

  Table = HalpAcpiGetTable(a1, 1413567059, 0LL, 0LL);
  result = HalpAcpiGetTable(a1, 1413698381, 0LL, 0LL);
  v4 = result;
  if ( Table )
  {
    v5 = (unsigned __int64)&Table[*((unsigned int *)Table + 1)];
    v6 = Table + 48;
    if ( (unsigned __int64)(Table + 50) <= v5 )
    {
      do
      {
        v7 = (unsigned __int8)v6[1];
        if ( (unsigned __int8)v7 < 2u )
        {
          break;
        }
        v8 = &v6[v7];
        if ( (unsigned __int64)&v6[v7] > v5 )
        {
          break;
        }
        if ( *v6 == 1 && (unsigned __int8)v7 >= 0x28u && (v6[28] & 3) == 3 )
        {
          v9 = *((_QWORD *)v6 + 2);
          if ( v9 )
          {
            v10 = v9 + *((_QWORD *)v6 + 1) - 1LL;
            if ( v10 > HalpMaxHotPlugMemoryAddress )
            {
              HalpMaxHotPlugMemoryAddress = v10;
            }
          }
        }
        result = v8 + 2;
        v6 = v8;
      }
      while ( (unsigned __int64)(v8 + 2) <= v5 );
    }
    if ( v4 )
    {
      result = (char *)*((_QWORD *)v4 + 6);
      if ( (__int64)result > HalpMaxHotPlugMemoryAddress )
      {
        HalpMaxHotPlugMemoryAddress = *((_QWORD *)v4 + 6);
      }
    }
  }
  return result;
}
