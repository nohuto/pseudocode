/*
 * XREFs of ?Release@CFileActivatedEventArgs@@UEAAKXZ @ 0x1801FBEB0
 * Callers:
 *     ?Release@CFileActivatedEventArgs@@W7EAAKXZ @ 0x18014D9B0 (-Release@CFileActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBA@EAAKXZ @ 0x18014D9C0 (-Release@CFileActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WBI@EAAKXZ @ 0x18014D9D0 (-Release@CFileActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WCA@EAAKXZ @ 0x18014D9E0 (-Release@CFileActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WCI@EAAKXZ @ 0x18014D9F0 (-Release@CFileActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WEI@EAAKXZ @ 0x18014DA00 (-Release@CFileActivatedEventArgs@@WEI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WFA@EAAKXZ @ 0x18014DA10 (-Release@CFileActivatedEventArgs@@WFA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WFI@EAAKXZ @ 0x18014DA20 (-Release@CFileActivatedEventArgs@@WFI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WHI@EAAKXZ @ 0x18014DA30 (-Release@CFileActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WIA@EAAKXZ @ 0x18014DA40 (-Release@CFileActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WII@EAAKXZ @ 0x18014DA50 (-Release@CFileActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WJA@EAAKXZ @ 0x18014DA60 (-Release@CFileActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WJI@EAAKXZ @ 0x18014DA70 (-Release@CFileActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WNI@EAAKXZ @ 0x18014DA80 (-Release@CFileActivatedEventArgs@@WNI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WOA@EAAKXZ @ 0x18014DA90 (-Release@CFileActivatedEventArgs@@WOA@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WOI@EAAKXZ @ 0x18014DAA0 (-Release@CFileActivatedEventArgs@@WOI@EAAKXZ.c)
 *     ?Release@CFileActivatedEventArgs@@WPA@EAAKXZ @ 0x18014DAB0 (-Release@CFileActivatedEventArgs@@WPA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileActivatedEventArgs::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CFTMCrossProcServer,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
