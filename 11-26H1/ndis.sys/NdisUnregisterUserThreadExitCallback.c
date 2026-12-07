/*
 * XREFs of NdisUnregisterUserThreadExitCallback
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$00X@?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@QEAA@PEAVInterfaceProfileKnobCollection@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_ETHREAD@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1_NDIS_THREAD_EXIT_REGISTRATION@@QEAA@XZ
 *     ?ndisGetThreadStateReferenceFromThread@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUNDIS_THREAD_STATE@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_ETHREAD@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __fastcall NdisUnregisterUserThreadExitCallback(__int64 a1)
{
  __int64 *v2; // rbx
  _QWORD *v3; // rdi
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
  {
    wistd::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>(
      &P,
      a1);
    v2 = (__int64 *)P;
    ndisGetThreadStateReferenceFromThread(&P, *(_KTHREAD **)P);
    v3 = P;
    if ( P )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x1Bu,
          0x16u,
          (LPGUID)&WPP_a7bdd0433f833af46cc07abd1e9cfe56_Traceguids,
          P);
      }
      v3[2] = 0LL;
    }
    PsSetThreadProperty(*v2, 1398031173LL, 0LL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x1Bu,
        0x17u,
        (LPGUID)&WPP_a7bdd0433f833af46cc07abd1e9cfe56_Traceguids,
        a1);
    }
    wil::details::unique_storage<wil::details::resource_policy<_ETHREAD *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_ETHREAD *,_ETHREAD *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_ETHREAD *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_ETHREAD *,_ETHREAD *,0,std::nullptr_t>>((__int64 *)&P);
    _NDIS_THREAD_EXIT_REGISTRATION::~_NDIS_THREAD_EXIT_REGISTRATION((_NDIS_THREAD_EXIT_REGISTRATION *)v2);
    ExFreePoolWithTag(v2, 0);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x1Bu,
      0x15u,
      (LPGUID)&WPP_a7bdd0433f833af46cc07abd1e9cfe56_Traceguids);
  }
}
