/*
 * XREFs of EtwpQueryPartitionRegistryInformation
 * Callers:
 *     EtwpContainerStateWnfCallback
 *     EtwpInitializeSiloState
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlQueryRegistryValuesEx
 *     RtlUnicodeToUTF8N
 *     StringToGuidNoBrackets
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall EtwpQueryPartitionRegistryInformation(
        GUID *a1,
        PVOID *a2,
        _WORD *a3,
        _DWORD *a4,
        _QWORD *a5,
        GUID *a6)
{
  int v10; // ebx
  ULONG v11; // ebx
  PVOID Pool2; // rax
  NTSTATUS v13; // eax
  ULONG UTF8StringActualByteCount[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR *KeyHandle; // [rsp+40h] [rbp-C8h] BYREF
  UNICODE_STRING KeyHandle_8; // [rsp+48h] [rbp-C0h] BYREF
  UNICODE_STRING UnicodeStringSource_8; // [rsp+58h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes_8; // [rsp+68h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-70h] BYREF
  int v21; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD *v22; // [rsp+B0h] [rbp-58h]
  int v23; // [rsp+B8h] [rbp-50h] BYREF
  UNICODE_STRING *p_KeyHandle_8; // [rsp+C0h] [rbp-48h]
  int v25; // [rsp+C8h] [rbp-40h] BYREF
  UNICODE_STRING *p_UnicodeStringSource_8; // [rsp+D0h] [rbp-38h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+E8h] [rbp-20h] BYREF
  __int64 (__fastcall *v28)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+120h] [rbp+18h]
  const wchar_t *v29; // [rsp+130h] [rbp+28h]
  int *v30; // [rsp+138h] [rbp+30h]
  int v31; // [rsp+140h] [rbp+38h]
  ULONG *v32; // [rsp+148h] [rbp+40h]
  __int64 (__fastcall *v33)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+158h] [rbp+50h]
  const wchar_t *v34; // [rsp+168h] [rbp+60h]
  int *v35; // [rsp+170h] [rbp+68h]
  int v36; // [rsp+178h] [rbp+70h]
  ULONG *v37; // [rsp+180h] [rbp+78h]

  KeyHandle = 0LL;
  UTF8StringActualByteCount[1] = 0;
  LOWORD(UTF8StringActualByteCount[0]) = 0;
  *a4 = 0;
  memset(&ObjectAttributes_8.Attributes + 1, 0, 20);
  *(&ObjectAttributes_8.Length + 1) = 0;
  DestinationString = 0LL;
  KeyHandle_8 = 0LL;
  UnicodeStringSource_8 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control");
  ObjectAttributes_8.Length = 48;
  ObjectAttributes_8.ObjectName = &DestinationString;
  ObjectAttributes_8.RootDirectory = 0LL;
  ObjectAttributes_8.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v10 = ZwOpenKey((PHANDLE)&KeyHandle, KEY_READ, &ObjectAttributes_8);
  if ( v10 >= 0 )
  {
    memset_0(&QueryTable, 0, 0xE0uLL);
    v22 = a4;
    v31 = 1;
    QueryTable.QueryRoutine = (int (__fastcall *)(wchar_t *, unsigned int, void *, unsigned int, void *, void *))EtwpQueryRegistryCallback;
    QueryTable.EntryContext = &v21;
    v28 = EtwpQueryRegistryCallback;
    QueryTable.Name = L"ContainerType";
    v23 = 1;
    QueryTable.DefaultType = 4;
    v21 = 4;
    v30 = &v23;
    v29 = L"ContainerId";
    v32 = UTF8StringActualByteCount;
    p_KeyHandle_8 = &KeyHandle_8;
    v35 = &v25;
    v34 = L"ContainerCorrelationId";
    v37 = UTF8StringActualByteCount;
    v33 = EtwpQueryRegistryCallback;
    v36 = 1;
    v25 = 1;
    p_UnicodeStringSource_8 = &UnicodeStringSource_8;
    v10 = RtlQueryRegistryValuesEx(0x40000000u, KeyHandle, &QueryTable, 0LL, 0LL);
    if ( v10 >= 0 )
    {
      *a5 = 0LL;
      if ( (unsigned int)StringToGuidNoBrackets(&KeyHandle_8.Length, a1) )
      {
        *a1 = NullGuid;
      }
      if ( *a2 )
      {
        ExFreePoolWithTag(*a2, 0);
        *a2 = 0LL;
        *a3 = 0;
      }
      if ( !RtlUnicodeToUTF8N(0LL, 0, &UTF8StringActualByteCount[1], KeyHandle_8.Buffer, KeyHandle_8.Length) )
      {
        v11 = UTF8StringActualByteCount[1];
        if ( UTF8StringActualByteCount[1] < 0xFFFF )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, UTF8StringActualByteCount[1], 'awtE');
          *a2 = Pool2;
          if ( Pool2 )
          {
            v13 = RtlUnicodeToUTF8N(
                    (PCHAR)Pool2,
                    v11,
                    &UTF8StringActualByteCount[1],
                    KeyHandle_8.Buffer,
                    KeyHandle_8.Length);
            if ( !v13 || v13 == STATUS_SOME_NOT_MAPPED )
            {
              *a3 = UTF8StringActualByteCount[1];
            }
            else
            {
              ExFreePoolWithTag(*a2, 'awtE');
              *a2 = 0LL;
            }
          }
        }
      }
      v10 = StringToGuidNoBrackets(&UnicodeStringSource_8.Length, a6);
      if ( v10 )
      {
        *a6 = NullGuid;
        v10 = 0;
      }
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  RtlFreeAnsiString(&KeyHandle_8);
  RtlFreeAnsiString(&UnicodeStringSource_8);
  return (unsigned int)v10;
}
