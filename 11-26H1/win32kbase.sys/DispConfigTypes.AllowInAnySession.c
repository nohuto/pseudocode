/*
 * XREFs of ?AllowInAnySession@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     NtUserDisplayConfigGetDeviceInfo
 * Callees:
 *     <none>
 */

bool __fastcall DispConfigTypes::AllowInAnySession(DispConfigTypes *this, enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  bool result; // al

  if ( (_DWORD)this == -10 )
  {
    return 1;
  }
  switch ( (int)this )
  {
    case -39:
    case -30:
    case -25:
    case -24:
    case -22:
    case -21:
    case -20:
    case -15:
    case -13:
    case -11:
    case -8:
    case -7:
    case -2:
    case 2:
    case 3:
    case 4:
    case 6:
    case 100:
      return 1;
    default:
      result = 0;
      break;
  }
  return result;
}
