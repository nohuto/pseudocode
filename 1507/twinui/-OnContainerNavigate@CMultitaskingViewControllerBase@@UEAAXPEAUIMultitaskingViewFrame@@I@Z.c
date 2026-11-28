/*
 * XREFs of ?OnContainerNavigate@CMultitaskingViewControllerBase@@UEAAXPEAUIMultitaskingViewFrame@@I@Z @ 0x18038E650
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewControllerBase::OnContainerNavigate(
        CMultitaskingViewControllerBase *this,
        struct IMultitaskingViewFrame *a2,
        int a3)
{
  (*(void (__fastcall **)(struct IMultitaskingViewFrame *, _QWORD, _QWORD))(*(_QWORD *)a2 + 96LL))(
    a2,
    0LL,
    (unsigned int)(a3 != 5) + 7);
}
