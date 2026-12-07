/*
 * XREFs of ??0DMMVIDPNTOPOLOGY@@QEAA@XZ
 * Callers:
 *     ??0DMMVIDPN@@QEAA@AEBV0@@Z
 *     ??0DMMVIDPN@@QEAA@QEAVVIDPN_MGR@@@Z
 * Callees:
 *     ??0ProtectableFromChange@@QEAA@EE@Z
 *     ?IsConstructed@?$Set@VDMMVIDPNTARGET@@@@UEBAEXZ
 */

DMMVIDPNTOPOLOGY *__fastcall DMMVIDPNTOPOLOGY::DMMVIDPNTOPOLOGY(DMMVIDPNTOPOLOGY *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  *(_QWORD *)this = &Set<DMMVIDPNPRESENTPATH>::`vftable';
  *((_QWORD *)this + 1) = &DoublyLinkedList<DMMVIDPNPRESENTPATH,DoubleLinkedListElementDeleter<DMMVIDPNPRESENTPATH>>::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = (char *)this + 24;
  *((_QWORD *)this + 3) = (char *)this + 24;
  *((_DWORD *)this + 12) = 2;
  *((_BYTE *)this + 192) = 1;
  ProtectableFromChange::ProtectableFromChange((DMMVIDPNTOPOLOGY *)((char *)this + 56));
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 46) = 1833173002;
  *(_QWORD *)this = &DMMVIDPNTOPOLOGY::`vftable'{for `Set<DMMVIDPNPRESENTPATH>'};
  *((_QWORD *)this + 7) = &DMMVIDPNTOPOLOGY::`vftable'{for `ProtectableFromChange'};
  *((_QWORD *)this + 20) = &DMMVIDPNTOPOLOGY::`vftable'{for `ContainedBy<DMMVIDPN>'};
  *((_QWORD *)this + 22) = &DMMVIDPNTOPOLOGY::`vftable'{for `SignedWithClassSignature<DMMVIDPNTOPOLOGY>'};
  *((_DWORD *)this + 49) = 0;
  *((_BYTE *)this + 200) = 0;
  if ( (unsigned __int8)Set<DMMVIDPNTARGET>::IsConstructed((__int64)this) )
  {
    if ( *((_DWORD *)this + 18) != 2 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v3, v2, v4) + 24) = *((int *)this + 16);
      WdLogGlobalForLineNumber = 96;
    }
  }
  else
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v3, v2, v4) + 24) = *((int *)this + 4);
    WdLogGlobalForLineNumber = 88;
  }
  return this;
}
