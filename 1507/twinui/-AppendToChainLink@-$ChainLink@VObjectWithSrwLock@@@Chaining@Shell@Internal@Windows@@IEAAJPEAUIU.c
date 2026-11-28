/*
 * XREFs of ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1804F75FC
 * Callers:
 *     ?AppendToChain@ModalExperienceDialog@@QEAAJPEAUIUnknown@@@Z @ 0x1804F752C (-AppendToChain@ModalExperienceDialog@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@details@0@$$QEAV_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@Z @ 0x18007B280 (--$ScopeExit@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e9b74.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_51b10bfa343e56f6fbda13951f975cc1_::operator() @ 0x1804F694C (_lambda_51b10bfa343e56f6fbda13951f975cc1_--operator().c)
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ @ 0x1804F7770 (-AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1804F7AA0 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1804F8DB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  char v7; // di
  RTL_SRWLOCK *v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  _QWORD *v11[2]; // [rsp+30h] [rbp-20h] BYREF
  char v12; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF
  PSRWLOCK SRWLock; // [rsp+78h] [rbp+28h] BYREF

  ObjectWithSrwLock::AssertLockNotHeld((ObjectWithSrwLock *)(*(int *)(*(_QWORD *)(a1 + 8) + 4LL) + a1 + 8));
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v4 = (**a2)(a2, &GUID_602076f4_9793_429d_a999_f951052e28e9, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x14C,
      (__int64)"internal\\shell\\inc\\chaininghelpers.h",
      (const char *)(unsigned int)v4);
    goto LABEL_12;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 64LL))(v14, a1);
  if ( v5 < 0 )
    goto LABEL_12;
  *((_QWORD *)&v10 + 1) = a1;
  *(_QWORD *)&v10 = &v14;
  wil::ScopeExit<_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_>((__int64)v11, &v10);
  ObjectWithSrwLock::LockExclusive(*(int *)(*(_QWORD *)(a1 + 8) + 4LL) + a1 + 8, &SRWLock);
  if ( *(_QWORD *)(a1 + 16) )
  {
    v6 = 355LL;
LABEL_8:
    v5 = -2147024811;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"internal\\shell\\inc\\chaininghelpers.h",
      (const char *)0x80070055LL);
    ReleaseSRWLockExclusive(SRWLock);
    v7 = v12;
    goto LABEL_10;
  }
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = 357LL;
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)(a1 + 24), &v14);
  v8 = SRWLock;
  ++*(_DWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 48) = 1;
  ReleaseSRWLockExclusive(v8);
  v7 = 0;
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(a1, 0LL);
  v5 = 0;
LABEL_10:
  if ( v7 )
  {
    v12 = 0;
    lambda_51b10bfa343e56f6fbda13951f975cc1_::operator()(v11);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v5;
}
