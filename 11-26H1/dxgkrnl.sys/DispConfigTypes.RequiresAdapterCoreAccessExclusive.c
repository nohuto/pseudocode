/*
 * XREFs of ?RequiresAdapterCoreAccessExclusive@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     <none>
 */

char __fastcall DispConfigTypes::RequiresAdapterCoreAccessExclusive(
        DispConfigTypes *this,
        enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  unsigned int v2; // ecx
  int v3; // eax
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx

  if ( (int)this > -16 )
  {
    v5 = (_DWORD)this - 8;
    if ( !v5 )
    {
      return 1;
    }
    v6 = v5 - 2;
    if ( !v6 )
    {
      return 1;
    }
    v7 = v6 - 3;
    if ( !v7 || (unsigned int)(v7 - 3) < 2 )
    {
      return 1;
    }
  }
  else
  {
    v2 = (_DWORD)this + 41;
    if ( v2 <= 0x19 )
    {
      v3 = 42205195;
      if ( _bittest(&v3, v2) )
      {
        return 1;
      }
    }
  }
  return 0;
}
