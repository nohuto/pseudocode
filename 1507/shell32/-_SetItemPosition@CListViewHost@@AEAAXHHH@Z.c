/*
 * XREFs of ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z @ 0x180421E9C
 * Callers:
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18014A428 (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x18041E8C0 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_SetItemPosition(CListViewHost *this, unsigned int a2, int a3, int a4)
{
  __int64 v4; // rdi
  int v6; // r8d
  IUnknown *v7; // rcx
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v9[2]; // [rsp+28h] [rbp-40h] BYREF

  v4 = *((_QWORD *)this + 38);
  *((_DWORD *)this + 70) |= 1u;
  v9[0] = a3;
  v9[1] = a4;
  (*(void (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v4 + 368LL))(v4, a2, v9);
  v6 = *((_DWORD *)this + 70);
  if ( (v6 & 6) == 4 && (*((_BYTE *)this + 356) & 0x20) != 0 )
  {
    v7 = (IUnknown *)*((_QWORD *)this + 1);
    ppvOut = 0LL;
    *((_DWORD *)this + 70) = v6 | 2;
    if ( IUnknown_QueryService(v7, &CLSID_ShellDesktop, &GUID_159876ed_2d3a_4fbe_a364_3bc56cef59f7, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
}
