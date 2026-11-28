/*
 * XREFs of ??1CXmlIndexMap@@QEAA@XZ @ 0x1804AB864
 * Callers:
 *     ??1CXPContext@@QEAA@XZ @ 0x18027AA98 (--1CXPContext@@QEAA@XZ.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x18013D5B4 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 */

void __fastcall CXmlIndexMap::~CXmlIndexMap(CXmlIndexMap *this, __int64 a2)
{
  if ( *((_QWORD *)this + 2) )
    CByteHashTable::_RemoveCallback(this, a2, 0LL, 0LL);
}
