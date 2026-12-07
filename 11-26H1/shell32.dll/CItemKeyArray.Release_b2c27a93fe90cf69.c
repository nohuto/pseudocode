/*
 * XREFs of ?Release@CItemKeyArray@@UEAAKXZ
 * Callers:
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z
 *     ?Release@CItemKeyArray@@W7EAAKXZ
 * Callees:
 *     ??1CItemKeyArray@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CItemKeyArray::Release(CItemKeyArray *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CItemKeyArray::~CItemKeyArray(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
