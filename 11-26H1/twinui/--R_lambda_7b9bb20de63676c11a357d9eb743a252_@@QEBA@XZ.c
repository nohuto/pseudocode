/*
 * XREFs of ??R_lambda_7b9bb20de63676c11a357d9eb743a252_@@QEBA@XZ @ 0x180267198
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7b9bb20de63676c11a357d9eb743a252_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18026BB80 (-Run@-$CTaskWrapper@V_lambda_7b9bb20de63676c11a357d9eb743a252_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18001896C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x180264A84 (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperie.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180269C88 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall _lambda_7b9bb20de63676c11a357d9eb743a252_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  HRESULT AgileReference; // ebp
  unsigned int *v4; // rbx
  int *v5; // rdi
  _QWORD *v6; // rsi
  __int64 *v7; // rax
  IUnknown *v8; // rdi
  IAgileReference **v9; // rbx
  IUnknown *pUnk; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v1 = *a1;
  AgileReference = 0;
  pUnk = 0LL;
  v4 = *(unsigned int **)(v1 + 16);
  v5 = *(int **)(v1 + 8);
  v6 = *(_QWORD **)v1;
  Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&pUnk);
  *(_DWORD *)a1[2] = Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
                       (ModalExperienceEventArgs **)&pUnk,
                       v6,
                       v5,
                       v4);
  if ( *(int *)a1[2] >= 0 )
  {
    v12 = (__int64 *)a1[1];
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v12);
    v8 = pUnk;
    v9 = (IAgileReference **)v7;
    if ( pUnk )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_64ea1e5c_e838_43eb_bdde_09bc5aee78c0, v8, v9);
    }
    else
    {
      v12 = (__int64 *)*v7;
      v13 = 0LL;
      *v7 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    *(_DWORD *)a1[2] = AgileReference;
  }
  return Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&pUnk);
}
