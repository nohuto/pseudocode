/*
 * XREFs of ?DeleteRegistryKey@DXGADAPTER@@QEAAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?DeleteRegistryKeys@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ??1DXG_REGISTRY_KEY_LIST@@QEAA@XZ
 *     ?AppendSubKeys@DXG_REGISTRY_KEY_LIST@@QEAAJPEAXPEAU_KEY_FULL_INFORMATION@@PEAU_UNICODE_STRING@@@Z
 *     ?CloseRegistrySubkey@@YAXPEAX@Z
 *     ?InsertHead@DXG_REGISTRY_KEY_LIST@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?ReadNextPath@DXG_REGISTRY_KEY_LIST@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::DeleteRegistryKey(DXGADAPTER *this, struct _UNICODE_STRING *a2, ULONG a3)
{
  __int64 v3; // rdi
  NTSTATUS v4; // eax
  NTSTATUS v5; // eax
  int appended; // eax
  int inserted; // eax
  const wchar_t *v8; // r9
  int v9; // eax
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v14; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *v15[2]; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *v16[2]; // [rsp+78h] [rbp-88h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  struct _KEY_FULL_INFORMATION KeyInformation; // [rsp+C0h] [rbp-40h] BYREF
  char v20; // [rsp+F0h] [rbp-10h] BYREF

  *(_QWORD *)&v14.Length = 34078720LL;
  v15[1] = (wchar_t *)v15;
  v15[0] = (wchar_t *)v15;
  v16[1] = (wchar_t *)v16;
  v16[0] = (wchar_t *)v16;
  v14.Buffer = (wchar_t *)&v20;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeyHandle = 0LL;
  memset(&KeyInformation, 0, sizeof(KeyInformation));
  if ( *((_BYTE *)this + 210) )
  {
    WdLogSingleEntry0(4LL, a2);
    WdLogGlobalForLineNumber = 12929;
    LODWORD(v3) = 0;
  }
  else
  {
    RtlUnicodeStringCopy(&v14, a2, a3);
    LODWORD(v3) = DXG_REGISTRY_KEY_LIST::InsertHead((DXG_REGISTRY_KEY_LIST *)v15, &v14);
    while ( (wchar_t **)v15[0] != v15 )
    {
      DXG_REGISTRY_KEY_LIST::ReadNextPath(v15, &v14);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v14;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v4 = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
      v3 = v4;
      if ( v4 < 0 )
      {
        WdLogSingleEntry1(2LL, v4);
        WdLogGlobalForLineNumber = 12949;
LABEL_14:
        v8 = L"Failed to open Registry key for DeleteRegistryKeys (status = 0x%I64x).";
        goto LABEL_23;
      }
      ResultLength = 0;
      v5 = ZwQueryKey(KeyHandle, KeyFullInformation, &KeyInformation, 0x30u, &ResultLength);
      v3 = v5;
      if ( v5 < 0 )
      {
        WdLogSingleEntry1(2LL, v5);
        v8 = L"Failed to query key for VmBusGetRegistryKeys (status = 0x%I64x).";
        WdLogGlobalForLineNumber = 12962;
        goto LABEL_23;
      }
      appended = DXG_REGISTRY_KEY_LIST::AppendSubKeys((DXG_REGISTRY_KEY_LIST *)v15, KeyHandle, &KeyInformation, &v14);
      v3 = appended;
      if ( appended < 0 )
      {
        WdLogSingleEntry1(2LL, appended);
        v8 = L"Failed to append sub keys for DeleteRegistryKeys (status = 0x%I64x).";
        WdLogGlobalForLineNumber = 12969;
        goto LABEL_23;
      }
      inserted = DXG_REGISTRY_KEY_LIST::InsertHead((DXG_REGISTRY_KEY_LIST *)v16, &v14);
      v3 = inserted;
      if ( inserted < 0 )
      {
        WdLogSingleEntry1(2LL, inserted);
        v8 = L"Failed to insert RegPath to RegKeyList for DeleteRegistryKeys (status = 0x%I64x).";
        WdLogGlobalForLineNumber = 12976;
LABEL_23:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, v3, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_24;
      }
      CloseRegistrySubkey(KeyHandle);
      KeyHandle = 0LL;
    }
    while ( (wchar_t **)v16[0] != v16 )
    {
      v9 = DXG_REGISTRY_KEY_LIST::ReadNextPath(v16, &v14);
      v3 = v9;
      if ( v9 < 0 )
      {
        WdLogSingleEntry1(2LL, v9);
        v8 = L"Failed to read next registry path for DeleteRegistryKeys (status = 0x%I64x).";
        WdLogGlobalForLineNumber = 12990;
        goto LABEL_23;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v14;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v10 = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
      v3 = v10;
      if ( v10 < 0 )
      {
        WdLogSingleEntry1(2LL, v10);
        WdLogGlobalForLineNumber = 13003;
        goto LABEL_14;
      }
      v11 = ZwDeleteKey(KeyHandle);
      v3 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry1(2LL, v11);
        v8 = L"Failed to delete Registry key for DeleteRegistryKeys (status = 0x%I64x).";
        WdLogGlobalForLineNumber = 13011;
        goto LABEL_23;
      }
      CloseRegistrySubkey(KeyHandle);
      KeyHandle = 0LL;
    }
LABEL_24:
    CloseRegistrySubkey(KeyHandle);
  }
  DXG_REGISTRY_KEY_LIST::~DXG_REGISTRY_KEY_LIST((DXG_REGISTRY_KEY_LIST *)v16);
  DXG_REGISTRY_KEY_LIST::~DXG_REGISTRY_KEY_LIST((DXG_REGISTRY_KEY_LIST *)v15);
  return (unsigned int)v3;
}
