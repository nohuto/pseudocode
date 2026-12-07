/*
 * XREFs of TxfReplaceDisplacedBytes
 * Callers:
 *     TxfReadVersion
 * Callees:
 *     RtlWriteUCharToUser
 */

void __fastcall TxfReplaceDisplacedBytes(_BYTE *a1, char a2, unsigned __int16 a3, unsigned __int16 a4, __int64 a5)
{
  unsigned __int16 v6; // bx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned int v11; // edx
  unsigned __int64 v12; // rcx

  v6 = a3;
  if ( a3 <= 0xE01u )
  {
    do
    {
      if ( a4 )
      {
        if ( (v6 & 0x1FF) != 0 )
        {
          goto LABEL_8;
        }
        v9 = (unsigned __int64)v6 >> 8;
        if ( a2 )
        {
          RtlWriteUCharToUser(a1, *(_BYTE *)(v9 + a5));
        }
        else
        {
          *a1 = *(_BYTE *)(v9 + a5);
        }
        ++a1;
        ++v6;
        if ( --a4 )
        {
LABEL_8:
          if ( (v6 & 0x1FF) == 1 )
          {
            v10 = (unsigned __int64)v6 >> 8;
            if ( a2 )
            {
              RtlWriteUCharToUser(a1, *(_BYTE *)(v10 + a5 + 1));
            }
            else
            {
              *a1 = *(_BYTE *)(v10 + a5 + 1);
            }
          }
        }
      }
      v11 = (v6 + 511) & 0xFE00;
      if ( a4 + (unsigned int)v6 <= v11 )
      {
        break;
      }
      a4 += v6 - v11;
      v12 = ((unsigned __int16)(v6 + 511) & 0xFE00) - (unsigned __int64)v6;
      v6 = (v6 + 511) & 0xFE00;
      a1 += v12;
    }
    while ( (unsigned __int16)v11 <= 0xE01u );
  }
}
