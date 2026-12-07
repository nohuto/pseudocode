/*
 * XREFs of DpiKsrRestore
 * Callers:
 *     DpiInitializeGlobalState
 * Callees:
 *     ??1DXGK_ENUMERATE_KSR_MEMORY_CONTEXT@@QEAA@XZ
 *     ?DpiClaimPersistedMemoryBlock@@YAJPEAU_FDO_CONTEXT@@_KPEBU_GUID@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void DpiKsrRestore()
{
  int v0; // eax
  int v1; // ebx
  __int64 v2; // rax
  __int64 v3; // rcx
  const wchar_t *v4; // r9
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v8[256]; // [rsp+58h] [rbp-120h] BYREF
  __int64 *v9; // [rsp+158h] [rbp-20h]

  v7 = 0x2000000000LL;
  v9 = (__int64 *)v8;
  memset(v8, 0, sizeof(v8));
  v0 = KsrEnumeratePersistedMemory(
         (__int64)&GUID_DXGK_KSR_MEMORY,
         (__int64)DpiKsrEnumeratePersistedMemoryCallback,
         (__int64)&v7);
  v1 = v0;
  if ( v0 < 0 )
  {
    WdLogSingleEntry1(2LL, v0);
    WdLogGlobalForLineNumber = 968;
LABEL_9:
    v2 = (unsigned int)v7;
    v4 = L"KSR Restore failed - blocks enumerated %1, status %2";
    v3 = v1;
    goto LABEL_10;
  }
  if ( (_DWORD)v7 )
  {
    if ( (_DWORD)v7 == 1 )
    {
      v5 = DpiClaimPersistedMemoryBlock(0LL, *v9, &GUID_DXGK_KSR_MEMORY);
      v1 = v5;
      if ( v5 >= 0 )
      {
        DxgkLogInternalTriageEvent(0LL, 0x10000LL, 0xFFFFFFFFLL, L"KSR Restore was successful", 0LL, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_12;
      }
      WdLogSingleEntry1(2LL, v5);
      WdLogGlobalForLineNumber = 1000;
    }
    else
    {
      v1 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 989;
    }
    goto LABEL_9;
  }
  WdLogSingleEntry0(4LL);
  v2 = 0LL;
  WdLogGlobalForLineNumber = 979;
  v3 = 0LL;
  v4 = L"No KSR blocks to enumerate";
LABEL_10:
  DxgkLogInternalTriageEvent(0LL, 0x10000LL, 0xFFFFFFFFLL, v4, v2, v3, 0LL, 0LL, 0LL);
  LOBYTE(v6) = 1;
  KsrFreePersistedMemory((__int64)&GUID_DXGK_KSR_MEMORY, v6);
LABEL_12:
  DXGK_ENUMERATE_KSR_MEMORY_CONTEXT::~DXGK_ENUMERATE_KSR_MEMORY_CONTEXT((PVOID *)&v7);
}
