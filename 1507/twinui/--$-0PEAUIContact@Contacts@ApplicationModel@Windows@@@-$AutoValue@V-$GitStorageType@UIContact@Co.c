/*
 * XREFs of ??$?0PEAUIContact@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContact@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x1803AD94C
 * Callers:
 *     ?InsertAtInternal@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIContact@Contacts@ApplicationModel@5@_N@Z @ 0x1803C4714 (-InsertAtInternal@-$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPred.c)
 *     ?SetAt@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIContact@Contacts@ApplicationModel@5@@Z @ 0x1803C8890 (-SetAt@-$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredicate@PEAVC.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C433C (-Initialize@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJP.c)
 */

__int64 __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>>(
        __int64 a1,
        __int64 *a2,
        int *a3)
{
  __int64 v5; // rdx
  int v6; // eax

  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v5 = *a2;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v6 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::Initialize(a1, v5);
  *a3 = v6;
  if ( v6 < 0 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
