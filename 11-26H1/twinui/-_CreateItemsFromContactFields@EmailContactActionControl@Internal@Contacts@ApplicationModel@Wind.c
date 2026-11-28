/*
 * XREFs of ?_CreateItemsFromContactFields@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801B82A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_9cff80a683c13232479ab659ff73c7ea___ @ 0x1801B32A8 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactEmail__lambda_9cff80a683c13232479a.c)
 *     ??0_lambda_9fc94d21f183ab677b68d83a8859f594_@@QEAA@PEAVStringFeedbackEngineExternal@@AEBUEventRegistrationToken@@@Z @ 0x1801B4148 (--0_lambda_9fc94d21f183ab677b68d83a8859f594_@@QEAA@PEAVStringFeedbackEngineExternal@@AEBUEventRe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_CreateItemsFromContactFields(
        struct StringFeedbackEngineExternal *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 *v5; // r14
  __int64 (__fastcall *v8)(__int64, __int64 **); // rbx
  int v9; // ebx
  _lambda_9fc94d21f183ab677b68d83a8859f594_ *v10; // rax
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF
  struct EventRegistrationToken v13; // [rsp+50h] [rbp+18h] BYREF

  v13.value = a3;
  v5 = a5;
  a5 = 0LL;
  *(_DWORD *)v5 = 0;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)a2 + 88LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  v9 = v8(a2, &a5);
  if ( v9 >= 0 )
  {
    v10 = _lambda_9fc94d21f183ab677b68d83a8859f594_::_lambda_9fc94d21f183ab677b68d83a8859f594_(
            (_lambda_9fc94d21f183ab677b68d83a8859f594_ *)v12,
            a1,
            &v13);
    v9 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_9cff80a683c13232479ab659ff73c7ea___(
           a5,
           (__int64)v10);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 12) + 56LL))(*((_QWORD *)a1 + 12), v5);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v9;
}
