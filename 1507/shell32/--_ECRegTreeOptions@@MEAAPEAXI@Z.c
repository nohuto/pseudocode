/*
 * XREFs of ??_ECRegTreeOptions@@MEAAPEAXI@Z @ 0x1802F7590
 * Callers:
 *     ??_ECRegTreeOptions@@O7EAAPEAXI@Z @ 0x18016A800 (--_ECRegTreeOptions@@O7EAAPEAXI@Z.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x1802F9650 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8E34 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING_.c)
 */

CRegTreeOptions *__fastcall CRegTreeOptions::`vector deleting destructor'(CRegTreeOptions *this, char a2)
{
  *(_QWORD *)this = &CRegTreeOptions::`vftable'{for `IRegTreeOptions'};
  *((_QWORD *)this + 1) = &CRegTreeOptions::`vftable'{for `CObjectWithSite'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 5, 0LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease((char *)this + 48);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
