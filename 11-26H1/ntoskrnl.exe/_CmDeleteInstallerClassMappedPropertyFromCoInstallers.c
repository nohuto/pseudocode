/*
 * XREFs of _CmDeleteInstallerClassMappedPropertyFromCoInstallers
 * Callers:
 *     _CmSetInstallerClassMappedProperty
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegDeleteValue
 */

__int64 __fastcall CmDeleteInstallerClassMappedPropertyFromCoInstallers(__int64 a1, const WCHAR *a2)
{
  __int64 v3; // rcx
  int CachedContextBaseKey; // ebx
  int v5; // eax
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, 13, &v7);
  if ( CachedContextBaseKey >= 0 )
  {
    CachedContextBaseKey = 0;
    v5 = PnpCtxRegDeleteValue(v3, v7, a2);
    if ( v5 != -1073741772 && v5 != -1073741444 && v5 < 0 )
    {
      return (unsigned int)v5;
    }
  }
  return (unsigned int)CachedContextBaseKey;
}
