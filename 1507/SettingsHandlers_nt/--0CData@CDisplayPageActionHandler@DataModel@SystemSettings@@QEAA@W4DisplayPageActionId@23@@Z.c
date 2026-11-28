/*
 * XREFs of ??0CData@CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@23@@Z @ 0x180008C60
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Display_AdapterProperties__ @ 0x180001750 (SystemSettings--DataModel--_dynamic_initializer_for__c_SystemSettings_Display_AdapterProperties_.c)
 *     ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z @ 0x1800B7208 (--0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z.c)
 *     ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7344 (--0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayPageActionHandler::CData::CData(__int64 a1, int a2)
{
  const wchar_t *v2; // rax

  *(_DWORD *)a1 = 7;
  *(_QWORD *)(a1 + 8) = SystemSettings::DataModel::CDisplayPageActionHandler::CreateInstance;
  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a2 == 8 )
  {
    v2 = L"SystemSettings_Display_ColorCalibration";
    goto LABEL_4;
  }
  if ( a2 == 9 )
  {
    v2 = L"SystemSettings_Display_AdapterProperties";
LABEL_4:
    *(_QWORD *)(a1 + 24) = v2;
    return a1;
  }
  switch ( a2 )
  {
    case 1:
      v2 = L"SystemSettings_Display_Apply";
      goto LABEL_4;
    case 2:
      v2 = L"SystemSettings_Display_Cancel";
      goto LABEL_4;
    case 3:
      v2 = L"SystemSettings_Display_Advanced_Apply";
      goto LABEL_4;
    case 4:
      v2 = L"SystemSettings_Display_Advanced_Cancel";
      goto LABEL_4;
    case 5:
      v2 = L"SystemSettings_Display_IdentifyMonitors";
      goto LABEL_4;
    case 6:
      v2 = L"SystemSettings_Display_DetectMonitors";
      goto LABEL_4;
    case 7:
      v2 = L"SystemSettings_Display_ConnectWireless";
      goto LABEL_4;
    default:
      return a1;
  }
  return a1;
}
