/*
 * XREFs of ??1?$ComPtr@VCCortanaShownEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BDF50
 * Callers:
 *     _CCortanaExperienceManager::OnViewShown_::_1_::dtor$0 @ 0x180165E28 (_CCortanaExperienceManager--OnViewShown_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001AD70 (-Release@-$RuntimeClass@U-$InterfaceList@UICortanaShownEventArgs@Experience@Shell@Internal@Windo.c)
 */

CCortanaShownEventArgs *__fastcall Microsoft::WRL::ComPtr<CCortanaShownEventArgs>::~ComPtr<CCortanaShownEventArgs>(
        CCortanaShownEventArgs **a1,
        volatile int *a2)
{
  CCortanaShownEventArgs *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CCortanaShownEventArgs *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ICortanaShownEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
                                       result,
                                       a2);
  }
  return result;
}
