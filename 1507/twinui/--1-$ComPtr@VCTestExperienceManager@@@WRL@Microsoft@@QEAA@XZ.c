/*
 * XREFs of ??1?$ComPtr@VCTestExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BE0D0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CTestExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801643F1 (_Microsoft--WRL--Details--MakeAndInitialize_CTestExperienceManager_IInspectable_IServiceProvider.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITestExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004D620 (-Release@-$RuntimeClass@U-$InterfaceList@UITestExperienceManager@Experience@Shell@Internal@Windo.c)
 */

CTestExperienceManager *__fastcall Microsoft::WRL::ComPtr<CTestExperienceManager>::~ComPtr<CTestExperienceManager>(
        CTestExperienceManager **a1,
        volatile int *a2)
{
  CTestExperienceManager *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CTestExperienceManager *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITestExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
                                       result,
                                       a2);
  }
  return result;
}
