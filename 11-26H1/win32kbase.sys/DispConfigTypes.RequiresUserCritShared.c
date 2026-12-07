/*
 * XREFs of ?RequiresUserCritShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     NtUserDisplayConfigGetDeviceInfo
 * Callees:
 *     <none>
 */

bool __fastcall DispConfigTypes::RequiresUserCritShared(DispConfigTypes *this, enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  bool result; // al

  if ( (_DWORD)this == -37 )
  {
    return 0;
  }
  switch ( (int)this )
  {
    case -39:
    case -30:
    case -21:
    case -20:
    case -11:
    case -2:
LABEL_6:
      result = 1;
      break;
    case -36:
    case -34:
    case -33:
    case -26:
    case -25:
    case -14:
    case -12:
    case -9:
    case -5:
    case 7:
    case 9:
    case 11:
    case 12:
    case 15:
      return 0;
    default:
      if ( (_DWORD)this != -10 )
      {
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
            return 0;
          default:
            goto LABEL_6;
        }
      }
      return 0;
  }
  return result;
}
