/*
 * XREFs of CmpSetNetworkValue
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     ZwClose
 *     ZwCreateKey
 *     ZwSetValueKey
 */

__int64 __fastcall CmpSetNetworkValue(__int64 a1)
{
  NTSTATUS v2; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG v5; // [rsp+88h] [rbp+18h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+20h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  v5 = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L"ln";
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, &v5);
  if ( v2 >= 0 )
  {
    v2 = ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpDhcpServerAckString, 0, 3u, *(PVOID *)a1, *(_DWORD *)(a1 + 8));
    if ( v2 >= 0 )
    {
      v2 = ZwSetValueKey(
             KeyHandle,
             (PUNICODE_STRING)&CmpBootServerReplyString,
             0,
             3u,
             *(PVOID *)(a1 + 16),
             *(_DWORD *)(a1 + 24));
      if ( v2 >= 0 )
      {
        v2 = 0;
      }
    }
  }
  ZwClose(KeyHandle);
  return (unsigned int)v2;
}
