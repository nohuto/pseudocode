/*
 * XREFs of SHELL32_CDBurn_OnEject @ 0x180359AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x1801504B0 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x1802CAAA4 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_OnEject(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned int v6; // r8d
  int v7[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF

  v7[0] = 0;
  result = CCDBurn::_GetCachedDriveInfoForDriveIndex(a2, v8, 0x104u, a4, v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v7[0] )
      return CCDBurn::_DumpDiscInfo(v8, v5, v6);
  }
  return result;
}
