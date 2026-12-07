/*
 * XREFs of PiCMConvertDeviceListFilters
 * Callers:
 *     PiCMGetDeviceIdList
 * Callees:
 *     <none>
 */

__int64 __fastcall PiCMConvertDeviceListFilters(int a1, int *a2)
{
  unsigned int v3; // ecx
  int v4; // eax

  v3 = 0;
  *a2 = 0;
  if ( (_WORD)a1 )
  {
    switch ( (unsigned __int16)a1 )
    {
      case 1u:
        *a2 = 1;
        v4 = 257;
        break;
      case 2u:
        *a2 = 2;
        v4 = 258;
        break;
      case 4u:
        *a2 = 4;
        v4 = 260;
        break;
      case 8u:
        *a2 = 8;
        v4 = 264;
        break;
      case 0x10u:
        *a2 = 16;
        v4 = 272;
        break;
      case 0x20u:
        *a2 = 32;
        v4 = 288;
        break;
      case 0x40u:
        *a2 = 64;
        v4 = 320;
        break;
      case 0x80u:
        *a2 = 128;
        v4 = 384;
        break;
      default:
        return (unsigned int)-1073741811;
    }
  }
  else
  {
    v4 = 256;
  }
  if ( (a1 & 0xFFFC0000) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (a1 & 0x10000) != 0 )
  {
    *a2 = v4;
  }
  return v3;
}
