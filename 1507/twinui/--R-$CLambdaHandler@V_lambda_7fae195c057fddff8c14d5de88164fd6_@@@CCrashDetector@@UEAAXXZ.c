/*
 * XREFs of ??R?$CLambdaHandler@V_lambda_7fae195c057fddff8c14d5de88164fd6_@@@CCrashDetector@@UEAAXXZ @ 0x1804237E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCrashDetector::CLambdaHandler<_lambda_7fae195c057fddff8c14d5de88164fd6_>::operator()(__int64 a1)
{
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 429LL) = 1;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL) + 64LL))(*(_QWORD *)(a1 + 8) + 40LL);
}
