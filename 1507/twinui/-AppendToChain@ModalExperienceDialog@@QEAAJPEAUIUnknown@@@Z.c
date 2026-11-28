/*
 * XREFs of ?AppendToChain@ModalExperienceDialog@@QEAAJPEAUIUnknown@@@Z @ 0x1804F752C
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804FD520 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1804F75FC (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?InternalAddRef@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEBAXXZ @ 0x1804F8C88 (-InternalAddRef@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1804F8CCC (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1804F8DB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 */

__int64 __fastcall ModalExperienceDialog::AppendToChain(ModalExperienceDialog *this, struct IUnknown *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  unsigned int v5; // esi
  __int64 v7; // r11
  __int64 v8; // r11
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ModalExperienceDialog *v10; // [rsp+40h] [rbp+18h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+20h] BYREF

  v3 = Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(this, a2);
  v4 = 0;
  v5 = v3;
  if ( v3 >= 0 )
  {
    ObjectWithSrwLock::LockExclusive((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8, &SRWLock);
    v7 = *((_QWORD *)this + 14);
    if ( v7 )
    {
      if ( *(ModalExperienceDialog **)(v7 + 56) != this )
      {
        v10 = this;
        Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalAddRef(&v10);
        v10 = *(ModalExperienceDialog **)(v8 + 56);
        *(_QWORD *)(v8 + 56) = this;
        Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(&v10);
      }
    }
    else
    {
      v4 = -2147418113;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x63C,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)0x8000FFFFLL);
    }
    ReleaseSRWLockExclusive(SRWLock);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x63A,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    return v5;
  }
}
