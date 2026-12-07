/*
 * XREFs of HwDebugInitializeRegistryDebugRegister
 * Callers:
 *     HwDebugInitializeRegistryDebugRegisters
 * Callees:
 *     __security_check_cookie
 *     HwDebugInitializeRegistryDebugParameter
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HwDebugInitializeRegistryDebugRegister(HANDLE KeyHandle, ULONG Index, __int64 a3)
{
  _QWORD *v6; // r14
  void *v7; // r15
  unsigned int v8; // esi
  NTSTATUS RegistryValues; // ebx
  USHORT v10; // r9
  _DWORD *v11; // r13
  PVOID Pool2; // rax
  USHORT v13; // r9
  HANDLE v14; // rcx
  unsigned int v15; // ebx
  ULONG v16; // edi
  int v17; // eax
  unsigned int v18; // ecx
  USHORT v19; // r9
  unsigned int i; // edi
  void *v21; // rcx
  PULONG ResultLength; // [rsp+28h] [rbp-D8h]
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  ULONG v25; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-C8h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v29[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-60h]
  _WORD KeyInformation[40]; // [rsp+B0h] [rbp-50h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[4]; // [rsp+100h] [rbp+0h] BYREF

  v30 = 0LL;
  memset(v29, 0, sizeof(v29));
  *(_OWORD *)Src = 0LL;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  v24 = 1;
  v25 = 0;
  KeyHandlea = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  RegistryValues = ZwEnumerateKey(KeyHandle, Index, KeyBasicInformation, KeyInformation, (ULONG)80, &v25);
  if ( RegistryValues < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_40;
    }
    v10 = 15;
    goto LABEL_4;
  }
  ObjectAttributes.Length = 48;
  Src[1] = &KeyInformation[8];
  ObjectAttributes.RootDirectory = KeyHandle;
  WORD1(Src[0]) = 60;
  LOWORD(Src[0]) = KeyInformation[6];
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)Src;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RegistryValues = ZwOpenKey(&KeyHandlea, (ACCESS_MASK)KEY_READ, &ObjectAttributes);
  if ( RegistryValues < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 16;
LABEL_4:
      LODWORD(ResultLength) = RegistryValues;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        v10,
        (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
        ResultLength);
      goto LABEL_40;
    }
    goto LABEL_40;
  }
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[2].Flags = 288;
  QueryTable[0].Flags = 292;
  QueryTable[0].DefaultType = 0x4000000;
  QueryTable[0].Name = L"Address";
  v11 = (_DWORD *)(a3 + 12);
  QueryTable[1].Flags = 292;
  QueryTable[0].EntryContext = (PVOID)(a3 + 8);
  QueryTable[1].DefaultType = 0x4000000;
  QueryTable[1].Name = L"Scope";
  QueryTable[2].DefaultType = 0x4000000;
  QueryTable[2].Name = L"Enabled";
  QueryTable[1].EntryContext = (PVOID)(a3 + 12);
  QueryTable[2].EntryContext = &v24;
  QueryTable[2].DefaultData = &v24;
  QueryTable[2].DefaultLength = 4;
  RegistryValues = RtlQueryRegistryValuesEx((ULONG)0x40000000, (PCWSTR)KeyHandlea, QueryTable, 0LL, 0LL);
  if ( RegistryValues >= 0 )
  {
    if ( !v24 )
    {
      RegistryValues = STATUS_UNSUCCESSFUL;
      goto LABEL_40;
    }
    if ( *v11 > 1u )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_39;
      }
      v19 = 18;
      LODWORD(ResultLength) = *v11;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)LOWORD(Src[0]) + 2, (ULONG)1919119952);
      v7 = Pool2;
      if ( !Pool2 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_18:
          RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_40;
        }
        v13 = 19;
LABEL_17:
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)4,
          v13,
          (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids);
        goto LABEL_18;
      }
      memmove(Pool2, Src[1], LOWORD(Src[0]));
      v14 = KeyHandlea;
      *(_QWORD *)a3 = v7;
      RegistryValues = ZwQueryKey(v14, KeyCachedInformation, v29, (ULONG)40, &v25);
      if ( RegistryValues < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v10 = 20;
          goto LABEL_4;
        }
        goto LABEL_40;
      }
      v8 = HIDWORD(v29[0]);
      if ( (unsigned int)(HIDWORD(v29[0]) - 1) <= 0xFE )
      {
        v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(16 * HIDWORD(v29[0])), (ULONG)1919119952);
        if ( !v6 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_18;
          }
          v13 = 22;
          goto LABEL_17;
        }
        v15 = 0;
        v16 = 0;
        if ( v8 )
        {
          do
          {
            v17 = HwDebugInitializeRegistryDebugParameter(KeyHandlea, v16, (__int64)&v6[2 * v15]);
            v18 = v15 + 1;
            if ( v17 < 0 )
            {
              v18 = v15;
            }
            ++v16;
            v15 = v18;
          }
          while ( v16 < v8 );
          if ( v18 )
          {
            *(_QWORD *)(a3 + 24) = v6;
            v7 = 0LL;
            v6 = 0LL;
            *(_BYTE *)(a3 + 16) = v18;
            RegistryValues = 0;
            goto LABEL_40;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x17u,
            (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids);
        }
LABEL_39:
        RegistryValues = STATUS_INVALID_PARAMETER;
        goto LABEL_40;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_39;
      }
      v19 = 21;
      LODWORD(ResultLength) = HIDWORD(v29[0]);
    }
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v19,
      (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
      ResultLength);
    goto LABEL_39;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 17;
    goto LABEL_4;
  }
LABEL_40:
  if ( KeyHandlea )
  {
    ZwClose(KeyHandlea);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, (ULONG)1919119952);
  }
  if ( v6 )
  {
    for ( i = 0; i < v8; ++i )
    {
      v21 = (void *)v6[2 * i];
      if ( v21 )
      {
        ExFreePoolWithTag(v21, (ULONG)1919119952);
      }
    }
    ExFreePoolWithTag(v6, (ULONG)1919119952);
  }
  return (unsigned int)RegistryValues;
}
