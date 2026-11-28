/*
 * XREFs of ??$?0V_lambda_18de8cc4bee1270ed06cf4436492d081_@@@?$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@QEAA@$$QEAV_lambda_18de8cc4bee1270ed06cf4436492d081_@@@Z @ 0x1801512E4
 * Callers:
 *     ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x18015C460 (-ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@3.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800A9C60 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  v3 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a1 + 24) = v3;
  *(_BYTE *)(a1 + 48) = 0;
  *(_BYTE *)(a2 + 40) = 1;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)a1 = &Windows::Internal::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>::`vftable';
  *(_DWORD *)(a1 + 64) = 0;
  `vector constructor iterator'(
    (char *)(a1 + 72),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  result = a1;
  *(_DWORD *)(a1 + 64) = 0;
  return result;
}
