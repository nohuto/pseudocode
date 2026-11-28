/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@UEAAJJ@Z @ 0x180318B80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_2622211481a6421fda128fef999f1403_>::Invoke(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 48) + 56LL) + 24LL))(
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 56LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 48LL),
    *(unsigned int *)(a1 + 56));
  return 0LL;
}
