/*
 * XREFs of ?SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z @ 0x18007D520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CIconLoadingFunctions::SendMessageCallbackW(
        CIconLoadingFunctions *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam,
        void (__cdecl *lpResultCallBack)(HWND, UINT, ULONG_PTR, LRESULT),
        ULONG_PTR dwData)
{
  return SendMessageCallbackW(a2, a3, a4, lParam, lpResultCallBack, dwData);
}
