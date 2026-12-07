/*
 * XREFs of ?SetOffsets@?$CVariableCurveChangeHandler@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@PEAMH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_>::SetOffsets(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 i; // rdx

  if ( a4 != *(_DWORD *)(a1 + 24) )
  {
    return 2150236427LL;
  }
  for ( i = 0LL; i < a4; ++i )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * i) = *(_DWORD *)(a3 + 4 * i);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 - 8) + 24LL))(a1 - 8, a2, a4);
}
