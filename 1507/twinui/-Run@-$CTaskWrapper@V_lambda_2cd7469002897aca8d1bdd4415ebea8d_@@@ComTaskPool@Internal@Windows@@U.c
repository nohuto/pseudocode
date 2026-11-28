/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_2cd7469002897aca8d1bdd4415ebea8d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18050B4B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 */

BOOL __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2cd7469002897aca8d1bdd4415ebea8d_>::Run(
        __int64 a1)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids);
  }
  return PostMessageW(*(HWND *)(*(_QWORD *)(a1 + 16) + 56LL), 0x424u, 0LL, 0LL);
}
