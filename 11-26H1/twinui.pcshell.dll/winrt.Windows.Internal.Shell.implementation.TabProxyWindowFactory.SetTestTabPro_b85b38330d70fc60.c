/*
 * XREFs of ?SetTestTabProxyWindowFactoryInternal@TabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUITestTabProxyWindowFactoryInternal@345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory::SetTestTabProxyWindowFactoryInternal(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory *this,
        struct Windows::Internal::Shell::ITestTabProxyWindowFactoryInternal *a2)
{
  struct Windows::Internal::Shell::ITestTabProxyWindowFactoryInternal **v3; // rdi

  v3 = (struct Windows::Internal::Shell::ITestTabProxyWindowFactoryInternal **)((char *)this + 80);
  if ( *((struct Windows::Internal::Shell::ITestTabProxyWindowFactoryInternal **)this + 10) != a2 )
  {
    if ( *v3 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 10);
    }
    *v3 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ITestTabProxyWindowFactoryInternal *))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return 0LL;
}
