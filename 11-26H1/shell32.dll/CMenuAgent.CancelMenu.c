/*
 * XREFs of ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z
 * Callers:
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z
 *     ?OnSelect@CTrackPopupBar@@UEAAJK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMenuAgent::CancelMenu(CMenuAgent *this, void *a2)
{
  if ( qword_18072AAD8 == a2 && hWnd )
  {
    PostMessageW(hWnd, 0x1Fu, 0LL, 0LL);
    dword_18072AAE0 |= 1u;
    if ( qword_18072AAD0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_18072AAD0 + 80LL))(
        qword_18072AAD0,
        (qword_18072AAC8 + 136) & -(__int64)(qword_18072AAC8 != 0),
        0LL);
    }
  }
}
