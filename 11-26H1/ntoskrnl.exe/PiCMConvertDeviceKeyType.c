/*
 * XREFs of PiCMConvertDeviceKeyType
 * Callers:
 *     PiCMDeleteDeviceKey
 * Callees:
 *     <none>
 */

__int64 __fastcall PiCMConvertDeviceKeyType(__int16 a1, int *a2)
{
  int v3; // ecx
  int v4; // r8d
  __int64 result; // rax
  int v6; // r9d

  *a2 = 0;
  if ( !(_BYTE)a1 )
  {
    return 3221225485LL;
  }
  switch ( (unsigned __int8)a1 )
  {
    case 0x11u:
      *a2 = 17;
      v3 = 273;
      v4 = 529;
      break;
    case 0x12u:
      *a2 = 18;
      v3 = 274;
      v4 = 530;
      break;
    case 0x13u:
      *a2 = 19;
      v3 = 275;
      v4 = 531;
      break;
    case 0x14u:
      *a2 = 20;
      v3 = 276;
      v4 = 532;
      break;
    default:
      return 3221225485LL;
  }
  result = 0LL;
  v6 = a1 & 0xFF00;
  switch ( v6 )
  {
    case 0:
      return result;
    case 256:
      *a2 = v3;
      return result;
    case 512:
      *a2 = v4;
      return result;
  }
  return 3221225485LL;
}
