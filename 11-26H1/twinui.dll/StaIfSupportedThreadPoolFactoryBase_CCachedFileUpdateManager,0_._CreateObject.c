/*
 * XREFs of ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?ActivateInstance@?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@ComTaskPool@Internal@Windows@@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@Z
 *     ??0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAIAEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  int CallingProcessId; // eax
  __int64 v7; // rcx
  DWORD UniqueContext; // edi
  _QWORD *v9; // rax
  volatile signed __int32 **v10; // rax
  __int64 v11; // rbx
  volatile signed __int32 *v12; // rcx
  int v13; // edi
  _QWORD v15[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+78h] [rbp+28h] BYREF
  int v17; // [rsp+80h] [rbp+30h] BYREF
  int v18; // [rsp+84h] [rbp+34h]
  volatile signed __int32 *v19; // [rsp+88h] [rbp+38h] BYREF

  v18 = HIDWORD(a3);
  v16 = a2;
  *a4 = 0LL;
  v17 = 0;
  CallingProcessId = CallerIdentity::GetCallingProcessId(1, (DWORD *)&v17);
  UniqueContext = v17 | 0x40000000;
  if ( CallingProcessId < 0 )
  {
    UniqueContext = SHTaskPoolGetUniqueContext(v7);
  }
  v17 = 0;
  v16 = 0LL;
  v9 = _lambda_e71153b4466264dd044f9579b1f36c18_::_lambda_e71153b4466264dd044f9579b1f36c18_(
         v15,
         a1,
         (__int64)&v16,
         (__int64)&v17);
  v10 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a4e116048591eb4bf1c48ebc3241e8c5_>,_lambda_a4e116048591eb4bf1c48ebc3241e8c5_>(
          &v19,
          (__int64)v9);
  v11 = (__int64)*v10;
  *v10 = 0LL;
  v12 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v12);
  }
  v13 = SHTaskPoolQueueTask(1LL, 33LL, UniqueContext, 0LL, v11, 0LL);
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v13 >= 0 )
  {
    v13 = v17;
    if ( v17 >= 0 )
    {
      v13 = CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)&v16,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a4,
              0);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v13;
}
