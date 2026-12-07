/*
 * XREFs of ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDevicePickerExperienceManager::ShowFlyout(__int64 a1, float *a2, int a3)
{
  const struct _tlgProvider_t *v6; // rax
  float v7; // xmm1_4
  HWND v8; // r9
  float v9; // xmm0_4
  int v10; // eax
  float v11; // xmm1_4
  __int128 v12; // xmm0
  __int64 v13; // rdx
  __int64 v14; // r8
  HSTRING *v15; // rcx
  _BYTE v17[16]; // [rsp+20h] [rbp-48h] BYREF
  LONG v18[4]; // [rsp+30h] [rbp-38h] BYREF

  v6 = SingleViewExperienceLogging::Provider(a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v6,
      byte_18046F726,
      0LL);
  }
  v7 = a2[1];
  v8 = *(HWND *)(a1 + 112);
  v9 = *a2 + a2[2];
  v18[0] = (int)*a2;
  v10 = (int)v7;
  v11 = v7 + a2[3];
  v18[1] = v10;
  v18[2] = (int)v9;
  v18[3] = (int)v11;
  v12 = *(_OWORD *)CDevicePickerExperienceManager::_CalculatePopupRect(
                     (const struct Windows::UI::Immersive::CConstraint *)v17,
                     v18,
                     a3,
                     v8);
  *(_BYTE *)(a1 + 104) = 1;
  *(_OWORD *)(a1 + 88) = v12;
  CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)a1, v13, v14);
  v15 = (HSTRING *)(a1 + 160);
  if ( *(_DWORD *)(a1 + 200) == 1 )
  {
    CSingleViewShellExperience::Show(
      (__int64)v15,
      (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
  }
  else if ( *(_DWORD *)(a1 + 200) == 2 )
  {
    CSingleViewShellExperience::Uncloak(v15);
  }
  return 0LL;
}
