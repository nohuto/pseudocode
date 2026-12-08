/*
 * XREFs of DpiLdaPowerDownAllAdaptersInChain
 * Callers:
 *     DpiFdoHandleDevicePower
 * Callees:
 *     DpiFdoSetAdapterPowerState
 *     DpiIsPowerRuntimeDStateTransition
 */

__int64 __fastcall DpiLdaPowerDownAllAdaptersInChain(PDEVICE_OBJECT a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  bool v3; // r12
  PDEVICE_OBJECT *DeviceExtension; // rcx
  unsigned int EaLength; // r10d
  __int64 LowPart; // r14
  ULONG Length; // ebx
  PDEVICE_OBJECT *v8; // rsi
  PDEVICE_OBJECT v9; // rax
  int v10; // edi
  unsigned int v11; // r10d
  __int64 v12; // rbp
  char v13; // dl
  unsigned int v14; // r8d
  __int64 v15; // r15
  POWER_STATE v16; // edx
  char IsPowerRuntimeDStateTransition; // [rsp+70h] [rbp+8h]
  unsigned int v19; // [rsp+80h] [rbp+18h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  DeviceExtension = (PDEVICE_OBJECT *)a1->DeviceExtension;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v19 = EaLength;
  if ( *((_BYTE *)DeviceExtension + 508) == 1 )
  {
    v8 = DeviceExtension;
    v3 = *((_DWORD *)DeviceExtension + 59) == 2;
  }
  else
  {
    v9 = DeviceExtension[354];
    if ( !v9 )
    {
      v10 = DpiFdoSetAdapterPowerState(
              DeviceExtension[3],
              (POWER_STATE)LowPart,
              (unsigned __int16)Length >> 12,
              HIWORD(Length) & 0xF,
              EaLength);
      if ( v10 < 0 )
      {
        WdLogSingleEntry1(3LL, LowPart);
        WdLogGlobalForLineNumber = 420;
      }
      return (unsigned int)v10;
    }
    v8 = (PDEVICE_OBJECT *)v9->DeviceExtension;
  }
  v10 = 0;
  IsPowerRuntimeDStateTransition = DpiIsPowerRuntimeDStateTransition((__int64)DeviceExtension);
  v12 = 0LL;
  v13 = IsPowerRuntimeDStateTransition;
  v14 = (unsigned __int16)Length >> 12;
  while ( (unsigned int)v12 < *((_DWORD *)v8 + 710) )
  {
    v15 = *(_QWORD *)(*((_QWORD *)&v8[354]->Type + v12) + 64LL);
    if ( v13 )
    {
      v16.SystemState = LowPart;
    }
    else
    {
      v16.SystemState = *(SYSTEM_POWER_STATE *)(v15 + 4LL * ((unsigned __int16)Length >> 12) + 1336);
    }
    v10 = DpiFdoSetAdapterPowerState(*(PDEVICE_OBJECT *)(v15 + 24), v16, v14, HIWORD(Length) & 0xF, v11);
    if ( v10 < 0 )
    {
      v10 = -1071774666;
      WdLogSingleEntry3(0LL, 275LL, 21LL, -1071774666LL);
      WdLogGlobalForLineNumber = 472;
      return (unsigned int)v10;
    }
    if ( *(_DWORD *)(v15 + 236) != 2 && v3 )
    {
      v10 = -1071774666;
      WdLogSingleEntry3(0LL, 275LL, 21LL, -1071774666LL);
      WdLogGlobalForLineNumber = 488;
      return (unsigned int)v10;
    }
    v14 = (unsigned __int16)Length >> 12;
    v12 = (unsigned int)(v12 + 1);
    v11 = v19;
    v13 = IsPowerRuntimeDStateTransition;
  }
  return (unsigned int)v10;
}
