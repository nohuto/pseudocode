/*
 * XREFs of ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ @ 0x1804A1330
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAssocListBaseEnum@CAssocListBase@@AEAA@XZ @ 0x1804A0410 (--1CAssocListBaseEnum@CAssocListBase@@AEAA@XZ.c)
 */

__int64 __fastcall CAssocListBase::CAssocListBaseEnum::Release(CAssocListBase::CAssocListBaseEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CAssocListBase::CAssocListBaseEnum::~CAssocListBaseEnum(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
