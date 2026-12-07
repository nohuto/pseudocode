/*
 * XREFs of DpiIndirectCbSendMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?DpiIndirectSendAsyncUserModeRequest@@YAJPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@KPEAXK2KP6AX2PEAU_IO_STATUS_BLOCK@@@Z2PEAHPEAPEAU_IRP@@@Z
 *     DpiFdoGetDeviceFileObject
 *     Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiIndirectCbSendMessage(
        __int64 a1,
        int a2,
        void *a3,
        unsigned int a4,
        void *a5,
        void (*a6)(void *, struct _IO_STATUS_BLOCK *),
        void *a7,
        int *a8)
{
  __int64 v11; // rcx
  _FILE_OBJECT *DeviceFileObject; // rax
  _FILE_OBJECT *v13; // rbx
  _DEVICE_OBJECT *RelatedDeviceObject; // rdi
  __int64 v16; // r8
  unsigned int v17; // edi
  size_t Size; // [rsp+20h] [rbp-68h]

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( !v11 || *(_DWORD *)(v11 + 16) != 1953656900 || *(_DWORD *)(v11 + 20) != 2 || !*(_BYTE *)(v11 + 1158) )
  {
    return 3221225485LL;
  }
  DeviceFileObject = (_FILE_OBJECT *)DpiFdoGetDeviceFileObject(v11);
  v13 = DeviceFileObject;
  if ( !DeviceFileObject )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 883;
    return 3221225485LL;
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(DeviceFileObject);
  if ( !(unsigned int)Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledDeviceUsageNoInline() )
  {
    a8 = 0LL;
  }
  LODWORD(Size) = a2;
  v17 = DpiIndirectSendAsyncUserModeRequest(v13, RelatedDeviceObject, v16, a3, Size, a5, a4, a6, a7, a8);
  ObfDereferenceObject(v13);
  return v17;
}
