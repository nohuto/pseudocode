/*
 * XREFs of ?HandleNotification@DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800C8A00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAutoRotationStateChanged@DisplayRotationLockQuickAction@DataModel@SystemSettings@@EEAAXXZ @ 0x1800C8AD0 (-OnAutoRotationStateChanged@DisplayRotationLockQuickAction@DataModel@SystemSettings@@EEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::DisplayRotationLockQuickAction::HandleNotification(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 8) == 26
    && (CompareStringOrdinal(*(LPCWCH *)(a2 + 24), -1, L"ConvertibleSlateMode", -1, 1) == 2
     || CompareStringOrdinal(*(LPCWCH *)(a2 + 24), -1, L"SystemDockMode", -1, 1) == 2) )
  {
    SystemSettings::DataModel::DisplayRotationLockQuickAction::OnAutoRotationStateChanged((SystemSettings::DataModel::DisplayRotationLockQuickAction *)(a1 - 192));
  }
}
