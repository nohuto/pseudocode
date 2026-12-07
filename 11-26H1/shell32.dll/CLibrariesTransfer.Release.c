/*
 * XREFs of ?Release@CLibrariesTransfer@@UEAAKXZ
 * Callers:
 *     ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CLibrariesTransfer@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CLibrariesTransfer::Release(CLibrariesTransfer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CLibrariesTransfer::~CLibrariesTransfer(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
