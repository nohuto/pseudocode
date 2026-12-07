/*
 * XREFs of RtlCharToInteger
 * Callers:
 *     LdrpEnclaveAddForwarderModules
 *     LdrpResolveForwarder
 *     LdrpResolveProcedureAddress
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlCharToInteger(PCSZ String, ULONG Base, PULONG Value)
{
  ULONG v3; // r10d
  const CHAR *v5; // rax
  char v6; // r11
  CHAR v7; // cl
  int v8; // ebx
  unsigned int v9; // eax
  ULONG v10; // eax
  PCSZ v12; // rax
  PCSZ v13; // r9

  v3 = Base;
  while ( 1 )
  {
    v5 = String;
    v6 = *String++;
    if ( v6 > 32 )
    {
      break;
    }
    if ( !*String )
    {
      String = v5;
      break;
    }
  }
  if ( ((v6 - 43) & 0xFD) != 0 )
  {
    v7 = v6;
  }
  else
  {
    v7 = *String++;
  }
  switch ( Base )
  {
    case 0u:
      v3 = 10;
      v8 = 0;
      if ( v7 == 48 )
      {
        v12 = String;
        v7 = *String;
        v13 = String + 1;
        switch ( v7 )
        {
          case 'x':
            v8 = 4;
            v3 = 16;
            v7 = *v13;
            String = v13 + 1;
            break;
          case 'o':
            v8 = 3;
            v3 = 8;
            v7 = *v13;
            String = v13 + 1;
            break;
          case 'b':
            v8 = 1;
            v3 = 2;
            v7 = *v13;
            String = v13 + 1;
            break;
          default:
            String = v12 + 1;
            break;
        }
      }
      goto LABEL_7;
    case 2u:
      v8 = 1;
      break;
    case 8u:
      v8 = 3;
      Base = 0;
      goto LABEL_7;
    case 0xAu:
      Base = 0;
      v8 = 0;
      goto LABEL_7;
    case 0x10u:
      v8 = 4;
      break;
    default:
      return STATUS_INVALID_PARAMETER;
  }
  Base = 0;
LABEL_7:
  while ( v7 )
  {
    if ( (unsigned __int8)(v7 - 48) > 9u )
    {
      if ( (unsigned __int8)(v7 - 65) <= 5u )
      {
        v9 = v7 - 55;
      }
      else
      {
        if ( (unsigned __int8)(v7 - 97) > 5u )
        {
          break;
        }
        v9 = v7 - 87;
      }
    }
    else
    {
      v9 = v7 - 48;
    }
    if ( v9 >= v3 )
    {
      break;
    }
    Base = v8 ? v9 | (Base << v8) : v9 + v3 * Base;
    v7 = *String++;
  }
  v10 = -Base;
  if ( v6 != 45 )
  {
    v10 = Base;
  }
  *Value = v10;
  return 0;
}
