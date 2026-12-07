/*
 * XREFs of KsepEngineReadFlags
 * Callers:
 *     KsepEngineInitialize
 * Callees:
 *     KsepDebugPrint
 *     KsepLogError
 *     KsepLogInfo
 *     KsepRegistryCloseKey
 *     KsepRegistryOpenKey
 *     KsepRegistryQueryDWORD
 *     RtlAssert
 */

__int64 __fastcall KsepEngineReadFlags(int *a1)
{
  int v1; // esi
  __int64 v3; // rax
  int v4; // eax
  HANDLE v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rax
  NTSTATUS v9; // eax
  __int64 v10; // rax
  char v11; // cl
  __int64 v12; // rax
  __int64 v13; // rax
  int v15; // [rsp+60h] [rbp+38h] BYREF
  int v16; // [rsp+68h] [rbp+40h] BYREF
  int v17; // [rsp+70h] [rbp+48h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+50h] BYREF

  v1 = 0;
  KeyHandle = 0LL;
  v17 = 0;
  if ( !a1 )
  {
    v3 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    dword_140F15524[2 * v3] = -1073740768;
    KsepHistoryErrors[2 * v3] = 262242;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("Engine != NULL", "minkernel\\ntos\\kshim\\kseregistry.c", 0x62u, 0LL);
    }
  }
  *a1 = 0;
  v4 = KsepRegistryOpenKey(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies\\Microsoft\\Compatibility",
         0LL,
         &KeyHandle);
  if ( v4 )
  {
    if ( v4 == -1073741772 )
    {
      a1[2] |= 2u;
    }
  }
  else
  {
    v5 = KeyHandle;
    v15 = 0;
    v16 = 0;
    if ( !KsepRegistryQueryDWORD(KeyHandle, L"DisableDeviceFlags", &v15) && v15 == 1 )
    {
      a1[2] |= 4u;
      v1 = 2;
    }
    if ( !KsepRegistryQueryDWORD(v5, L"DisableDriverShims", &v16) && v16 == 1 )
    {
      v1 |= 1u;
      a1[2] |= 8u;
    }
    v6 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F;
    HIDWORD(KsepHistoryMessages[v6]) = 0;
    LODWORD(KsepHistoryMessages[v6]) = 262273;
    if ( (KsepDebugFlag & 1) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: Engine has group policy flags: %08x\n", v1);
    }
    KsepLogInfo(0, "KSE: Engine has group policy flags: %08x\n", v1);
    KsepRegistryCloseKey(v5);
    KeyHandle = 0LL;
  }
  v7 = KsepRegistryOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Compatibility", 0LL, &KeyHandle);
  if ( v7 == -1073741772 )
  {
    a1[2] |= 1u;
LABEL_18:
    v7 = 0;
    goto LABEL_35;
  }
  if ( (v7 & 0x80000000) == 0 )
  {
    v9 = KsepRegistryQueryDWORD(KeyHandle, L"DisableFlags", &v17);
    v7 = v9;
    if ( v9 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_18;
    }
    if ( v9 >= 0 )
    {
      v11 = v17;
      *a1 = v17 & 3;
      if ( (v11 & 1) != 0 )
      {
        a1[2] |= 0x20u;
      }
      if ( (v11 & 2) != 0 )
      {
        a1[2] |= 0x10u;
      }
      v12 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F;
      HIDWORD(KsepHistoryMessages[v12]) = 0;
      LODWORD(KsepHistoryMessages[v12]) = 262341;
      if ( (KsepDebugFlag & 1) != 0 )
      {
        KsepDebugPrint(0LL, "KSE: Engine initialized with registry flags: %08x\n", *a1);
      }
      KsepLogInfo(0, "KSE: Engine initialized with registry flags: %08x\n", *a1);
    }
    else
    {
      v10 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
      dword_140F15524[2 * v10] = v7;
      KsepHistoryErrors[2 * v10] = 262324;
      if ( (KsepDebugFlag & 2) != 0 )
      {
        KsepDebugPrint(0LL, "KSE: Error reading compatibility value [%ws]: status: %08x\n", L"DisableFlags", v7);
      }
      KsepLogError(0, "KSE: Error reading compatibility value [%ws]: status: %08x\n", L"DisableFlags", v7);
    }
  }
  else
  {
    v8 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    dword_140F15524[2 * v8] = v7;
    KsepHistoryErrors[2 * v8] = 262302;
    if ( (KsepDebugFlag & 2) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: Error reading compatibility key: status: %08x\n", v7);
    }
    KsepLogError(0, "KSE: Error reading compatibility key: status: %08x\n", v7);
  }
LABEL_35:
  *a1 |= v1;
  v13 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F;
  HIDWORD(KsepHistoryMessages[v13]) = 0;
  LODWORD(KsepHistoryMessages[v13]) = 262352;
  if ( (KsepDebugFlag & 1) != 0 )
  {
    KsepDebugPrint(0LL, "KSE: Engine flags (after registry/group policy): %08x\n", *a1);
  }
  KsepLogInfo(0, "KSE: Engine flags (after registry/group policy): %08x\n", *a1);
  KsepRegistryCloseKey(KeyHandle);
  return v7;
}
