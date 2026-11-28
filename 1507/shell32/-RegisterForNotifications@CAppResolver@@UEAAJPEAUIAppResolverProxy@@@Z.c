/*
 * XREFs of ?RegisterForNotifications@CAppResolver@@UEAAJPEAUIAppResolverProxy@@@Z @ 0x1801388F0
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterForNotifications@CAppResolverCacheManager@@QEAAJPEAUIAppResolverProxy@@@Z @ 0x1801391D0 (-RegisterForNotifications@CAppResolverCacheManager@@QEAAJPEAUIAppResolverProxy@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::RegisterForNotifications(CAppResolver *this, struct IAppResolverProxy *a2)
{
  unsigned int v2; // ebx
  CAppResolverCacheManager *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CAppResolver::s_fIsExplorerProcess )
  {
    v3 = (CAppResolverCacheManager *)*((_QWORD *)this + 13);
    if ( v3 )
    {
      v6 = CAppResolverCacheManager::RegisterForNotifications(v3, a2);
      v2 = v6;
      if ( v6 >= 0 )
        return v2;
      v5 = (unsigned int)v6;
      v4 = 673LL;
    }
    else
    {
      v2 = -2147418113;
      v4 = 670LL;
      v5 = 2147549183LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)v5,
      v8);
    return v2;
  }
  return (unsigned int)-2147418113;
}
