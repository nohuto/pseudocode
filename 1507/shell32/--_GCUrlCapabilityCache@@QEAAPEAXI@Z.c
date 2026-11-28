/*
 * XREFs of ??_GCUrlCapabilityCache@@QEAAPEAXI@Z @ 0x1800A7E20
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800A73BC (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800656EC (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_RTL_CRITICAL_SECTION *__fastcall CUrlCapabilityCache::`scalar deleting destructor'(_RTL_CRITICAL_SECTION *this)
{
  __int64 v2; // rdx
  CByteHashTable *DebugInfo; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v4; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  DeleteCriticalSection(this);
  DebugInfo = (CByteHashTable *)this[1].DebugInfo;
  if ( DebugInfo )
  {
    v6[1] = 0LL;
    v6[0] = HashTable_DeleteCB<AssocCapabilityEntry>;
    CByteHashTable::_RemoveCallback(
      DebugInfo,
      v2,
      CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
      v6);
  }
  v4 = this[1].DebugInfo;
  if ( v4 )
    CZeroInitNew::operator delete(v4);
  CZeroInitNew::operator delete(this);
  return this;
}
