/*
 * XREFs of ?s_ButtonStateRefreshCallback@CTransportControlsManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180512230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTransportControlsManager::s_ButtonStateRefreshCallback(
        PTP_CALLBACK_INSTANCE a1,
        HWND *a2,
        PTP_TIMER a3)
{
  SetThreadpoolTimer(a3, 0LL, 0, 0);
  PostMessageW(*a2, 0x405u, 0LL, 0LL);
}
