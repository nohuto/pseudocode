/*
 * XREFs of ?VidMmInitializeSystemResourcePool@@YAJXZ
 * Callers:
 *     ?VidMmInitializeResourcePoolGlobalData@@YAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?VidMmDereferencePartition@@YAXPEBUVIDMM_PARTITION@@@Z
 *     ?VidMmDereferenceResourcePool@@YAXPEBUVIDMM_RESOURCE_POOL@@@Z
 *     _tlgKeywordOn
 *     CreateAndInitializeResourcePool
 *     FindOrCreatePartition
 *     OpenPartitionsByName
 */

__int64 VidMmInitializeSystemResourcePool(void)
{
  struct VIDMM_PARTITION *v0; // rsi
  PVOID v1; // r12
  PVOID v2; // rdi
  struct VIDMM_PARTITION *v3; // r15
  const struct VIDMM_RESOURCE_POOL *v4; // r14
  NTSTATUS v5; // eax
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  PVOID Object; // [rsp+30h] [rbp-39h] BYREF
  HANDLE PartitionHandle; // [rsp+38h] [rbp-31h] BYREF
  __int64 PartitionInformation; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h] BYREF
  __int128 v19; // [rsp+50h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF
  struct VIDMM_PARTITION *v21; // [rsp+D0h] [rbp+67h] BYREF
  PVOID v22; // [rsp+D8h] [rbp+6Fh] BYREF
  struct VIDMM_PARTITION *v23; // [rsp+E0h] [rbp+77h] BYREF
  struct VIDMM_RESOURCE_POOL *v24; // [rsp+E8h] [rbp+7Fh] BYREF

  v0 = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v19 = *(_OWORD *)L"bd";
  v21 = 0LL;
  v1 = 0LL;
  Object = 0LL;
  v2 = 0LL;
  PartitionHandle = 0LL;
  v3 = 0LL;
  v22 = 0LL;
  v4 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v19;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwCreatePartition(0LL, &PartitionHandle, 0x1F0003u, &ObjectAttributes);
  v6 = v5;
  if ( v5 >= 0 )
  {
    PartitionInformation = 4LL;
    if ( ZwManagePartition(PartitionHandle, 0LL, (PARTITION_INFORMATION_CLASS)6, &PartitionInformation, 8u) < 0
      && (unsigned int)dword_14008C048 > 5
      && tlgKeywordOn((__int64)&dword_14008C048, 0x400000000000LL) )
    {
      v18 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        v7,
        byte_14007E591,
        v8,
        v9,
        (__int64)&v18);
    }
    v10 = OpenPartitionsByName((__int128 *)L">@", &v19, &Object, &v22);
    v1 = Object;
    v6 = v10;
    if ( v10 < 0 )
    {
      v2 = v22;
    }
    else
    {
      v11 = FindOrCreatePartition(Object, 0, &v21);
      v2 = v22;
      v6 = v11;
      if ( v11 < 0 || v22 && (v12 = FindOrCreatePartition(v22, 2, &v23), v3 = v23, v6 = v12, v12 < 0) )
      {
        v0 = v21;
      }
      else
      {
        v0 = v21;
        v13 = CreateAndInitializeResourcePool(v21, v3, (__int64 *)&v24);
        v4 = v24;
        v6 = v13;
        if ( v13 >= 0 )
        {
          g_pSystemResourcePool = v24;
          v6 = 0;
        }
      }
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, v5);
    WdLogGlobalForLineNumber = 2048;
  }
  if ( PartitionHandle )
  {
    ObCloseHandle(PartitionHandle, 0);
  }
  if ( v1 )
  {
    ObfDereferenceObject(v1);
  }
  if ( v0 )
  {
    VidMmDereferencePartition(v0);
  }
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  if ( v3 )
  {
    VidMmDereferencePartition(v3);
  }
  if ( v6 < 0 && v4 )
  {
    VidMmDereferenceResourcePool(v4);
    g_pSystemResourcePool = 0LL;
  }
  return (unsigned int)v6;
}
