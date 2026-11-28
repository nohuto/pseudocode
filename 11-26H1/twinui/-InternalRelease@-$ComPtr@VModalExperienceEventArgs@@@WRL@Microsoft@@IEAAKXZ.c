/*
 * XREFs of ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180269C88
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x180264A84 (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperie.c)
 *     ??R_lambda_7b9bb20de63676c11a357d9eb743a252_@@QEBA@XZ @ 0x180267198 (--R_lambda_7b9bb20de63676c11a357d9eb743a252_@@QEBA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026B3A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceE.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
