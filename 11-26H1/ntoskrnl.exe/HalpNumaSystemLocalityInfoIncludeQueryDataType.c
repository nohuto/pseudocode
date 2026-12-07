/*
 * XREFs of HalpNumaSystemLocalityInfoIncludeQueryDataType
 * Callers:
 *     HalpNumaQuerySystemLocalityLatencyAndBandwidthInfo
 * Callees:
 *     <none>
 */

char __fastcall HalpNumaSystemLocalityInfoIncludeQueryDataType(__int64 a1, int a2)
{
  char v3; // cl
  char v4; // al

  if ( a2 == 6 )
  {
    return 1;
  }
  v3 = 0;
  switch ( a2 )
  {
    case 4:
      if ( *(_BYTE *)(a1 + 9) <= 2u )
      {
        return 1;
      }
      break;
    case 5:
      if ( (unsigned __int8)(*(_BYTE *)(a1 + 9) - 3) <= 2u )
      {
        return 1;
      }
      break;
    case 0:
      if ( *(_BYTE *)(a1 + 9) >= 2u )
      {
        goto LABEL_6;
      }
      return 1;
  }
  if ( a2 == 1 )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 9) - 3) <= 1u )
    {
      return 1;
    }
    goto LABEL_15;
  }
LABEL_6:
  if ( a2 == 2 )
  {
    v4 = *(_BYTE *)(a1 + 9);
    goto LABEL_8;
  }
LABEL_15:
  if ( a2 != 3 )
  {
    return v3;
  }
  v4 = *(_BYTE *)(a1 + 9) - 1;
LABEL_8:
  if ( (v4 & 0xFD) == 0 )
  {
    return 1;
  }
  return v3;
}
