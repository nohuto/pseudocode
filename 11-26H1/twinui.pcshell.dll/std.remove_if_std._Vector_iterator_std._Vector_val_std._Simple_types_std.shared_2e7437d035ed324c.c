/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_SnapFlyoutHost::FlyoutInstanceRecord_________lambda_d3d99d077aa6088e001c766fa29bfd0f___
 * Callers:
 *     ?OnFlyoutInstanceShutdown@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@Z
 * Callees:
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     _lambda_d3d99d077aa6088e001c766fa29bfd0f_::operator()
 */

__int64 **__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_SnapFlyoutHost::FlyoutInstanceRecord_________lambda_d3d99d077aa6088e001c766fa29bfd0f___(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  HSTRING_HEADER *v6; // rdi
  HSTRING_HEADER *i; // rsi
  __int64 **result; // rax

  v6 = (HSTRING_HEADER *)a2;
  if ( a2 != a3 )
  {
    do
    {
      if ( lambda_d3d99d077aa6088e001c766fa29bfd0f_::operator()(a4, v6) )
      {
        break;
      }
      v6 = (HSTRING_HEADER *)((char *)v6 + 16);
    }
    while ( v6 != (HSTRING_HEADER *)a3 );
  }
  if ( v6 != (HSTRING_HEADER *)a3 )
  {
    for ( i = (HSTRING_HEADER *)&v6->Reserved.Reserved2[16];
          i != (HSTRING_HEADER *)a3;
          i = (HSTRING_HEADER *)((char *)i + 16) )
    {
      if ( !lambda_d3d99d077aa6088e001c766fa29bfd0f_::operator()(a4, i) )
      {
        std::shared_ptr<KBViewInfo>::operator=(v6, i);
        v6 = (HSTRING_HEADER *)((char *)v6 + 16);
      }
    }
  }
  result = a1;
  *a1 = (__int64 *)v6;
  return result;
}
