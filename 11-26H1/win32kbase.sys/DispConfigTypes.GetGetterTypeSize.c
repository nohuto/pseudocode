/*
 * XREFs of ?GetGetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     NtUserDisplayConfigGetDeviceInfo
 * Callees:
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DispConfigTypes::GetGetterTypeSize(DispConfigTypes *this, enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  __int64 result; // rax

  if ( (int)this > 100 )
  {
    return 0LL;
  }
  if ( (_DWORD)this == 100 )
  {
    return 24LL;
  }
  switch ( (int)this )
  {
    case -48:
    case -44:
    case -22:
    case -10:
    case -5:
      result = 28LL;
      break;
    case -47:
    case -24:
    case -15:
    case -3:
    case 9:
      result = 32LL;
      break;
    case -46:
      if ( !(unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() )
      {
        return 0LL;
      }
      result = 268LL;
      break;
    case -45:
    case -36:
    case -26:
    case -12:
    case -9:
    case 6:
    case 7:
    case 11:
    case 12:
      return 24LL;
    case -42:
      result = 264LL;
      break;
    case -39:
    case -13:
    case 15:
      result = 36LL;
      break;
    case -37:
      result = 44LL;
      break;
    case -34:
      result = 776LL;
      break;
    case -33:
      result = 376LL;
      break;
    case -30:
    case -21:
    case -11:
    case -2:
      result = 2056LL;
      break;
    case -25:
    case -14:
      result = 40LL;
      break;
    case -20:
      result = 56LL;
      break;
    case -8:
      result = 1304LL;
      break;
    case -7:
      result = 944LL;
      break;
    case 1:
      result = 84LL;
      break;
    case 2:
      result = 420LL;
      break;
    case 3:
      result = 80LL;
      break;
    case 4:
      result = 276LL;
      break;
    default:
      return 0LL;
  }
  return result;
}
