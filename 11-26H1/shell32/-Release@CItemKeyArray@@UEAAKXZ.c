/*
 * XREFs of ?Release@CItemKeyArray@@UEAAKXZ @ 0x18032ED00
 * Callers:
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x18032DED4 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 *     ?Release@CItemKeyArray@@W7EAAKXZ @ 0x18032ED50 (-Release@CItemKeyArray@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CItemKeyArray@@AEAA@XZ @ 0x18032DD2C (--1CItemKeyArray@@AEAA@XZ.c)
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
