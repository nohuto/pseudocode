/*
 * XREFs of ?_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ @ 0x1803EC350
 * Callers:
 *     ?v_WndProc@COfflineMachinePage@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803EC7F0 (-v_WndProc@COfflineMachinePage@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     IUnknown_QueryCurrentItem @ 0x180061E88 (IUnknown_QueryCurrentItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x1803EC57C (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 */

void __fastcall COfflineMachinePage::_RemoveComputerFailed(IUnknown **this, CDefView *a2)
{
  __int64 v3; // rdx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  CBarrierPage *v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h] BYREF

  if ( (int)IUnknown_QueryCurrentItem(this[26], a2, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v8 + 40LL))(v8, 2147581953LL, &pv) >= 0 )
    {
      v4 = StrToID(L"removepcLink", v3);
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4);
      if ( Descendent )
        CBarrierPage::_SetElementText(v6, Descendent, 35207, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
