/*
 * XREFs of CreateTemporaryJobPartition
 * Callers:
 *     ReferenceProcessPartitions
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateTemporaryJobPartition(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  HANDLE v5; // rax
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  HANDLE PartitionHandle; // [rsp+50h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-1h] BYREF
  __int128 v12; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 PartitionInformation; // [rsp+98h] [rbp+3Fh] BYREF
  int v14; // [rsp+A0h] [rbp+47h]
  int v15; // [rsp+A4h] [rbp+4Bh]

  PartitionHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v12 = *(_OWORD *)L"NP";
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v12;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  LODWORD(v2) = ZwOpenPartition(&PartitionHandle, 0x1F0003u, &ObjectAttributes);
  if ( (_DWORD)v2 == -1073741772 )
  {
    LODWORD(v2) = ZwCreatePartition(0LL, &PartitionHandle, 0x1F0003u, &ObjectAttributes);
  }
  if ( (int)v2 >= 0 )
  {
    PartitionInformation = 0x2000LL;
    v14 = -1;
    v15 = 8193;
    v7 = ZwManagePartition(
           PartitionHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFELL,
           (PARTITION_INFORMATION_CLASS)1,
           &PartitionInformation,
           0x10u);
    v2 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(1LL, v7);
      WdLogGlobalForLineNumber = 462;
      DxgkLogInternalTriageEvent(
        v8,
        0x40000LL,
        v9,
        (__int64)L"Failed to transfer pages to test partition, Status=0x%x",
        v2,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v2;
    }
    goto LABEL_6;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 443;
  DxgkLogInternalTriageEvent(
    v3,
    0x40000LL,
    v4,
    (__int64)L"Failed to open or create temporary test partition",
    443LL,
    0LL,
    0LL,
    0LL);
  v5 = PartitionHandle;
  if ( PartitionHandle )
  {
    ObCloseHandle(PartitionHandle, 0);
LABEL_6:
    v5 = PartitionHandle;
  }
  *a1 = v5;
  return (unsigned int)v2;
}
