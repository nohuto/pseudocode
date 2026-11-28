/*
 * XREFs of DetermineKeywords @ 0x14008EDA0
 * Callers:
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 * Callees:
 *     GetLocalAddressTypeField @ 0x14008EEA0 (GetLocalAddressTypeField.c)
 */

__int64 __fastcall DetermineKeywords(unsigned __int16 a1, unsigned __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned __int64 v5; // rbx
  __int64 result; // rax
  __int64 v7; // r9
  _DWORD *v8; // r10
  __int64 v9; // rcx

  v5 = a2;
  *a5 = 0;
  result = (__int64)WPP_GLOBAL_Control;
  if ( (_BYTE)a3 )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
      *a5 = 16;
  }
  else if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
  {
    if ( a1 != 84 )
    {
      a2 = 0x140000000uLL;
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 0xCu:
        case 0xDu:
        case 0xEu:
        case 0xFu:
        case 0x1Cu:
        case 0x1Eu:
        case 0x28u:
        case 0x2Au:
        case 0x2Cu:
        case 0x2Eu:
        case 0x38u:
        case 0x3Au:
        case 0x4Eu:
        case 0x50u:
        case 0x53u:
          break;
        case 4u:
        case 6u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0x10u:
        case 0x12u:
        case 0x14u:
        case 0x16u:
        case 0x18u:
        case 0x1Au:
        case 0x20u:
        case 0x22u:
        case 0x24u:
        case 0x26u:
        case 0x30u:
        case 0x32u:
        case 0x34u:
        case 0x36u:
        case 0x39u:
        case 0x3Bu:
        case 0x3Eu:
        case 0x3Fu:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
        case 0x44u:
        case 0x45u:
        case 0x46u:
        case 0x47u:
        case 0x48u:
        case 0x49u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
        case 0x4Fu:
        case 0x51u:
        case 0x55u:
        case 0x56u:
          return result;
        default:
          __fastfail(0x25u);
      }
    }
    result = GetLocalAddressTypeField(a1, a2, a3, a4);
    if ( (_WORD)result != 0xFFFF )
    {
      v9 = *(_QWORD *)(v5 + 8);
      result = 2LL * (unsigned __int16)result;
      if ( *(_BYTE *)(v9 + 8 * result + 8) == 3 )
        *v8 = 1;
      if ( *(_BYTE *)(v9 + 8 * result + 8) == 4 )
        *v8 = 2;
      if ( v7 && *(_DWORD *)(v7 + 4) == 4 )
        *v8 = 32;
    }
  }
  return result;
}
