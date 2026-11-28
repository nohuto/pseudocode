/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@UEAAJJ@Z @ 0x18049A2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_94bae0100fbb0dd0509dae7fe213fb48_>::Invoke(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 40) + 48LL) + 24LL))(
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 48LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL),
    *(unsigned int *)(a1 + 48));
  return 0LL;
}
