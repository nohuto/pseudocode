/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_46f6bb8d64323076a0e88027c0cd78f9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18049A400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z @ 0x18049AD10 (-s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z.c)
 */

int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_46f6bb8d64323076a0e88027c0cd78f9_>::Run(__int64 a1)
{
  int result; // eax

  result = WinRTInAppBackHandler::s_TryBack(
             *(struct WinRTInAppBackHandler::AsyncCallResult **)(a1 + 24),
             *(struct IApplicationView **)(a1 + 16));
  if ( result < 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) + 24LL))(
             *(_QWORD *)(a1 + 24) + 24LL,
             (unsigned int)result);
  return result;
}
