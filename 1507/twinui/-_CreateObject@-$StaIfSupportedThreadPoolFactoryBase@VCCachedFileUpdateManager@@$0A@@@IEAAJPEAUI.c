/*
 * XREFs of ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18040CDD8
 * Callers:
 *     ?ActivateInstance@?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180403100 (-ActivateInstance@-$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNi.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800634E0 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ??$QueueTask@V_lambda_a156fe362590a07a0b06984aef6a5f16_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_a156fe362590a07a0b06984aef6a5f16_@@@Z @ 0x1803FC6C4 (--$QueueTask@V_lambda_a156fe362590a07a0b06984aef6a5f16_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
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
  unsigned int v8; // r8d
  volatile int *v9; // rdx
  int v10; // ebx
  _QWORD v12[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  LPSTREAM *v15; // [rsp+78h] [rbp+38h] BYREF

  v14 = a3;
  v13 = a2;
  *a4 = 0LL;
  CallingProcessId = CallerIdentity::GetCallingProcessId(1LL, (DWORD *)&v14);
  v8 = v14 | 0x40000000;
  LODWORD(v14) = v14 | 0x40000000;
  if ( CallingProcessId < 0 )
    v8 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  LODWORD(v13) = 0;
  v15 = 0LL;
  v12[0] = a1;
  v12[1] = &v15;
  v12[2] = &v13;
  v10 = Windows::Internal::ComTaskPool::QueueTask<_lambda_a156fe362590a07a0b06984aef6a5f16_>(
          v7,
          0x21u,
          v8,
          (__int64)v12);
  if ( v10 >= 0 )
  {
    v10 = v13;
    if ( (int)v13 >= 0 )
      v10 = CMarshaledInterface::_Unmarshal(&v15, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a4, 0);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v15, v9);
  return (unsigned int)v10;
}
