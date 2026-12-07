/*
 * XREFs of ?Release@CSecondaryTileFile@@QEAAKXZ
 * Callers:
 *     ??1CPackageInformation@@EEAA@XZ
 * Callees:
 *     ??1CSecondaryTileFile@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CSecondaryTileFile::Release(CSecondaryTileFile *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CSecondaryTileFile::~CSecondaryTileFile(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
