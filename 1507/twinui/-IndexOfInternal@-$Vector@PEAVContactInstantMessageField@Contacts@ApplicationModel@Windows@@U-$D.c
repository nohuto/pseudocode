/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@5@IPEAU6785@PEAIPEAE@Z @ 0x1803C41EC
 * Callers:
 *     ?IndexOf@?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContactField@Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1803D3700 (-IndexOf@-$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredica.c)
 *     ?IndexOf@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIPickerFileType@Pickers@Storage@5@PEAIPEAE@Z @ 0x180408700 (-IndexOf@-$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUI.c)
 * Callees:
 *     ??$?RUIContactField@Contacts@ApplicationModel@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIContactField@Contacts@ApplicationModel@Windows@@0PEA_N@Z @ 0x1803AD998 (--$-RUIContactField@Contacts@ApplicationModel@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIContac.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactInstantMessageField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>>::IndexOfInternal(
        __int64 a1,
        volatile int **a2,
        unsigned int a3,
        volatile int *a4,
        unsigned int *a5,
        _BYTE *a6)
{
  CEdgeUiInput *v6; // rcx
  unsigned int v7; // ebx
  int v11; // eax
  bool v13; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v13 = 0;
  v7 = 0;
  if ( a3 )
  {
    while ( (int)v6 >= 0 )
    {
      v11 = XWinRT::InterfaceEquals::operator()<Windows::ApplicationModel::Contacts::IContactField>(v6, a4, *a2, &v13);
      v6 = (CEdgeUiInput *)(unsigned int)v11;
      if ( v11 >= 0 && v13 )
      {
        *a6 = 1;
        *a5 = v7;
        return (unsigned int)v6;
      }
      ++v7;
      ++a2;
      if ( v7 >= a3 )
        return (unsigned int)v6;
    }
  }
  return (unsigned int)v6;
}
