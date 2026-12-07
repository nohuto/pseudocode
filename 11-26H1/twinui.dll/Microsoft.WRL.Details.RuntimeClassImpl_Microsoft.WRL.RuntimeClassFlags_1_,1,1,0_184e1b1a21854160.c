/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WMA@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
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
    {
      return (unsigned int)a2;
    }
  }
  LODWORD(a2) = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
  return (unsigned int)a2;
}
