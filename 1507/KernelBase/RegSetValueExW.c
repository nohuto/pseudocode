/*
 * XREFs of RegSetValueExW @ 0x180034330
 * Callers:
 *     UpdatePackageStatusForUser @ 0x180001CB0 (UpdatePackageStatusForUser.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000200C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z @ 0x180002C04 (-SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z.c)
 *     UpdatePackageStatus @ 0x180005220 (UpdatePackageStatus.c)
 *     IncrementPackageStatusVersion @ 0x1800052E0 (IncrementPackageStatusVersion.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x180037414 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18003B1FC (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     SHRegWriteUSValueW @ 0x1800686D0 (SHRegWriteUSValueW.c)
 *     RegSetKeyValueW @ 0x180069EA0 (RegSetKeyValueW.c)
 *     DuplicateKey @ 0x1800AE060 (DuplicateKey.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800B19CC (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800B2190 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800B2480 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     BaseRegSetValueInternal @ 0x1800C4DEC (BaseRegSetValueInternal.c)
 */

LSTATUS __stdcall RegSetValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  BYTE *v10; // rsi
  LSTATUS v12; // ebx
  DWORD v13; // r12d
  __int64 v14; // rdx
  const BYTE *v15; // r15
  unsigned __int64 v16; // r8
  size_t v17; // r13
  BYTE *Heap; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  int inited; // eax
  ULONG v22; // eax
  unsigned __int64 v23; // r14
  LSTATUS v24; // [rsp+30h] [rbp-68h]
  __int64 v25; // [rsp+40h] [rbp-58h] BYREF
  __int64 v26; // [rsp+48h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  PCWSTR SourceString; // [rsp+A8h] [rbp+10h]
  DWORD v30; // [rsp+B8h] [rbp+20h]

  v30 = dwType;
  SourceString = lpValueName;
  KeyHandle = hKey;
  v26 = 0LL;
  v25 = 0LL;
  v10 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( ((unsigned __int64)(hKey + 536870892) & 0xFFFFFFFFFFFFFFEFuLL) == 0 )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      return PerfRegSetValue(hKey, lpValueName, Reserved, dwType, lpData, cbData);
    return 6;
  }
  if ( Reserved )
    return 87;
  v12 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v26, &v25);
  v24 = v12;
  if ( v12 )
    goto LABEL_33;
  v13 = cbData;
  v14 = cbData >> 1;
  if ( (cbData & 1) != 0 || dwType - 1 > 1 && dwType != 7 )
  {
    v15 = lpData;
  }
  else
  {
    v15 = lpData;
    if ( lpData )
    {
      if ( (_DWORD)v14 )
      {
        v16 = (unsigned __int64)&lpData[2 * (unsigned int)(v14 - 1)];
        if ( *(_WORD *)v16 )
        {
          v17 = 2 * v14;
          if ( ((v16 ^ (unsigned __int64)&lpData[2 * v14]) & 0xFFFFFFFFFFFFF000uLL) == 0 && !*(_WORD *)&lpData[2 * v14] )
          {
            Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 2LL);
            v10 = Heap;
            if ( !Heap )
            {
              v12 = 8;
LABEL_16:
              v24 = v12;
              goto LABEL_33;
            }
            memcpy_0(Heap, v15, v17);
            *(_WORD *)&v10[v17] = 0;
            v13 += 2;
            v15 = v10;
            v12 = 0;
          }
        }
      }
    }
  }
  if ( SourceString )
  {
    v19 = -1LL;
    v20 = -1LL;
    do
      ++v20;
    while ( SourceString[v20] );
    if ( (unsigned __int64)(2 * v20) > 0xFFFF )
    {
      v12 = 87;
      goto LABEL_16;
    }
    do
      ++v19;
    while ( SourceString[v19] );
    DestinationString.Length = 2 * v19;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( inited >= 0 )
  {
    DestinationString.Length += 2;
    v23 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      {
        v12 = BaseRegSetValue(v23 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, v30, v15, v13);
        v24 = v12;
      }
      goto LABEL_33;
    }
    v22 = BaseRegSetValueInternal(KeyHandle, &DestinationString, v13);
  }
  else
  {
    v22 = RtlNtStatusToDosError(inited);
  }
  v12 = v22;
  v24 = v22;
LABEL_33:
  if ( v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v12 = v24;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v26, v25);
  return v12;
}
