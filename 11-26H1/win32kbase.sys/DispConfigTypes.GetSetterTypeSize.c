/*
 * XREFs of ?GetSetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     DrvDisplayConfigSetDeviceInfo
 *     NtUserDisplayConfigSetDeviceInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall DispConfigTypes::GetSetterTypeSize(DispConfigTypes *this, enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  int v3; // edx

  if ( (int)this <= -16 )
  {
    if ( (_DWORD)this == -16 )
    {
      return 68LL;
    }
    if ( (((_DWORD)this + 43) & 0xFFFFFFFC) != 0 || (_DWORD)this == -42 )
    {
      if ( (_DWORD)this == -38 )
      {
        return 28LL;
      }
      if ( (((_DWORD)this + 35) & 0xFFFFFFF7) != 0 )
      {
        if ( (_DWORD)this == -23 )
        {
          return 48LL;
        }
        if ( (_DWORD)this != -19 )
        {
          if ( (_DWORD)this == -18 )
          {
            return 28LL;
          }
          return 0LL;
        }
      }
    }
    return 24LL;
  }
  if ( (_DWORD)this == -6 )
  {
    return 28LL;
  }
  if ( (unsigned int)((_DWORD)this + 4) <= 0xE )
  {
    v3 = 20993;
    if ( _bittest(&v3, (_DWORD)this + 4) )
    {
      return 24LL;
    }
  }
  if ( (_DWORD)this != 13 )
  {
    if ( (unsigned int)((_DWORD)this - 16) > 1 )
    {
      return 0LL;
    }
    return 24LL;
  }
  return 312LL;
}
