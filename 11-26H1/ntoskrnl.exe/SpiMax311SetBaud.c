/*
 * XREFs of SpiMax311SetBaud
 * Callers:
 *     SpiMax311InitializePort
 * Callees:
 *     SpiSend16
 */

char __fastcall SpiMax311SetBaud(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rdx
  char result; // al

  if ( a1 && *(_QWORD *)a1 )
  {
    if ( a2 > 0x3840 )
    {
      switch ( a2 )
      {
        case 0x4B00u:
          v5 = 49162LL;
          goto LABEL_35;
        case 0x7080u:
          v5 = 49155LL;
          goto LABEL_35;
        case 0x9600u:
          v5 = 49161LL;
          goto LABEL_35;
        case 0xE100u:
          v5 = 49154LL;
          goto LABEL_35;
        case 0x12C00u:
          v5 = 49160LL;
          goto LABEL_35;
        case 0x38400u:
          v5 = 49152LL;
          goto LABEL_35;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 0x3840u:
          v5 = 49156LL;
          goto LABEL_35;
        case 0x258u:
          v5 = 49167LL;
          goto LABEL_35;
        case 0x4B0u:
          v5 = 49166LL;
          goto LABEL_35;
        case 0x708u:
          v5 = 49159LL;
          goto LABEL_35;
        case 0x960u:
          v5 = 49165LL;
          goto LABEL_35;
        case 0xE10u:
          v5 = 49158LL;
          goto LABEL_35;
        case 0x12C0u:
          v5 = 49164LL;
          goto LABEL_35;
        case 0x1C20u:
          v5 = 49157LL;
          goto LABEL_35;
        case 0x2580u:
          v5 = 49163LL;
LABEL_35:
          SpiSend16((__int64 *)a1, v5, a3);
          result = 1;
          *(_DWORD *)(a1 + 8) = a2;
          return result;
      }
    }
    v5 = 49153LL;
    goto LABEL_35;
  }
  return 0;
}
