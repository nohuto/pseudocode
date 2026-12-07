/*
 * XREFs of ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z
 *     IsEqualGUID
 */

__int64 __fastcall CDeviceEventHandler::s_DeviceAlreadyHandledByDXP(struct _GUID *a1, unsigned __int16 *a2)
{
  unsigned __int64 i; // r8
  unsigned int v5; // ebx
  __int64 v6; // r8

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  for ( i = 0LL; ; i = v6 + 1 )
  {
    v5 = 0;
    if ( i >= qword_180726C90 )
    {
      break;
    }
    if ( IsEqualGUID((_QWORD *)CDeviceEventHandler::s_saDOCD + 67 * i, a1) )
    {
      v5 = 1;
      CDeviceEventHandler::s_AddInterfaceToDXPHandledList(a1, a2);
      break;
    }
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  return v5;
}
