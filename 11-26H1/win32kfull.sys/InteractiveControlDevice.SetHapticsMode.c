/*
 * XREFs of ?SetHapticsMode@InteractiveControlDevice@@QEAAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 * Callers:
 *     ?SetDeviceHapticsMode@InteractiveControlManager@@QEAAJKW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetAutoTriggerWaveform@SimpleHapticsController@@QEAAJG@Z
 */

__int64 __fastcall InteractiveControlDevice::SetHapticsMode(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v5; // esi
  unsigned __int16 v7; // bp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  PHIDP_PREPARSED_DATA *v12; // rcx
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  const char *v17; // [rsp+50h] [rbp+8h] BYREF
  int v18; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  v5 = a2;
  v7 = 2;
  if ( !(_DWORD)a2
    && !*(_DWORD *)(a1 + 64)
    && !*((_DWORD *)InteractiveControlManager::Instance(a1, a2, a3, a4) + 21)
    && *((_DWORD *)InteractiveControlManager::Instance(v9, v8, v10, v11) + 25) )
  {
    v7 = 3;
  }
  v12 = *(PHIDP_PREPARSED_DATA **)(a1 + 384);
  if ( v12 )
  {
    v13 = SimpleHapticsController::SetAutoTriggerWaveform(v12, v7);
    v4 = v13;
    if ( v13 >= 0 )
    {
      *(_DWORD *)(a1 + 60) = v5;
    }
    else if ( (unsigned int)dword_1403B0B68 > 2 )
    {
      v18 = v13;
      v17 = "Function failed.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403B0B68,
        byte_14037EC6F,
        v14,
        v15,
        &v17,
        (__int64)&v18);
    }
  }
  return v4;
}
