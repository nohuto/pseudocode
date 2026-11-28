/*
 * XREFs of ??$?RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIItemCommand@Storage@Internal@Windows@@0PEA_N@Z @ 0x18046EDD0
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUIItemCommand@Storage@25@IPEAU6725@PEAIPEAE@Z @ 0x180471CDC (-IndexOfInternal@-$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall XWinRT::InterfaceEquals::operator()<Windows::Internal::Storage::IItemCommand>(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, CSafeServiceSite **),
        __int64 (__fastcall ***a3)(_QWORD, GUID *, BOOL *),
        bool *a4)
{
  int v7; // ebx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  CSafeServiceSite *v10; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0;
  v7 = 0;
  if ( a2 == (__int64 (__fastcall ***)(_QWORD, GUID *, CSafeServiceSite **))a3 )
  {
    *a4 = 1;
  }
  else if ( a2 && a3 )
  {
    v10 = 0LL;
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
    v7 = (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v10);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)SecuritySet);
      v7 = (**a3)(a3, &GUID_00000000_0000_0000_c000_000000000046, SecuritySet);
      if ( v7 >= 0 )
        *a4 = v10 == *(CSafeServiceSite **)SecuritySet;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)SecuritySet);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  }
  else
  {
    *a4 = 0;
  }
  return (unsigned int)v7;
}
