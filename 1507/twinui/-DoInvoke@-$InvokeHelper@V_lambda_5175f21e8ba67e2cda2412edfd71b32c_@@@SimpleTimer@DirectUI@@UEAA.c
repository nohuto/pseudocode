/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_5175f21e8ba67e2cda2412edfd71b32c_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804E6A00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_5175f21e8ba67e2cda2412edfd71b32c_>::DoInvoke(__int64 a1)
{
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 74LL) = 1;
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 48LL) + 272LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL));
}
