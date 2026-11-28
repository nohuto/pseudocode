/*
 * XREFs of ??$MakeOpLambda@V?$CCallAsyncLambda@V_lambda_9f5396b6e9a30fcd61266f6e0b62f039_@@@Internal@Windows@@VCNoResult@23@@Internal@Windows@@YAPEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@AEBV_lambda_9f5396b6e9a30fcd61266f6e0b62f039_@@@Z @ 0x1801D10D0
 * Callers:
 *     ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x1801D7840 (-ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@3.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Windows::Internal::MakeOpLambda<Windows::Internal::CCallAsyncLambda<_lambda_9f5396b6e9a30fcd61266f6e0b62f039_>,Windows::Internal::CNoResult>(
        __int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r8
  __int64 v4; // rax

  v2 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
    return 0LL;
  *v2 = &Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_9f5396b6e9a30fcd61266f6e0b62f039_>,Windows::Internal::CNoResult>::`vftable';
  v2[1] = *(_QWORD *)a1;
  v2[2] = *(_QWORD *)(a1 + 8);
  v2[4] = *(_QWORD *)(a1 + 24);
  v2[5] = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v3[3] = v4;
  *((_BYTE *)v3 + 48) = 0;
  *(_BYTE *)(a1 + 40) = 1;
  v3[7] = *(_QWORD *)(a1 + 48);
  return v3;
}
