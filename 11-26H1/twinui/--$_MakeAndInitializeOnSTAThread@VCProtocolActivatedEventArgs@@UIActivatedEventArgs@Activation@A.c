/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_4194475db3e3ebd4c513aa4b6b69aeaa_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_4194475db3e3ebd4c513aa4b6b69aeaa_@@@Z @ 0x18011F188
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x18011FC70 (_anonymous_namespace_--CastCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180087020 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@ComTaskPool@Internal@Windows@@V_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@Z @ 0x18011EFF8 (--$Make@V-$CTaskWrapper@V_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@ComTaskPool@Internal@Window.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_4194475db3e3ebd4c513aa4b6b69aeaa_>(
        int a1,
        __int64 a2,
        struct IInspectable **a3,
        __int64 a4)
{
  unsigned int v6; // edi
  volatile signed __int32 **v7; // rax
  __int64 v8; // rbx
  volatile signed __int32 *v9; // rcx
  int v10; // ebx
  volatile signed __int32 *v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  int v14; // [rsp+80h] [rbp+28h] BYREF
  APTTYPE pAptType; // [rsp+88h] [rbp+30h] BYREF
  volatile signed __int32 *pAptQualifier; // [rsp+90h] [rbp+38h] BYREF
  __int64 v17; // [rsp+98h] [rbp+40h] BYREF

  v14 = a1;
  *a3 = 0LL;
  pAptType = APTTYPE_STA;
  LODWORD(pAptQualifier) = 0;
  if ( CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v6 = 33;
  else
    v6 = 65;
  v14 = 0;
  v17 = 0LL;
  v13[0] = a4;
  v13[1] = &v17;
  v13[2] = &v14;
  v7 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1bde273d653ebdf09cfd889e63da8d48_>,_lambda_1bde273d653ebdf09cfd889e63da8d48_>(
         &pAptQualifier,
         (__int64)v13);
  v8 = (__int64)*v7;
  v12 = *v7;
  *v7 = 0LL;
  v9 = pAptQualifier;
  if ( pAptQualifier )
  {
    pAptQualifier = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v9);
  }
  v10 = SHTaskPoolQueueTask(1LL, v6, 0LL, 0LL, v8, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  if ( v10 >= 0 )
  {
    v10 = v14;
    if ( v14 >= 0 )
      v10 = Microsoft::WRL::WeakRef::InternalResolve(
              (Microsoft::WRL::WeakRef *)&v17,
              &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
              a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v10;
}
