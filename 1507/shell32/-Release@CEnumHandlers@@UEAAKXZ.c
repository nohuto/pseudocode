/*
 * XREFs of ?Release@CEnumHandlers@@UEAAKXZ @ 0x180002D20
 * Callers:
 *     SHAssocEnumHandlers @ 0x1800022D0 (SHAssocEnumHandlers.c)
 * Callees:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180002D50 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CEnumHandlers::Release(CEnumHandlers *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 2);
  if ( (int)result <= 0 )
  {
    CEnumHandlers::~CEnumHandlers(this);
    CZeroInitNew::operator delete(this);
    return 0LL;
  }
  return result;
}
