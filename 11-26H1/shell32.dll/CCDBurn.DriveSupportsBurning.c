/*
 * XREFs of ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z
 * Callers:
 *     ?CDBurn_Erase@@YAJH@Z
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 */

__int64 __fastcall CCDBurn::DriveSupportsBurning(CCDBurn *this, unsigned int a2)
{
  const unsigned __int16 *v2; // rbx
  __int64 result; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (const unsigned __int16 *)((char *)this + 52);
  v4 = 0;
  if ( !*((_WORD *)this + 26) && (int)_GetVolumeNameForDriveIndex(a2, (STRSAFE_LPWSTR)this + 26) < 0 )
  {
    return 2147500037LL;
  }
  CCDBurn::_GetCachedDriveInfo(v2, 0LL, &v4, 0LL);
  result = 0LL;
  if ( !v4 )
  {
    return 2147500037LL;
  }
  return result;
}
