/*
 * XREFs of ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x180061F24
 * Callers:
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x180061CB8 (-_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800AFC9C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800C443C (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1801303C8 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSplitButton::UpdateIcon(CSplitButton *this, unsigned int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx
  int v7; // [rsp+30h] [rbp-20h] BYREF
  HWND v8; // [rsp+38h] [rbp-18h] BYREF
  void *v9; // [rsp+40h] [rbp-10h] BYREF

  if ( FindAtomW(L"ActionButtonIcon") )
  {
    v4 = StrToID(L"ActionButtonIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    v6 = Descendent;
    if ( Descendent )
    {
      if ( a2 == -1 )
      {
        DirectUI::Element::SetWidth(Descendent, 0);
      }
      else
      {
        v8 = 0LL;
        DUI_GetElementRootHWND(Descendent, &v8);
        v7 = 0;
        SHLogicalToPhysicalDPIMetric(v8, 49, &v7);
        v9 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        if ( (int)CreatePerfectIconList(v7, 1, 1, 4, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v9) >= 0 )
        {
          v8 = 0LL;
          if ( (*(int (__fastcall **)(void *, _QWORD, _QWORD, HWND *))(*(_QWORD *)v9 + 80LL))(v9, a2, 0LL, &v8) >= 0 )
            DUI_SetElementIcon(v6, v8, 0LL);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
    }
  }
}
