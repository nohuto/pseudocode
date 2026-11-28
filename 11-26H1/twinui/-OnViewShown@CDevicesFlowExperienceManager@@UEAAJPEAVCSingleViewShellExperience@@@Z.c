/*
 * XREFs of ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801DF980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x1801E0288 (-_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x18020B6E8 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x18021252C (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewShown(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 *ppv; // rdi
  CBaseTrayFlyoutExperienceManager *v4; // rcx
  HRESULT ViewWindow; // ebx
  __int64 v6; // rdx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+18h] BYREF

  CSingleViewShellExperience::ShowBorder(a2, 0LL, 0LL);
  CDevicesFlowExperienceManager::_StopTimer((CDevicesFlowExperienceManager *)((char *)this - 56));
  ppv = (__int64 *)((char *)this + 40);
  if ( !*((_QWORD *)this + 5) && *((_BYTE *)this + 56) )
  {
    v4 = (CBaseTrayFlyoutExperienceManager *)*((_QWORD *)this + 1);
    hWnd = 0LL;
    ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(v4, &hWnd);
    if ( ViewWindow < 0 )
    {
      v6 = 251LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        (const char *)(unsigned int)ViewWindow);
      return (unsigned int)ViewWindow;
    }
    dwProcessId = 0;
    if ( !GetWindowThreadProcessId(hWnd, &dwProcessId) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xFD,
               (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
               v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
    ViewWindow = CoCreateInstance(
                   &CLSID_OSTaskCompletion,
                   0LL,
                   1u,
                   &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                   (LPVOID *)ppv);
    if ( ViewWindow < 0 )
    {
      v6 = 254LL;
      goto LABEL_5;
    }
    ViewWindow = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)*ppv + 24LL))(*ppv, dwProcessId, 8LL);
    if ( ViewWindow < 0 )
    {
      v6 = 256LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
