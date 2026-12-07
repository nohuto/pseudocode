/*
 * XREFs of UpcaseUnicodeToMultiByteNHelper
 * Callers:
 *     RtlUpcaseUnicodeToOemN
 * Callees:
 *     <none>
 */

__int64 __fastcall UpcaseUnicodeToMultiByteNHelper(
        _BYTE *a1,
        unsigned int a2,
        _DWORD *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v5; // ebx
  unsigned __int16 *MultiByteTable; // r15
  _WORD *WideCharTable; // r14
  __int64 v11; // r12
  int v12; // ebp
  __int64 i; // r13
  unsigned __int16 v14; // dx
  __int64 v15; // r8
  unsigned __int16 v16; // r10
  __int16 v17; // r8
  unsigned int v18; // eax

  v5 = a5;
  MultiByteTable = GlobalRtlNlsState.MultiByteTable;
  WideCharTable = GlobalRtlNlsState.WideCharTable;
  v11 = qword_1801C3020;
  v12 = (int)a1;
  for ( i = qword_1801C3038; v5; --v5 )
  {
    if ( !a2 )
    {
      break;
    }
    v14 = WideCharTable[*a4];
    v15 = *(unsigned __int16 *)(v11 + 2LL * HIBYTE(v14));
    if ( (_WORD)v15 )
    {
      v16 = GlobalRtlNlsState.DBCSOffsets[(unsigned __int8)v14 + v15];
    }
    else
    {
      v16 = MultiByteTable[(unsigned __int8)v14];
    }
    if ( v16 >= 0x61u )
    {
      if ( v16 > 0x7Au )
      {
        if ( i && v16 >= 0xC0u )
        {
          v16 += *(_WORD *)(i
                          + 2LL
                          * ((v16 & 0xF)
                           + (unsigned int)*(unsigned __int16 *)(i
                                                               + 2LL
                                                               * (((v16 >> 4) & 0xF)
                                                                + (unsigned int)*(unsigned __int16 *)(i + 2 * ((unsigned __int64)v16 >> 8))))));
        }
      }
      else
      {
        v16 -= 32;
      }
    }
    v17 = WideCharTable[v16];
    if ( HIBYTE(v17) )
    {
      v18 = a2--;
      if ( v18 < 2 )
      {
        break;
      }
      *a1++ = HIBYTE(v17);
    }
    *a1 = v17;
    ++a4;
    ++a1;
    --a2;
  }
  if ( a3 )
  {
    *a3 = (_DWORD)a1 - v12;
  }
  return a2 < v5 ? 0x80000005 : 0;
}
