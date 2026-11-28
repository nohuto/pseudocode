/*
 * XREFs of ?_OnNotify@CHyperlinkPropertyControl@@AEAAHPEAUtagNMHDR@@@Z @ 0x1802FDFCC
 * Callers:
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802FEF40 (-v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CustomDrawText@CHyperlinkPropertyControl@@UEAAJPEAUHDC__@@PEBGHPEAUtagRECT@@IH@Z @ 0x1802FC100 (-CustomDrawText@CHyperlinkPropertyControl@@UEAAJPEAUHDC__@@PEBGHPEAUtagRECT@@IH@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::_OnNotify(CHyperlinkPropertyControl *this, struct tagNMHDR *a2)
{
  __int64 v3; // rsi

  if ( a2->code == -24 )
  {
    CHyperlinkPropertyControl::CustomDrawText(
      (CHyperlinkPropertyControl *)((char *)this + 328),
      (HDC)a2[1].hwndFrom,
      (const unsigned __int16 *)a2[1].idFrom,
      a2[1].code,
      (struct tagRECT *)a2[2].hwndFrom,
      a2[2].idFrom,
      HIDWORD(a2[2].idFrom));
  }
  else
  {
    if ( a2->code != -4 && a2->code != -2 )
      return 0LL;
    v3 = *((_QWORD *)this + 10);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD, UINT *))(*(_QWORD *)v3 + 72LL))(*((_QWORD *)this + 10), &a2[1].code);
  }
  return 1LL;
}
