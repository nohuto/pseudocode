/*
 * XREFs of ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CFDFolderNotifySourceWrapper@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::Release(CFDFolderNotifySourceWrapper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFDFolderNotifySourceWrapper::~CFDFolderNotifySourceWrapper(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
