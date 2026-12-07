/*
 * XREFs of BcdGetSystemStorePath
 * Callers:
 *     BiLoadSystemStore
 * Callees:
 *     BiGetFirmwareType
 *     BiGetSystemPartition
 *     BiLogMessage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlIsStateSeparationEnabled
 *     wcscat_s
 *     wcscpy_s
 */

NTSTATUS BcdGetSystemStorePath(PWSTR *BcdSystemStorePath)
{
  wchar_t *v2; // rsi
  int FirmwareType; // edx
  int v4; // edx
  const wchar_t *v5; // rbp
  int SystemPartition; // eax
  NTSTATUS v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // r14d
  wchar_t *v11; // rax
  wchar_t *v12; // rdi
  BOOLEAN IsStateSeparationEnabled; // al
  const wchar_t *v14; // rbp
  __int64 v15; // rbx
  wchar_t *Pool2; // rax
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  __int64 v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = 0LL;
  v2 = 0LL;
  P = 0LL;
  FirmwareType = BiGetFirmwareType(&v19);
  if ( (v19 & 0x10000) != 0 )
  {
    IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
    v14 = L"\\OSDataRoot\\Windows\\";
    if ( !IsStateSeparationEnabled )
    {
      v14 = L"\\SystemRoot\\";
    }
    v15 = IsStateSeparationEnabled != 0 ? 8 : 0;
    Pool2 = (wchar_t *)ExAllocatePool2(
                         POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                         IsStateSeparationEnabled != 0 ? 88LL : 72LL,
                         'KDCB');
    v12 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_NO_MEMORY;
    }
    wcscpy_s(Pool2, v15 + 36, v14);
    wcscat_s(v12, v15 + 36, L"system32\\config\\BootBCD");
    BiLogMessage(2LL, (__int64)L"Using cached BCD path: %s", (__int64)v12);
    v7 = 0;
    goto LABEL_14;
  }
  v4 = FirmwareType - 1;
  if ( v4 )
  {
    if ( (unsigned int)(v4 - 1) >= 2 )
    {
      v7 = STATUS_NOT_SUPPORTED;
      BiLogMessage(4LL, (__int64)L"Failed to get system store path. Status: %x", 3221225659LL);
      return v7;
    }
    v5 = L"\\EFI\\Microsoft\\Boot\\BCD";
    BiLogMessage(2LL, (__int64)L"System store path: %s", (__int64)L"\\EFI\\Microsoft\\Boot\\BCD");
  }
  else
  {
    v5 = L"\\Boot\\BCD";
    BiLogMessage(2LL, (__int64)L"System store path: %s", (__int64)L"\\Boot\\BCD");
  }
  SystemPartition = BiGetSystemPartition(&P);
  v7 = SystemPartition;
  if ( SystemPartition < 0 )
  {
    v12 = 0LL;
    BiLogMessage(4LL, (__int64)L"Failed to get system partition. Status: %x", (unsigned int)SystemPartition);
    v2 = (wchar_t *)P;
    goto LABEL_15;
  }
  v2 = (wchar_t *)P;
  BiLogMessage(2LL, (__int64)L"System partition: %s", (__int64)P);
  v8 = -1LL;
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( v5[v9] );
  do
  {
    ++v8;
  }
  while ( v2[v8] );
  v10 = v8 + v9 + 1;
  v11 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 2LL * v10, 'KDCB');
  v12 = v11;
  if ( v11 )
  {
    wcscpy_s(v11, v10, v2);
    wcscat_s(v12, v10, v5);
LABEL_14:
    *BcdSystemStorePath = v12;
    goto LABEL_15;
  }
  v7 = STATUS_NO_MEMORY;
LABEL_15:
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'KDCB');
  }
  if ( v7 < 0 && v12 )
  {
    ExFreePoolWithTag(v12, 'KDCB');
  }
  return v7;
}
