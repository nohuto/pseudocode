/*
 * XREFs of ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ
 * Callers:
 *     CLibraryLocationFileDialogEvent_CreateInstance
 * Callees:
 *     ??1CLibraryLocationFileDialogEvent@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CLibraryLocationFileDialogEvent::Release(CLibraryLocationFileDialogEvent *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CLibraryLocationFileDialogEvent::~CLibraryLocationFileDialogEvent(this);
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
