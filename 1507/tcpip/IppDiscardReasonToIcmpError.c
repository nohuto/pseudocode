/*
 * XREFs of IppDiscardReasonToIcmpError @ 0x1C0161D00
 * Callers:
 *     IppSendErrorForDiscardReason @ 0x1C0161FAC (IppSendErrorForDiscardReason.c)
 * Callees:
 *     <none>
 */

char __fastcall IppDiscardReasonToIcmpError(int *a1, int a2, _BYTE *a3, _BYTE *a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx

  if ( a2 > 11 )
  {
    v8 = a2 - 128;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( !v9 )
      {
        if ( a1 != &Ipv4Global )
        {
          *a3 = 1;
          goto LABEL_19;
        }
        *a3 = 3;
LABEL_25:
        *a4 = 1;
        return 1;
      }
      if ( v9 != 129 )
        return 0;
      if ( a1 == &Ipv4Global )
      {
        *a3 = 3;
        goto LABEL_21;
      }
      *a3 = 2;
    }
    else
    {
      if ( a1 != &Ipv4Global )
        goto LABEL_41;
      *a3 = 11;
    }
LABEL_42:
    *a4 = 0;
    return 1;
  }
  if ( a2 == 11 )
  {
    if ( a1 == &Ipv4Global )
    {
      *a3 = 3;
      *a4 = 13;
      return 1;
    }
    *a3 = 1;
    goto LABEL_25;
  }
  v4 = a2 - 3;
  if ( !v4 )
  {
    if ( a1 == &Ipv4Global )
    {
      *a3 = 3;
      goto LABEL_10;
    }
    *a3 = 4;
    goto LABEL_25;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( a1 == &Ipv4Global )
    {
      *a3 = 3;
LABEL_19:
      *a4 = 3;
      return 1;
    }
    *a3 = 1;
LABEL_21:
    *a4 = 4;
    return 1;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    *a4 = 0;
    if ( a1 == &Ipv4Global )
      *a3 = 12;
    else
      *a3 = 4;
    return 1;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    *a4 = 0;
    if ( a1 == &Ipv4Global )
      *a3 = 3;
    else
      *a3 = 1;
    return 1;
  }
  if ( v7 != 1 )
    return 0;
  if ( a1 == &Ipv4Global )
  {
LABEL_41:
    *a3 = 3;
    goto LABEL_42;
  }
  *a3 = 1;
LABEL_10:
  *a4 = 2;
  return 1;
}
