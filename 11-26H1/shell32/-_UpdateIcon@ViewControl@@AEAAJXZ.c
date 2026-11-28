/*
 * XREFs of ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180193B10
 * Callers:
 *     ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x180193950 (-SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180193A40 (-Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEA.c)
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A9760 (-OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800C443C (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     LoadIconWithScaleDown @ 0x1800C4570 (LoadIconWithScaleDown.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180130354 (-DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?_IconFromViewMode@ViewControl@@AEAAHIH@Z @ 0x1801F1968 (-_IconFromViewMode@ViewControl@@AEAAHIH@Z.c)
 *     _lambda_7f8e4c96f49fe1028a30521d7b0a8e5c_::operator() @ 0x18021E0F4 (_lambda_7f8e4c96f49fe1028a30521d7b0a8e5c_--operator().c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ViewControl::_UpdateIcon(IUnknown **this)
{
  HRESULT v2; // ebx
  ViewControl *v3; // rcx
  int v4; // eax
  unsigned __int16 v5; // bx
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+30h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  HICON phico; // [rsp+50h] [rbp-30h] BYREF
  int cy; // [rsp+58h] [rbp-28h] BYREF
  int v12; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+64h] [rbp-1Ch] BYREF
  HWND v14; // [rsp+68h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v2 >= 0 )
  {
    v12 = 0;
    v13 = 0;
    v2 = (*(__int64 (__fastcall **)(void *, unsigned int *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v13, &v12);
    if ( v2 >= 0 )
    {
      LODWORD(v14) = v12;
      cy = v13;
      v8[0] = &cy;
      v8[1] = &v14;
      v8[2] = this;
      lambda_7f8e4c96f49fe1028a30521d7b0a8e5c_::operator()(v8);
      v4 = ViewControl::_IconFromViewMode(v3, v13, v12);
      v5 = v4;
      *((_DWORD *)this + 68) = v4;
      v14 = 0LL;
      DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v14);
      cy = 0;
      SHLogicalToPhysicalDPIMetric(v14, 0x31u, &cy);
      phico = 0LL;
      v2 = LoadIconWithScaleDown(g_hinst, (PCWSTR)v5, cy, cy, &phico);
      if ( v2 >= 0 )
        DUI_SetDescendentElementIcon((DirectUI::Element *)this, v6, phico);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v2;
}
