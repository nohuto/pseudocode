/*
 * XREFs of BcdOpenObject
 * Callers:
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiBindEfiBootManager
 *     BiBindEfiEntries
 *     BiBuildIdentifierList
 *     BiCreateEfiEntry
 *     BiExportEfiBootManager
 *     BiGetDefaultBootEntryIdentifier
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopAdaptivePersistSystemInitatedRebootState
 *     PopBcdClearPendingResume
 *     PopBcdEstablishResumeObject
 *     PopBcdGetApplicationPathFromResumeObject
 *     PopBcdSetPendingResume
 *     SepSecureBootCorrectBcd
 *     WheaPersistBadPageToBcd
 * Callees:
 *     __security_check_cookie
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiGetCurrentBootEntryIdentifier
 *     BiGetDefaultBootEntryIdentifier
 *     BiIsObjectAliased
 *     BiLogMessage
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     BiStringFromGUID
 */

NTSTATUS BcdOpenObject(HANDLE BcdStoreHandle, PCGUID Identifier, PHANDLE BcdObjectHandle)
{
  const WCHAR *v5; // r14
  unsigned int v6; // edi
  NTSTATUS v7; // eax
  NTSTATUS v8; // r8d
  int v10; // eax
  unsigned int v11; // ebx
  const wchar_t *v12; // rdx
  __int64 v13; // rcx
  int CurrentBootEntryIdentifier; // eax
  int v15; // [rsp+20h] [rbp-79h] BYREF
  HANDLE Handle; // [rsp+28h] [rbp-71h] BYREF
  __int64 v17; // [rsp+30h] [rbp-69h] BYREF
  const WCHAR *v18; // [rsp+38h] [rbp-61h]
  GUID *v19; // [rsp+40h] [rbp-59h]
  unsigned int v20[6]; // [rsp+48h] [rbp-51h] BYREF
  char v21; // [rsp+60h] [rbp-39h] BYREF

  v19 = (GUID *)Identifier;
  v17 = 5111808LL;
  v18 = (const WCHAR *)&v21;
  v15 = 0;
  *(_OWORD *)v20 = 0LL;
  BiStringFromGUID(&Identifier->Data1, (__int64)&v17);
  v5 = v18;
  v6 = 2;
  BiLogMessage(2LL, (__int64)L"Opening object %s", (__int64)v18);
  v7 = BiAcquireBcdSyncMutant((unsigned __int8)BcdStoreHandle & 1);
  if ( v7 < 0 )
  {
    BiLogMessage(4LL, (__int64)L"BcdOpenObject: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v7);
    return v8;
  }
  *BcdObjectHandle = 0LL;
  Handle = 0LL;
  v10 = BiOpenKey((unsigned __int64)BcdStoreHandle, L"Objects", 0x20019u, &Handle);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = L"Failed to open key for all objects. Status: %x";
    v13 = 4LL;
    goto LABEL_5;
  }
  if ( BiIsObjectAliased(v19, &v15) )
  {
    if ( v15 == 1 )
    {
      CurrentBootEntryIdentifier = BiGetCurrentBootEntryIdentifier(v20);
    }
    else
    {
      if ( v15 != 2 )
      {
        v11 = -1073741811;
        goto LABEL_21;
      }
      CurrentBootEntryIdentifier = BiGetDefaultBootEntryIdentifier(BcdStoreHandle, v20);
    }
    v11 = CurrentBootEntryIdentifier;
    if ( CurrentBootEntryIdentifier >= 0 )
    {
      BiStringFromGUID(v20, (__int64)&v17);
      v5 = v18;
      BiLogMessage(2LL, (__int64)L"Object alias resolves to %s", (__int64)v18);
      goto LABEL_10;
    }
LABEL_21:
    BiLogMessage(4LL, (__int64)L"Failed to get aliased identifier. Status: %x", v11);
    goto LABEL_6;
  }
LABEL_10:
  v10 = BiOpenKey((unsigned __int64)Handle, v5, 0xF003Fu, BcdObjectHandle);
  v11 = v10;
  if ( v10 >= 0 )
  {
    goto LABEL_6;
  }
  v12 = L"Failed to open object's key. Status: %x";
  if ( v10 != -1073741772 )
  {
    v6 = 4;
  }
  v13 = v6;
LABEL_5:
  BiLogMessage(v13, (__int64)v12, (unsigned int)v10);
LABEL_6:
  if ( Handle )
  {
    BiCloseKey(Handle);
  }
  BiReleaseBcdSyncMutant((unsigned __int8)BcdStoreHandle & 1);
  return v11;
}
