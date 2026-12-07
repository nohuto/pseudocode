/*
 * XREFs of IppDiscardReasonToIcmpError
 * Callers:
 *     IppDispatchReceivePacketHelper
 *     IppReceiveHeaderBatch
 *     IppSendErrorForDiscardReason
 * Callees:
 *     <none>
 */

char __fastcall IppDiscardReasonToIcmpError(int *a1, int a2, char *a3, char *a4)
{
  char v5; // al
  char v6; // al
  char result; // al
  char v8; // cl
  char v9; // r11
  char v10; // al
  char v11; // al
  char v12; // al
  char v13; // cl
  char v14; // al
  char v15; // cl

  if ( a2 == 4 )
  {
    v5 = 3;
    if ( a1 != &Ipv4Global )
    {
      v5 = 1;
    }
    *a3 = v5;
    v6 = (a1 != &Ipv4Global) + 3;
LABEL_5:
    *a4 = v6;
    return 1;
  }
  else if ( a2 > 258 )
  {
    return 0;
  }
  else if ( a2 == 258 )
  {
    v15 = 4;
    *a3 = (a1 == &Ipv4Global) + 2;
    if ( a1 != &Ipv4Global )
    {
      v15 = 0;
    }
    result = 1;
    *a4 = v15;
  }
  else
  {
    switch ( a2 )
    {
      case 3:
        *a3 = (a1 != &Ipv4Global) + 3;
        *a4 = (a1 == &Ipv4Global) + 1;
        result = 1;
        break;
      case 5:
        v10 = 12;
        if ( a1 != &Ipv4Global )
        {
          v10 = 4;
        }
        *a3 = v10;
        result = 1;
        *a4 = 0;
        break;
      case 7:
        v11 = 3;
        if ( a1 != &Ipv4Global )
        {
          v11 = 1;
        }
        *a3 = v11;
        *a4 = 0;
        return 1;
      case 8:
        v12 = 3;
        if ( a1 != &Ipv4Global )
        {
          v12 = 1;
        }
        *a3 = v12;
        v6 = 0;
        if ( a1 != &Ipv4Global )
        {
          v6 = 2;
        }
        goto LABEL_5;
      case 11:
      case 131:
        v14 = 3;
        if ( a1 != &Ipv4Global )
        {
          v14 = 1;
        }
        *a3 = v14;
        v6 = 13;
        if ( a1 != &Ipv4Global )
        {
          v6 = 1;
        }
        goto LABEL_5;
      case 13:
        if ( a1 == &Ipv4Global )
        {
          return 0;
        }
        *a3 = 4;
        result = 1;
        *a4 = 3;
        break;
      case 128:
        v13 = 11;
        if ( a1 != &Ipv4Global )
        {
          v13 = 3;
        }
        result = 1;
        *a3 = v13;
        *a4 = 0;
        break;
      case 129:
        v8 = 3;
        v9 = 1;
        if ( a1 != &Ipv4Global )
        {
          v8 = 1;
          v9 = 3;
        }
        *a3 = v8;
        result = 1;
        *a4 = v9;
        break;
      default:
        return 0;
    }
  }
  return result;
}
