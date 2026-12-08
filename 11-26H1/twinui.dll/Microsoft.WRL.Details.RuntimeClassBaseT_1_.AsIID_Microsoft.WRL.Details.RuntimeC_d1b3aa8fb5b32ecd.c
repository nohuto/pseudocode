/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>>(
        __int64 a1,
        GUID *a2,
        _QWORD *a3)
{
  struct _GUID *v3; // rcx
  __int64 v4; // r10
  int v5; // eax
  int CanCastTo; // ebx
  _DWORD *v8; // r9
  __int64 v9; // r10

  *a3 = 0LL;
  if ( !a2->Data1 )
  {
    if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4 )
    {
      goto LABEL_4;
    }
    v5 = *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4];
    goto LABEL_9;
  }
  if ( a2->Data1 == -1350114592 )
  {
    if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      goto LABEL_4;
    }
    v5 = *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4];
LABEL_9:
    if ( *(_DWORD *)&a2->Data4[4] == v5 )
    {
      *a3 = a1;
      (*(void (__fastcall **)(__int64, GUID *, _QWORD *, GUID *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
      return 0LL;
    }
    goto LABEL_4;
  }
  if ( a2->Data1 == -392087909
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_e8a1369b_088f_4245_92d5_757cfa385e82.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_e8a1369b_088f_4245_92d5_757cfa385e82.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_e8a1369b_088f_4245_92d5_757cfa385e82.Data4[4] )
  {
    *a3 = a1;
    goto LABEL_18;
  }
LABEL_4:
  if ( !InlineIsEqualGUID(a2, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v3, &GUID_9e237cd4_4909_4c07_b003_0cdd54eb3ee4) )
    {
      *a3 = v9;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>::CanCastTo(
                    v9 + 8,
                    v8,
                    a3);
    }
    if ( CanCastTo < 0 )
    {
      return (unsigned int)CanCastTo;
    }
    goto LABEL_19;
  }
  *a3 = v4;
LABEL_18:
  CanCastTo = 0;
LABEL_19:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  return (unsigned int)CanCastTo;
}
