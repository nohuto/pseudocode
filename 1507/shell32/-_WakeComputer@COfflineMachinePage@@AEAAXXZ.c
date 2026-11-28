/*
 * XREFs of ?_WakeComputer@COfflineMachinePage@@AEAAXXZ @ 0x1803EC5E0
 * Callers:
 *     ?OnEvent@COfflineMachinePage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803EBC00 (-OnEvent@COfflineMachinePage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     IUnknown_QueryCurrentItem @ 0x180061E88 (IUnknown_QueryCurrentItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnableWakeButton@COfflineMachinePage@@AEAAX_N@Z @ 0x1803EC0C0 (-_EnableWakeButton@COfflineMachinePage@@AEAAX_N@Z.c)
 */

void __fastcall COfflineMachinePage::_WakeComputer(COfflineMachinePage *this, CDefView *a2)
{
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  void *v4; // [rsp+48h] [rbp-20h] BYREF

  if ( (int)IUnknown_QueryCurrentItem(*((IUnknown **)this + 26), a2, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v4 + 40LL))(v4, 2147581953LL, &pv) >= 0 )
    {
      if ( (unsigned int)SHQueueUserWorkItem(COfflineMachinePage::_s_WakeComputer, pv, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        pv = 0LL;
        COfflineMachinePage::_EnableWakeButton(this, 0LL);
        SetTimer(*((HWND *)this + 34), 1uLL, 1000 * *((_DWORD *)this + 70), 0LL);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
