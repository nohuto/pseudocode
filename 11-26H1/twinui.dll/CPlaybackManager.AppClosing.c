/*
 * XREFs of ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_ae337454327906a9bddbc0fde37e994c_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@AEAPEAIAEAPEAE@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_7a034990defbff7dd25098f6309d06c5_::operator()
 */

__int64 __fastcall CPlaybackManager::AppClosing(
        CPlaybackManager *this,
        __int64 (__fastcall ***a2)(struct IImmersiveApplication *, GUID *, __int64 *))
{
  __int64 (__fastcall **v2)(struct IImmersiveApplication *, GUID *, __int64 *); // rax
  int v5; // r14d
  __int64 (__fastcall **v6)(struct IImmersiveApplication *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct IImmersiveApplication *, GUID *, __int64 *); // rbx
  char *v8; // rdi
  int IsLastInstanceOfApplication; // eax
  _QWORD *v10; // rax
  unsigned __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v13[6]; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+A0h] [rbp+38h] BYREF
  int v15; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+50h] BYREF

  v2 = *a2;
  pv = 0LL;
  v5 = 1;
  v12 = -1LL;
  v15 = 1;
  v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *), LPVOID *))v2[4])(
          a2,
          &pv);
  if ( v14 < 0 )
  {
    goto LABEL_6;
  }
  v6 = *a2;
  v16 = 0LL;
  v7 = *v6;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  v14 = v7((struct IImmersiveApplication *)a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v16);
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  if ( v14 < 0 )
  {
LABEL_6:
    v8 = (char *)this - 144;
  }
  else
  {
    v8 = (char *)this - 144;
    IsLastInstanceOfApplication = CPlaybackManager::IsLastInstanceOfApplication(
                                    (CPlaybackManager *)((char *)this - 144),
                                    (const unsigned __int16 *)pv,
                                    v12,
                                    (struct IImmersiveApplication *)a2,
                                    &v15);
    v5 = v15;
    v14 = IsLastInstanceOfApplication;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  if ( v14 >= 0 && v5 && v8[304] )
  {
    v10 = _lambda_ae337454327906a9bddbc0fde37e994c_::_lambda_ae337454327906a9bddbc0fde37e994c_(
            v13,
            (__int64)&v14,
            (__int64)v8,
            (__int64)&pv,
            (__int64)&v12);
    lambda_7a034990defbff7dd25098f6309d06c5_::operator()((__int64)v10);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( this != (CPlaybackManager *)-112LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  }
  return (unsigned int)v14;
}
