/*
 * XREFs of PopProcessWakeSourceWork
 * Callers:
 *     PopProcessDeviceWakeSource
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopFreeWakeSource
 *     PopNewWakeSource
 *     PopWakeSourceGetDeviceProperty
 *     PopWakeSourceIsChild
 *     PopWakeSourceIsParent
 *     RtlCopyUnicodeString
 *     RtlGUIDFromString
 */

__int64 __fastcall PopProcessWakeSourceWork(struct _DEVICE_OBJECT *a1, _QWORD *a2, const wchar_t ***a3)
{
  const wchar_t **v3; // rbp
  unsigned __int16 *DeviceNode; // rdi
  unsigned int v7; // r15d
  __int64 v8; // r12
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  const wchar_t **v11; // rsi
  unsigned int v12; // edi
  _DWORD *v13; // rax
  _DWORD *v14; // rbx
  PVOID Pool2; // rax
  wchar_t *Buffer; // rcx
  UNICODE_STRING GuidString; // [rsp+20h] [rbp-58h] BYREF

  v3 = 0LL;
  GuidString = 0LL;
  if ( a1 )
  {
    DeviceNode = (unsigned __int16 *)a1->DeviceObjectExtension->DeviceNode;
  }
  else
  {
    DeviceNode = 0LL;
  }
  v7 = *((_DWORD *)DeviceNode + 38);
  v8 = PopCurrentWakeInfo + 24;
  v9 = *(_QWORD **)(PopCurrentWakeInfo + 24);
  do
  {
    while ( 1 )
    {
      do
      {
        if ( v9 == (_QWORD *)v8 )
        {
          goto LABEL_13;
        }
        v10 = v9;
        v11 = (const wchar_t **)v9;
        v9 = (_QWORD *)*v9;
      }
      while ( *((_DWORD *)v10 + 4) );
      if ( *((_DWORD *)v10 + 18) <= v7 )
      {
        break;
      }
      if ( PopWakeSourceIsParent((const wchar_t **)DeviceNode, (const wchar_t **)v10 + 3) )
      {
        v12 = -1073741823;
LABEL_17:
        v14 = 0LL;
        goto LABEL_18;
      }
    }
  }
  while ( *((_DWORD *)v10 + 18) >= v7 || !PopWakeSourceIsChild((__int64)DeviceNode, v11 + 3) );
  v3 = v11;
LABEL_13:
  v13 = PopNewWakeSource(0);
  v14 = v13;
  if ( !v13 )
  {
    v12 = -1073741670;
LABEL_18:
    v3 = 0LL;
    goto LABEL_20;
  }
  v13[18] = v7;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, DeviceNode[20], ' meM');
  *((_QWORD *)v14 + 4) = Pool2;
  if ( !Pool2 )
  {
    v12 = -1073741670;
    PopFreeWakeSource(v14);
    goto LABEL_17;
  }
  *((_WORD *)v14 + 13) = DeviceNode[20];
  RtlCopyUnicodeString((PUNICODE_STRING)(v14 + 6), (PCUNICODE_STRING)(DeviceNode + 20));
  PopWakeSourceGetDeviceProperty((UNICODE_STRING *)(v14 + 10), DevicePropertyFriendlyName, a1);
  PopWakeSourceGetDeviceProperty((UNICODE_STRING *)(v14 + 14), DevicePropertyDeviceDescription, a1);
  PopWakeSourceGetDeviceProperty((UNICODE_STRING *)v14 + 6, DevicePropertyClassName, a1);
  PopWakeSourceGetDeviceProperty(&GuidString, DevicePropertyClassGuid, a1);
  RtlGUIDFromString(&GuidString, (GUID *)(v14 + 19));
  v12 = 0;
LABEL_20:
  Buffer = GuidString.Buffer;
  *a3 = v3;
  *a2 = v14;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, ' meM');
  }
  return v12;
}
