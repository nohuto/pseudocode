/*
 * XREFs of PopPowerAdapterRecOverrideWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExQueryWnfStateData
 *     Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline
 *     PopBatteryQueueWork
 */

__int64 __fastcall PopPowerAdapterRecOverrideWnfCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int WnfStateData; // ebx
  char v6; // al
  unsigned __int8 *v7; // rdx
  struct _KLOCK_ENTRIES v9; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+98h] [rbp+2Fh]

  *(_DWORD *)&v9.Entries[0].LockState.0 = a4;
  LOBYTE(v9.Thread) = 0;
  HIDWORD(v9.Thread) = 1;
  if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v9.Thread) = 0;
    WnfStateData = ExQueryWnfStateData(a1, (int *)v9.Entries, &v9, (struct _KLOCK_ENTRIES *)((char *)&v9.Thread + 4));
    if ( WnfStateData >= 0 )
    {
      _InterlockedAnd8(&PopPowerAdapterRecOverrideValue, 0xFCu);
      _InterlockedOr8(&PopPowerAdapterRecOverrideValue, (__int64)v9.Thread & 3);
      PopBatteryQueueWork(0x80u);
    }
    if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v6 = PopPowerAdapterRecOverrideValue;
      v7 = (unsigned __int8 *)&byte_140050607;
LABEL_12:
      BYTE1(v9.Thread) = v6;
      v9.Entries[0].WaiterTree.Root = (_RTL_BALANCED_NODE *)1;
      v9.Entries[0].OwnerTree.Min = (_RTL_BALANCED_NODE *)((char *)&v9.Thread + 1);
      *(_DWORD *)&v9.AvailableEntryBitmap = WnfStateData;
      v9.Entries[0].WaiterTree.Min = (_RTL_BALANCED_NODE *)&v9.AvailableEntryBitmap;
      v9.Entries[0].EntryLock = 4LL;
      v9.Entries[0].BoostBitmap.AllFields = (unsigned __int64)&v9.Entries[0].8;
      *(_QWORD *)&v9.Entries[0].EntryFlags = 0x1000000LL;
      v10 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        v7,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&v9.Entries[0].TreeNode);
    }
  }
  else
  {
    WnfStateData = ExQueryWnfStateData(
                     a1,
                     (int *)v9.Entries,
                     (struct _KLOCK_ENTRIES *)((char *)&v9.Thread + 2),
                     (struct _KLOCK_ENTRIES *)((char *)&v9.Thread + 4));
    if ( WnfStateData >= 0 )
    {
      PopPowerAdapterRecOverride = BYTE2(v9.Thread);
      PopBatteryQueueWork(0x80u);
    }
    if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v6 = PopPowerAdapterRecOverride;
      v7 = (unsigned __int8 *)&dword_14005059C;
      goto LABEL_12;
    }
  }
  return (unsigned int)WnfStateData;
}
