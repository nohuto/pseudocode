/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x1804F4B40
 * Callers:
 *     _lambda_f39651a8cb7bdd54ac5290b764fd3ef7_::operator() @ 0x1804F6AF4 (_lambda_f39651a8cb7bdd54ac5290b764fd3ef7_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0ModalExperienceEventArgs@@QEAA@XZ @ 0x1804F5FDC (--0ModalExperienceEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1804F8CF0 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
        ModalExperienceEventArgs **a1,
        _QWORD *a2,
        unsigned int *a3,
        int *a4)
{
  unsigned int v4; // ebx
  void *v9; // rax
  ModalExperienceEventArgs *v10; // r10
  int v11; // r8d
  volatile int *v12; // rdx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  ModalExperienceEventArgs *v16; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v16 = 0LL;
  v9 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v9;
  if ( v9 )
  {
    v10 = ModalExperienceEventArgs::ModalExperienceEventArgs((ModalExperienceEventArgs *)v9);
    v11 = *a4;
    v12 = (volatile int *)*a3;
    *((_QWORD *)v10 + 8) = *a2;
    *((_DWORD *)v10 + 18) = (_DWORD)v12;
    *((_DWORD *)v10 + 14) = v11;
    v16 = v10;
    v13 = *((_QWORD *)v10 + 6);
    v17 = 0LL;
    while ( v13 >= 0 )
    {
      if ( (_DWORD)v13 != 0x7FFFFFFF )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 6, v13 + 1, v13);
        if ( v14 != v13 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v13 + 16), v12);
LABEL_8:
    *a1 = v10;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v17);
  Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&v16);
  return v4;
}
