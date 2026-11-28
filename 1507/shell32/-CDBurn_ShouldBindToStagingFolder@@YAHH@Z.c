/*
 * XREFs of ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x1801F22B8
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18039AE90 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x180148234 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x1801FBCBC (-_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801FE6B8 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 */

__int64 __fastcall CDBurn_ShouldBindToStagingFolder(int a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-238h] BYREF
  int v7[3]; // [rsp+34h] [rbp-234h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 0;
  v7[0] = 0;
  if ( (int)CCDBurn::_GetCachedDriveInfoForDriveIndex(a1, (char *)v8, 0x104u, a4, 0LL, 0LL) >= 0 )
  {
    v6 = 0;
    CCDBurn::_IsMediaValidForBurning(v8, v7, &v6);
    v4 = v7[0];
    if ( !v7[0] && !v6 )
      return (unsigned int)CCDBurn::_StagingAreaHasFiles(v8);
  }
  return v4;
}
