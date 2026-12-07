/*
 * XREFs of BiGetElement
 * Callers:
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiCreateBootEntry
 *     BiExportEfiBootManager
 *     BiGetLocateTarget
 *     BiHandleFirmwareDefaultEntry
 *     BiUpdateEfiEntry
 * Callees:
 *     BcdGetElementData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiGetElement(HANDLE BcdObjectHandle, ULONG BcdElement, _QWORD *a3, ULONG *a4)
{
  NTSTATUS ElementData; // ebx
  PVOID Pool2; // rax
  void *v10; // rdi
  ULONG BufferSize; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  BufferSize = 0;
  ElementData = BcdGetElementData(BcdObjectHandle, BcdElement, 0LL, &BufferSize);
  if ( ElementData == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, BufferSize, 'KDCB');
    v10 = Pool2;
    if ( Pool2 )
    {
      ElementData = BcdGetElementData(BcdObjectHandle, BcdElement, Pool2, &BufferSize);
      if ( ElementData >= 0 )
      {
        *a4 = BufferSize;
        *a3 = v10;
      }
      else
      {
        ExFreePoolWithTag(v10, 'KDCB');
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)ElementData;
}
