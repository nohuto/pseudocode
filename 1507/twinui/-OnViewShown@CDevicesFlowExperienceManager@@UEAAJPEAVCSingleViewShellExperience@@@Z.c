/*
 * XREFs of ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802554A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x180255B14 (-_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x1802654F8 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewShown(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 *ppv; // rdi
  HRESULT ViewWindow; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+18h] BYREF

  CDevicesFlowExperienceManager::_StopTimer((CDevicesFlowExperienceManager *)((char *)this - 56));
  ppv = (__int64 *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) || !*((_BYTE *)this + 56) )
    return 0LL;
  ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(*((CBaseTrayFlyoutExperienceManager **)this + 1), &hWnd);
  v5 = ViewWindow;
  if ( ViewWindow < 0 )
  {
    v6 = 223LL;
    goto LABEL_5;
  }
  if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
    ViewWindow = CoCreateInstance(
                   &CLSID_OSTaskCompletion,
                   0LL,
                   1u,
                   &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                   (LPVOID *)ppv);
    v5 = ViewWindow;
    if ( ViewWindow >= 0 )
    {
      ViewWindow = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)*ppv + 24LL))(
                     *ppv,
                     dwProcessId,
                     8LL);
      v5 = ViewWindow;
      if ( ViewWindow >= 0 )
        return v5;
      v6 = 228LL;
    }
    else
    {
      v6 = 226LL;
    }
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)ViewWindow);
    return v5;
  }
  return wil::details::in1diag3::Return_GetLastErrorPreRelease(
           retaddr,
           (void *)0xE1,
           (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
           v8);
}
