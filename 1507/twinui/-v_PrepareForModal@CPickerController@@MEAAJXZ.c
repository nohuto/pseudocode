/*
 * XREFs of ?v_PrepareForModal@CPickerController@@MEAAJXZ @ 0x180420950
 * Callers:
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x18042F350 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$StartMonitoringThreadOfWindow@V_lambda_7968f597f153397f5f4b23d05be4ca42_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_7968f597f153397f5f4b23d05be4ca42_@@@Z @ 0x1804101E0 (--$StartMonitoringThreadOfWindow@V_lambda_7968f597f153397f5f4b23d05be4ca42_@@@CCrashDetector@@QE.c)
 *     ?_CreateDUITree@CPickerController@@AEAAJXZ @ 0x180419A18 (-_CreateDUITree@CPickerController@@AEAAJXZ.c)
 *     ?_InitializeBars@CPickerController@@AEAAJXZ @ 0x18041C240 (-_InitializeBars@CPickerController@@AEAAJXZ.c)
 *     ?_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ @ 0x18041C5CC (-_InitializePLMNotificationComponents@CPickerController@@IEAAJXZ.c)
 *     ?_InitializeSpecialNavigationLocations@CPickerController@@AEAAJXZ @ 0x18041C7EC (-_InitializeSpecialNavigationLocations@CPickerController@@AEAAJXZ.c)
 *     ?_MaybeFocusSaveBar@CPickerController@@AEAAJXZ @ 0x18041CD9C (-_MaybeFocusSaveBar@CPickerController@@AEAAJXZ.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x18041CDE8 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 *     ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ @ 0x18041DBDC (-_RegisterForPLMNotifications@CPickerController@@IEAAJXZ.c)
 *     ?_SetSiteOnChildren@CPickerController@@AEAAXPEAUIUnknown@@@Z @ 0x18041E94C (-_SetSiteOnChildren@CPickerController@@AEAAXPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::v_PrepareForModal(CPickerController *this)
{
  int DUITree; // edi
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  DUITree = CPickerController::_CreateDUITree(this);
  if ( DUITree < 0 )
    goto LABEL_21;
  v3 = *((_QWORD *)this + 86);
  if ( !(*(unsigned __int8 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 56LL))(this) )
  {
    v6 = v3;
    DUITree = CCrashDetector::StartMonitoringThreadOfWindow<_lambda_7968f597f153397f5f4b23d05be4ca42_>(
                (char *)this + 528,
                *((HWND *)this + 85),
                &v6);
    if ( DUITree < 0 )
      goto LABEL_21;
  }
  DUITree = CPickerController::_InitializePLMNotificationComponents(this);
  if ( DUITree < 0 )
    goto LABEL_21;
  DUITree = !*((_QWORD *)this + 132) || **((_DWORD **)this + 47) == 3
          ? 0
          : CPickerController::_RegisterForPLMNotifications(this);
  if ( DUITree < 0 )
    goto LABEL_21;
  DUITree = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 83) + 72LL))(
              *((_QWORD *)this + 83),
              (char *)this + 72,
              (char *)this + 1208);
  if ( DUITree < 0 )
    goto LABEL_21;
  CPickerController::_SetSiteOnChildren((IUnknown **)this, (struct IUnknown *)this + 6);
  DUITree = CPickerController::_InitializeBars(this);
  if ( DUITree < 0 )
    goto LABEL_21;
  DUITree = CPickerController::_InitializeSpecialNavigationLocations(this);
  if ( DUITree < 0 )
    goto LABEL_21;
  *((_BYTE *)this + 1133) = **((_DWORD **)this + 47) == 1;
  DUITree = (*(__int64 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 176LL))(this);
  if ( DUITree < 0 )
    goto LABEL_21;
  if ( !(*(unsigned __int8 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 56LL))(this) )
  {
    if ( **((_DWORD **)this + 47) == 1 )
    {
      DUITree = CPickerController::_MaybeFocusSaveBar(this);
    }
    else
    {
      v6 = 0LL;
      v4 = *((_QWORD *)this + 83);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      DUITree = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 136LL))(
                  v4,
                  &GUID_000214e3_0000_0000_c000_000000000046,
                  &v6);
      if ( DUITree >= 0 )
        DUITree = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, 2LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
  if ( DUITree < 0 )
LABEL_21:
    CPickerController::_ModalComplete(this);
  return (unsigned int)DUITree;
}
