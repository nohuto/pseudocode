/*
 * XREFs of ?GetCandidateActionObject@CCandidateAction@FeedbackQuestions@Internal@Windows@@UEAAJPEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B8000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CCandidateAction::GetCandidateActionObject(
        Windows::Internal::FeedbackQuestions::CCandidateAction *this,
        struct Windows::Data::Json::IJsonObject **a2)
{
  struct Windows::Data::Json::IJsonObject *v2; // rbx
  struct Windows::Data::Json::IJsonObject *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (struct Windows::Data::Json::IJsonObject *)*((_QWORD *)this + 5);
  v2 = v5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
  v5 = 0LL;
  *a2 = v2;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v5);
  return 0LL;
}
