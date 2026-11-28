/*
 * XREFs of RegDeleteValueW @ 0x180060740
 * Callers:
 *     UpdatePackageStatusForUser @ 0x180001CB0 (UpdatePackageStatusForUser.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800375A4 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x180060560 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     DeleteAllKeyValues @ 0x180060660 (DeleteAllKeyValues.c)
 *     RegDeleteKeyValueW @ 0x1800AE950 (RegDeleteKeyValueW.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B1820 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800B781C (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegDeleteValueInternal @ 0x1800C5CE0 (BaseRegDeleteValueInternal.c)
 */

LSTATUS __stdcall RegDeleteValueW(HKEY hKey, LPCWSTR lpValueName)
{
  LSTATUS v4; // ebx
  int inited; // eax
  __int64 v6; // rcx
  ULONG v7; // eax
  unsigned __int64 v8; // rdi
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v12 = 0LL;
  v11 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v4 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v12, (PVOID *)&v11);
  if ( !v4 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      DestinationString.Length += 2;
      v8 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v6) )
          v4 = BaseRegDeleteValue(v8 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
        goto LABEL_11;
      }
      v7 = BaseRegDeleteValueInternal(KeyHandle, &DestinationString);
    }
    else
    {
      v7 = RtlNtStatusToDosError(inited);
    }
    v4 = v7;
  }
LABEL_11:
  CLOSE_LOCAL_HANDLE_INTERNAL(v12, v11);
  return v4;
}
