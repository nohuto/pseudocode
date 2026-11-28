/*
 * XREFs of ?AdjustWindowRectPCB@CPropertyControlBase@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18016AAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPropertyControlBase::AdjustWindowRectPCB(
        __int64 a1,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  return CPropertyControlBase::AdjustWindowRectPCB((CPropertyControlBase *)(a1 - 8), a2, a3, a4, a5);
}
