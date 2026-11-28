/*
 * XREFs of ?Initialize@CCDBurn@@UEAAJH@Z @ 0x18002B220
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18002B57C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18002BFC8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x18002CAE0 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::Initialize(CCDBurn *this, int a2)
{
  unsigned int v4; // r8d
  unsigned __int16 *v5; // rdi
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147500037LL;
  v5 = (unsigned __int16 *)((char *)this + 52);
  v8 = 0;
  if ( (*v5 || (int)_GetVolumeNameForDriveIndex(a2, v5, v4) >= 0)
    && (CCDBurn::_GetCachedDriveInfo(v5, 0LL, &v8, 0LL), v8) )
  {
    v8 = 0;
    v6 = 0;
    if ( CCDBurn::_GetCachedMediaInfo(v5, L"Live FS", &v8, 4u) >= 0 )
    {
      if ( v8 )
        return (unsigned int)-2147467259;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
