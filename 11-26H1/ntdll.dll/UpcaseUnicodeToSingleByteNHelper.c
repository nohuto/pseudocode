/*
 * XREFs of UpcaseUnicodeToSingleByteNHelper
 * Callers:
 *     RtlUpcaseUnicodeToOemN
 * Callees:
 *     <none>
 */

__int64 __fastcall UpcaseUnicodeToSingleByteNHelper(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v7; // r12d
  unsigned int v8; // edi
  __int64 v9; // r13
  __int64 v10; // r10
  unsigned __int64 v11; // rax

  v7 = a5;
  v8 = a5;
  v9 = qword_1801C3038;
  if ( a5 >= a2 )
  {
    v8 = a2;
  }
  if ( a3 )
  {
    *a3 = v8;
  }
  v10 = 0LL;
  if ( v8 )
  {
    do
    {
      v11 = *(unsigned __int16 *)(a7 + 2LL * *(unsigned __int8 *)(a6 + *(unsigned __int16 *)(a4 + 2 * v10)));
      if ( (unsigned int)v11 >= 0x61 )
      {
        if ( (unsigned int)v11 > 0x7A )
        {
          if ( v9 && (unsigned __int16)v11 >= 0xC0u )
          {
            LOWORD(v11) = *(_WORD *)(v9
                                   + 2
                                   * ((v11 & 0xF)
                                    + *(unsigned __int16 *)(v9
                                                          + 2LL
                                                          * (((unsigned __int8)v11 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v9 + 2 * (v11 >> 8))))))
                        + v11;
          }
        }
        else
        {
          LOWORD(v11) = v11 - 32;
        }
      }
      *(_BYTE *)(a1 + v10) = *(_BYTE *)(a6 + (unsigned __int16)v11);
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < v8 );
    v7 = a5;
  }
  return a2 < v7 ? 0x80000005 : 0;
}
