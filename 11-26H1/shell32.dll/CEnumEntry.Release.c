/*
 * XREFs of ?Release@CEnumEntry@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumEntry@@IEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CEnumEntry::Release(CEnumEntry *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CEnumEntry::~CEnumEntry(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
