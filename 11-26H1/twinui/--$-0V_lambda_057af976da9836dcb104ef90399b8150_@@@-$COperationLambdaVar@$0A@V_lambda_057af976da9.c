/*
 * XREFs of ??$?0V_lambda_057af976da9836dcb104ef90399b8150_@@@?$COperationLambdaVar@$0A@V_lambda_057af976da9836dcb104ef90399b8150_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@QEAA@$$QEAV_lambda_057af976da9836dcb104ef90399b8150_@@@Z @ 0x180151190
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x18015CCAC (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800A9C60 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar<0,_lambda_057af976da9836dcb104ef90399b8150_,Windows::Internal::CHSTRINGResult,>::COperationLambdaVar<0,_lambda_057af976da9836dcb104ef90399b8150_,Windows::Internal::CHSTRINGResult,>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *v4; // rcx
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 24);
  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 8);
  v4 = (_QWORD *)(a2 + 16);
  *v2 = 0LL;
  if ( v2 != (_QWORD *)(a2 + 16) )
  {
    *v2 = *v4;
    *v4 = 0LL;
  }
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 40);
  *(_QWORD *)a1 = &Windows::Internal::COperationLambdaVar<0,_lambda_057af976da9836dcb104ef90399b8150_,Windows::Internal::CHSTRINGResult,>::`vftable';
  *(_DWORD *)(a1 + 56) = 0;
  `vector constructor iterator'(
    (char *)(a1 + 64),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  result = a1;
  *(_DWORD *)(a1 + 56) = 0;
  return result;
}
