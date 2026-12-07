/*
 * XREFs of RtlCharToInteger
 * Callers:
 *     EmpParseTargetRuleStringIndexList
 *     IopCheckDiskName
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlCharToInteger(PCSZ String, ULONG Base, PULONG Value)
{
  ULONG v4; // r10d
  const char *v6; // rax
  char v7; // r11
  char v8; // cl
  int v9; // edx
  int v10; // r8d
  unsigned int v11; // eax
  ULONG v12; // eax
  PCSZ v14; // rax
  PCSZ v15; // r9

  v4 = Base;
  while ( 1 )
  {
    v6 = String;
    v7 = *String++;
    if ( v7 > 32 )
    {
      break;
    }
    if ( !*String )
    {
      String = v6;
      break;
    }
  }
  if ( ((v7 - 43) & 0xFD) != 0 )
  {
    v8 = v7;
  }
  else
  {
    v8 = *String++;
  }
  switch ( Base )
  {
    case 0u:
      v9 = 0;
      v4 = 10;
      if ( v8 != 48 )
      {
        break;
      }
      v14 = String;
      v8 = *String;
      v15 = String + 1;
      switch ( v8 )
      {
        case 'x':
          v9 = 4;
          v4 = 16;
          break;
        case 'o':
          v9 = 3;
          v4 = 8;
          break;
        case 'b':
          v9 = 1;
          v4 = 2;
          break;
        default:
          v15 = v14;
          goto LABEL_41;
      }
      v8 = *v15;
LABEL_41:
      String = v15 + 1;
      break;
    case 0xAu:
      v9 = 0;
      break;
    case 2u:
      v9 = 1;
      break;
    case 8u:
      v9 = 3;
      break;
    case 0x10u:
      v9 = 4;
      break;
    default:
      return STATUS_INVALID_PARAMETER;
  }
  v10 = 0;
  while ( v8 )
  {
    if ( (unsigned __int8)(v8 - 48) > 9u )
    {
      if ( (unsigned __int8)(v8 - 65) > 5u )
      {
        if ( (unsigned __int8)(v8 - 97) > 5u )
        {
          break;
        }
        v11 = v8 - 87;
      }
      else
      {
        v11 = v8 - 55;
      }
    }
    else
    {
      v11 = v8 - 48;
    }
    if ( v11 >= v4 )
    {
      break;
    }
    if ( v9 )
    {
      v10 = v11 | (v10 << v9);
    }
    else
    {
      v10 = v11 + v4 * v10;
    }
    v8 = *String++;
  }
  v12 = -v10;
  if ( v7 != 45 )
  {
    v12 = v10;
  }
  *Value = v12;
  return 0;
}
