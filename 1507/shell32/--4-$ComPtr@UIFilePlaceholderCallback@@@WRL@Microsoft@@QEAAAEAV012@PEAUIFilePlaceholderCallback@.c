/*
 * XREFs of ??4?$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@@@Z @ 0x180246074
 * Callers:
 *     ?RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z @ 0x180247F3C (-RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z.c)
 *     ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x1803AB290 (-SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x180432318 (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@QEAVCFilePlaceholderRemoteStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@$$QEBQEAVCFilePlaceholderRemoteStream@@@Z @ 0x180475F24 (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@QEAVCFilePlaceholderRemoteStream.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Z @ 0x180475FD8 (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AE.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@AEA_KAEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@$$QEAPEAUIFilePlaceholderStreamResolver@@$$QEAPEAUIFilePlaceholderCallback@@AEA_K3@Z @ 0x1804760C4 (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUI.c)
 *     ??$MakeAndInitialize@VCCandidateAction@FeedbackQuestions@Internal@Windows@@UICandidateAction@234@AEAPEAUIJsonObject@Json@Data@4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUICandidateAction@FeedbackQuestions@Internal@Windows@@AEAPEAUIJsonObject@Json@Data@6@AEAI@Z @ 0x1805B77F8 (--$MakeAndInitialize@VCCandidateAction@FeedbackQuestions@Internal@Windows@@UICandidateAction@234.c)
 *     ?_ChooseHigherPriorityQuestion@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@0PEAPEAU5674@@Z @ 0x1805B92D4 (-_ChooseHigherPriorityQuestion@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v5);
  }
  return a1;
}
