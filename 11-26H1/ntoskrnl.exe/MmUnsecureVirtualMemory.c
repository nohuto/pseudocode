/*
 * XREFs of MmUnsecureVirtualMemory
 * Callers:
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpForceUnlinkSecureView
 *     AlpcpPrepareViewForDelivery
 *     AlpcpRestoreWriteAccess
 *     AlpcViewDestroyProcedure
 *     AslpFilePartialViewFree
 *     DifMmUnsecureVirtualMemoryWrapper
 *     MiHandleInsertedImageVad
 *     MmInitializeImageViewExtension
 *     MmStoreAllocateVirtualMemory
 *     RtlFileMapFree
 *     sub_140A21CB4
 *     VmpUnsecureMemoryForPin
 *     VmUnsecureBackingMemory
 * Callees:
 *     MiObtainReferencedSecureVad
 *     MiRemoveSecureEntry
 *     MiUnlockAndDereferenceVad
 */

void __stdcall MmUnsecureVirtualMemory(HANDLE SecureHandle)
{
  _QWORD *v1; // rbx
  struct _LIST_ENTRY *v2; // rax
  ULONG_PTR v3; // rdi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v1 = (_QWORD *)(qword_140E2DA00 ^ (unsigned __int64)SecureHandle);
  v2 = MiObtainReferencedSecureVad((unsigned __int64 *)(qword_140E2DA00 ^ (unsigned __int64)SecureHandle), &v4);
  v3 = (ULONG_PTR)v2;
  if ( v2 )
  {
    MiRemoveSecureEntry((ULONG_PTR)v2, v1);
    MiUnlockAndDereferenceVad(v3);
  }
}
