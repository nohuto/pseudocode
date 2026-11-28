/*
 * XREFs of ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x18010EC18
 * Callers:
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x18010ED4C (-_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B1968 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800B64F0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800BDBD8 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     SHCreateIconImageList @ 0x1800EC810 (SHCreateIconImageList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CSplitButton::UpdateIcon(CSplitButton *this, unsigned int a2)
{
  __int64 v4; // rdx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  int v7; // [rsp+20h] [rbp-38h] BYREF
  HWND v8; // [rsp+28h] [rbp-30h] BYREF
  void *v9; // [rsp+30h] [rbp-28h] BYREF

  if ( FindAtomW(L"ActionButtonIcon") )
  {
    v5 = StrToID(L"ActionButtonIcon", v4);
    Descendent = DirectUI::Element::FindDescendent(this, v5);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( Descendent )
  {
    if ( a2 == -1 )
    {
      DirectUI::Element::SetWidth(Descendent, 0);
    }
    else
    {
      DUI_GetElementRootHWND(Descendent, &v8);
      SHLogicalToPhysicalDPIMetric(v8, 0x31u, &v7);
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
      if ( (int)SHCreateIconImageList(v7, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v9) >= 0
        && (*(int (__fastcall **)(void *, _QWORD, _QWORD, HWND *))(*(_QWORD *)v9 + 80LL))(v9, a2, 0LL, &v8) >= 0 )
      {
        DUI_SetElementIcon(Descendent, (HICON)v8, 0);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
    }
  }
}
