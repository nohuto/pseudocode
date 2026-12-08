/*
 * XREFs of ?SmStoreDecompressBufferContextCleanup@@YAXPEAU_SM_STORE_DECOMPRESS_BUFFER_CONTEXT@@@Z
 * Callers:
 *     SmStoreDecompressBuffer
 * Callees:
 *     SmHwAcceleratorPartitionMgrFreeDescriptor
 *     SmHwAcceleratorWaitForRequest
 */

void __fastcall SmStoreDecompressBufferContextCleanup(
        struct _SM_STORE_DECOMPRESS_BUFFER_CONTEXT *a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned int i; // edi
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_QWORD *)a1 + 1) )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 9); ++i )
    {
      SmHwAcceleratorWaitForRequest(*((_QWORD *)a1 + 1), i, 0LL, &v7, &v6);
    }
    SmHwAcceleratorPartitionMgrFreeDescriptor(*(_QWORD *)a1, *((PSLIST_ENTRY *)a1 + 1), a3, a4);
  }
}
