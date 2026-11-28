/*
 * XREFs of ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z @ 0x180552AC8
 * Callers:
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x180552B54 (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?OnSelect@CTrackPopupBar@@UEAAJK@Z @ 0x180552E00 (-OnSelect@CTrackPopupBar@@UEAAJK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMenuAgent::CancelMenu(CMenuAgent *this, void *a2)
{
  __int64 v2; // rdi

  if ( qword_18071A368 == a2 )
  {
    v2 = 0LL;
    if ( hWnd )
    {
      PostMessageW(hWnd, 0x1Fu, 0LL, 0LL);
      dword_18071A370 |= 1u;
      if ( qword_18071A360 )
      {
        if ( qword_18071A358 )
          v2 = qword_18071A358 + 136;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_18071A360 + 80LL))(qword_18071A360, v2, 0LL);
      }
    }
  }
}
