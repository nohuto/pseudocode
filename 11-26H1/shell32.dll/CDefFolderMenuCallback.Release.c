/*
 * XREFs of ?Release@CDefFolderMenuCallback@@UEAAKXZ
 * Callers:
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     CAutoPlayVerb_CreateInstance
 *     CInitializeAutoPlayForegroundControl_CreateInstance
 *     CShellKnownFolderHandler_CreateInstance
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CDefFolderMenuCallback::Release(CDefFolderMenuCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
