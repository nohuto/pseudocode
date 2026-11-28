/*
 * XREFs of ?s_RadioChangeCallback@CHardwareButtonFlyout@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180507620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHardwareButtonFlyout::s_RadioChangeCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        HWND *a4,
        _DWORD *a5,
        ULONG a6)
{
  if ( a4 && a5 && a6 == 12 && a5[2] )
    PostMessageW(a4[7], 0x40Au, 0LL, (*a5 != 0) + 3);
  return 0LL;
}
