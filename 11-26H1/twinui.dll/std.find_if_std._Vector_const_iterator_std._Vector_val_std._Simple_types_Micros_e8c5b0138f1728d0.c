/*
 * XREFs of ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@std@@V_lambda_e9e6afb30221d1a2a5eb32859c78cdbd_@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@0@V10@V10@V_lambda_e9e6afb30221d1a2a5eb32859c78cdbd_@@@Z
 * Callers:
 *     ?AppendChainLinkInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIChainLink@2345@AEAVChainLinkNotifier@12345@@Z
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

struct IUnknown ***__fastcall std::find_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>>>,_lambda_e9e6afb30221d1a2a5eb32859c78cdbd_>(
        struct IUnknown ***a1,
        struct IUnknown **a2,
        struct IUnknown **a3,
        struct IUnknown *a4)
{
  struct IUnknown **i; // rsi
  struct IUnknown ***result; // rax

  for ( i = a2; i != a3; ++i )
  {
    if ( (unsigned int)SHIsSameObject(*i, a4) )
    {
      break;
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
