/*
 * XREFs of ?HandleNotification@CFlightsMusRingControl@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChangePropagationSource@23@@Z @ 0x1801A3430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingControl::HandleNotification(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 == 3 )
  {
    if ( *(_BYTE *)(a1 + 104) )
      return SystemSettings::DataModel::CFlightsMusRingControl::_PopulateRings((SystemSettings::DataModel::CFlightsMusRingControl *)(a1 - 272));
    else
      *(_DWORD *)(a1 + 712) = 3;
  }
  return result;
}
