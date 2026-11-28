/*
 * XREFs of ?UnregisterForNotifications@CAppResolver@@UEAAJXZ @ 0x180150660
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x180155930 (-UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::UnregisterForNotifications(CAppResolver *this)
{
  unsigned int v1; // ebx
  CAppResolverCacheManager *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CAppResolver::s_fIsExplorerProcess )
  {
    v2 = (CAppResolverCacheManager *)*((_QWORD *)this + 13);
    if ( v2 )
    {
      v5 = CAppResolverCacheManager::UnregisterForNotifications(v2);
      v1 = v5;
      if ( v5 >= 0 )
        return v1;
      v4 = (unsigned int)v5;
      v3 = 688LL;
    }
    else
    {
      v1 = -2147418113;
      v3 = 685LL;
      v4 = 2147549183LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)v4,
      v7);
    return v1;
  }
  return (unsigned int)-2147418113;
}
