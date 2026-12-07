/*
 * XREFs of ?RequiresSessionModeChangeLockShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     Feature_UseIntermediaryColorServer__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DispConfigTypes::RequiresSessionModeChangeLockShared(
        DispConfigTypes *this,
        enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  if ( (int)this > -2 )
  {
    v4 = (_DWORD)this - 7;
    if ( !v4 )
    {
      return 1;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      return 1;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      return 1;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      return 1;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      return 1;
    }
    v9 = v8 - 4;
    if ( !v9 )
    {
      return 1;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      return 1;
    }
    return v10 == 1;
  }
  if ( (_DWORD)this != -2 )
  {
    if ( (((_DWORD)this + 40) & 0xFFFFFFFC) == 0 && (_DWORD)this != -39 )
    {
      return 1;
    }
    if ( (_DWORD)this != -30 )
    {
      if ( (_DWORD)this == -27 )
      {
        return 1;
      }
      if ( (_DWORD)this != -21 )
      {
        return (((_DWORD)this + 18) & 0xFFFFFFFD) == 0;
      }
    }
  }
  return (unsigned int)Feature_UseIntermediaryColorServer__private_IsEnabledDeviceUsageNoInline() != 0;
}
