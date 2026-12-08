/*
 * XREFs of CmpCompareCompressedName
 * Callers:
 *     CmpCheckRegistry2
 *     CmpCheckValueList
 *     CmpCompareInIndex
 *     CmpCompareKeysByName
 *     CmpDoCompareKeyName
 *     CmpFindKcbInHashEntryByCompressedName
 *     CmpFindNameInListCellWithStatus
 *     CmpFindNameInListWithStatus
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpFindSubKeyInRoot
 *     CmpSortedValueEnumStackValueCompareFunction
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpCompareCompressedName(UNICODE_STRING *a1, unsigned __int8 *a2, unsigned __int16 a3, char a4)
{
  wchar_t *Buffer; // r14
  int v5; // r12d
  unsigned __int16 v6; // bx
  int v8; // r15d
  unsigned __int64 v11; // rdi
  WCHAR v12; // r9
  unsigned __int16 v13; // dx
  __int64 v14; // r10

  Buffer = a1->Buffer;
  v5 = a4 & 1;
  v6 = a1->Length >> 1;
  v8 = a4 & 2;
  while ( 1 )
  {
    if ( !v6 || !a3 )
    {
      return v6 - (unsigned int)a3;
    }
    v11 = *Buffer;
    v12 = *a2;
    if ( (_WORD)v11 != v12 )
    {
      if ( !v5 && (unsigned int)v11 >= 0x61 )
      {
        if ( (unsigned int)v11 > 0x7A )
        {
          v14 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
          if ( v14 && (unsigned __int16)v11 >= v13 )
          {
            LOWORD(v11) = *(_WORD *)(v14
                                   + 2
                                   * ((v11 & 0xF)
                                    + *(unsigned __int16 *)(v14
                                                          + 2LL
                                                          * (((unsigned __int8)v11 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v14 + 2 * (v11 >> 8))))))
                        + v11;
          }
        }
        else
        {
          LOWORD(v11) = v11 - 32;
        }
      }
      if ( !v8 && (unsigned __int8)v12 >= 0x61u )
      {
        if ( (unsigned __int8)v12 > 0x7Au )
        {
          v12 = RtlUpcaseUnicodeChar(v12);
        }
        else
        {
          v12 -= 32;
        }
      }
      if ( (unsigned __int16)v11 != v12 )
      {
        break;
      }
    }
    ++Buffer;
    ++a2;
    --v6;
    --a3;
  }
  return (unsigned __int16)v11 - (unsigned int)v12;
}
