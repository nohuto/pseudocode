/*
 * XREFs of ?SetOffsets@?$CVariableCurveChangeHandler@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@PEAMH@Z @ 0x180246FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_15e5fcd9539fc948f0cd877d377c90bf_>::SetOffsets(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 i; // rdx

  if ( a4 != *(_DWORD *)(a1 + 24) )
    return 2150236427LL;
  for ( i = 0LL; i < a4; ++i )
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * i) = *(_DWORD *)(a3 + 4 * i);
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 - 8) + 24LL))(a1 - 8, a2, a4);
}
