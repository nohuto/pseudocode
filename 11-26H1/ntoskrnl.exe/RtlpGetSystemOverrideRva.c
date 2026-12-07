/*
 * XREFs of ?RtlpGetSystemOverrideRva@@YA_NKEPEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@PEAKK@Z
 * Callers:
 *     ?RtlpSelectFunctionFromBinaryDecisionDiagram@@YAXV?$span@$$CBU_IMAGE_BDD_DYNAMIC_RELOCATION@@$0?0@gsl@@V?$span@$$CBK$0?0@2@PEAU_RTL_FUNCTION_OVERRIDE_ENTRY@@PEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@EPEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@K@Z
 * Callees:
 *     <none>
 */

char __fastcall RtlpGetSystemOverrideRva(
        unsigned int a1,
        char a2,
        const struct _RTL_SYSTEM_OVERRIDE_INFORMATION *a3,
        unsigned int *a4)
{
  int v4; // ecx
  unsigned int v5; // ecx

  if ( a1 > 0x10040 )
  {
    switch ( a1 )
    {
      case 0x10041u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 31;
        break;
      case 0x10042u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 32;
        break;
      case 0x10043u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 33;
        break;
      case 0x10044u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 34;
        break;
      case 0x10045u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 35;
        break;
      case 0x10046u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 36;
        break;
      case 0x10047u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 37;
        break;
      case 0x10048u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 38;
        break;
      case 0x10049u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 39;
        break;
      case 0x1004Au:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 40;
        break;
      case 0x1004Bu:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 41;
        break;
      case 0x1004Cu:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 42;
        break;
      case 0x1004Du:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 43;
        break;
      case 0x1004Eu:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 44;
        break;
      case 0x1004Fu:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 45;
        break;
      case 0x10050u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 46;
        break;
      case 0x10051u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 47;
        break;
      case 0x10052u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 48;
        break;
      case 0x10053u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 49;
        break;
      case 0x10054u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 50;
        break;
      case 0x10055u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 51;
        break;
      case 0x10056u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 52;
        break;
      default:
        return 0;
    }
  }
  else if ( a1 == 65600 )
  {
    if ( !a2 )
    {
      return 0;
    }
    v4 = 30;
  }
  else if ( a1 > 0x154 )
  {
    if ( a1 > 0x1001B )
    {
      if ( a1 == 65564 )
      {
        v4 = a2 != 0 ? 28 : 21;
      }
      else if ( a1 == 65565 )
      {
        if ( a2 )
        {
          return 0;
        }
        v4 = 25;
      }
      else
      {
        if ( a1 - 65566 > 1 || a2 )
        {
          return 0;
        }
        v4 = 27;
      }
    }
    else
    {
      switch ( a1 )
      {
        case 0x1001Bu:
          v4 = a2 != 0 ? 29 : 23;
          break;
        case 0x155u:
          if ( !a2 )
          {
            return 0;
          }
          v4 = 16;
          break;
        case 0x156u:
          if ( !a2 )
          {
            return 0;
          }
          v4 = 17;
          break;
        case 0x157u:
          if ( !a2 )
          {
            return 0;
          }
          v4 = 18;
          break;
        case 0x158u:
          if ( !a2 )
          {
            return 0;
          }
          v4 = 19;
          break;
        default:
          if ( a1 != 345 || !a2 )
          {
            return 0;
          }
          v4 = 20;
          break;
      }
    }
  }
  else if ( a1 == 340 )
  {
    if ( !a2 )
    {
      return 0;
    }
    v4 = 15;
  }
  else if ( a1 > 0x14E )
  {
    switch ( a1 )
    {
      case 0x14Fu:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 10;
        break;
      case 0x150u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 11;
        break;
      case 0x151u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 12;
        break;
      case 0x152u:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 13;
        break;
      default:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 14;
        break;
    }
  }
  else
  {
    switch ( a1 )
    {
      case 0x14Eu:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 9;
        break;
      case 0x141u:
        v4 = a2 != 0 ? 5 : 2;
        break;
      case 0x142u:
        v4 = a2 != 0 ? 4 : 0;
        break;
      case 0x14Bu:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 6;
        break;
      case 0x14Cu:
        if ( !a2 )
        {
          return 0;
        }
        v4 = 7;
        break;
      default:
        if ( a1 != 333 || !a2 )
        {
          return 0;
        }
        v4 = 8;
        break;
    }
  }
  v5 = *((_DWORD *)a3 + v4);
  if ( v5 )
  {
    *a4 = v5;
    return 1;
  }
  return 0;
}
