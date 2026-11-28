/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803586C0
 * Callers:
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ @ 0x180358710 (-AddRef@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ @ 0x180358720 (-AddRef@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ @ 0x180358730 (-AddRef@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ @ 0x180358740 (-AddRef@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ @ 0x180358750 (-AddRef@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ @ 0x180358760 (-AddRef@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ @ 0x180358770 (-AddRef@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ @ 0x180358780 (-AddRef@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ @ 0x1803587A0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WMA@EAAKXZ @ 0x1803587C0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WMA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v2 = *(_QWORD *)(a1 + 248);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
    {
      LODWORD(a2) = 0x7FFFFFFF;
      return (unsigned int)a2;
    }
    a2 = (volatile int *)(v2 + 1);
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 248), v2 + 1, v2);
    if ( v3 == v2 )
      return (unsigned int)a2;
  }
  LODWORD(a2) = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
  return (unsigned int)a2;
}
