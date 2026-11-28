/*
 * XREFs of ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x180421AF8
 * Callers:
 *     ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x18042188C (-Cancel@CPickerInvoker@@QEAAJXZ.c)
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1804219F4 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1801BD1A0 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerInvoker::_GetPickerController(RTL_SRWLOCK *this, struct IPickerController **a2)
{
  char *Ptr; // rcx
  unsigned int v5; // ebx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&SRWLock, this + 7);
  Ptr = (char *)this[6].Ptr;
  if ( Ptr )
    v5 = AgileGitPtr::CopyLocal((AgileGitPtr *)(Ptr + 16), &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67, (void **)a2);
  else
    v5 = -2147467259;
  ReleaseSRWLockShared(SRWLock);
  return v5;
}
