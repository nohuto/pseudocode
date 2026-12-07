/*
 * XREFs of ?Initialize@CCDBurn@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::Initialize(CCDBurn *this, unsigned int a2)
{
  unsigned __int16 *v4; // rdi
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
  {
    return 2147500037LL;
  }
  v4 = (unsigned __int16 *)((char *)this + 52);
  v7 = 0;
  if ( (*v4 || (int)_GetVolumeNameForDriveIndex(a2, v4) >= 0) && (CCDBurn::_GetCachedDriveInfo(v4, 0LL, &v7, 0LL), v7) )
  {
    v7 = 0;
    v5 = 0;
    if ( (int)CCDBurn::_GetCachedMediaInfo(v4, L"Live FS", &v7, 4u) >= 0 )
    {
      if ( v7 )
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
