/*
 * XREFs of DetermineKeywords
 * Callers:
 *     WfpAleClassify
 * Callees:
 *     GetLocalAddressTypeField
 */

__int64 __fastcall DetermineKeywords(__int16 a1, __int64 a2, char a3, __int64 a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v7; // r9
  _DWORD *v8; // r10
  __int64 v9; // rcx

  *a5 = 0;
  result = (__int64)WPP_GLOBAL_Control;
  if ( a3 )
  {
    if ( WPP_GLOBAL_Control->Level < 5u || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0 )
    {
      *a5 = 16;
    }
  }
  else if ( WPP_GLOBAL_Control->Level < 4u || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0 )
  {
    if ( a1 != 84 )
    {
      switch ( a1 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 12:
        case 13:
        case 14:
        case 15:
        case 28:
        case 30:
        case 40:
        case 42:
        case 44:
        case 46:
        case 56:
        case 58:
        case 78:
        case 80:
        case 83:
          break;
        case 4:
        case 6:
        case 8:
        case 9:
        case 10:
        case 11:
        case 16:
        case 18:
        case 20:
        case 22:
        case 24:
        case 26:
        case 32:
        case 34:
        case 36:
        case 38:
        case 48:
        case 50:
        case 52:
        case 54:
        case 57:
        case 59:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        case 72:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
        case 79:
        case 81:
        case 85:
        case 86:
          return result;
        default:
          __fastfail(0x25u);
      }
    }
    result = GetLocalAddressTypeField(a1);
    if ( (_WORD)result != 0xFFFF )
    {
      v9 = *(_QWORD *)(a2 + 8);
      result = 2LL * (unsigned __int16)result;
      if ( *(_BYTE *)(v9 + 8 * result + 8) == 3 )
      {
        *v8 = 1;
      }
      if ( *(_BYTE *)(v9 + 8 * result + 8) == 4 )
      {
        *v8 = 2;
      }
      if ( v7 && *(_DWORD *)(v7 + 4) == 4 )
      {
        *v8 = 32;
      }
    }
  }
  return result;
}
