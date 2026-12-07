/*
 * XREFs of IovpSessionDataDereference
 * Callers:
 *     IovpCallDriver2
 *     IovpCompleteRequest2
 *     IovpCompleteRequest5
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     VfUtilFreePoolDispatchLevel
 */

void __fastcall IovpSessionDataDereference(_SLIST_ENTRY *Entry)
{
  _SLIST_ENTRY *v2; // rdx
  _SLIST_ENTRY *Next; // r8
  _SLIST_ENTRY **v4; // r9
  _SLIST_ENTRY *v5; // rax

  if ( (*((_DWORD *)&Entry->Next + 2))-- == 1 )
  {
    v2 = Entry + 1;
    Next = Entry[1].Next;
    if ( *(&Next->Next + 1) != &Entry[1] || (v4 = (_SLIST_ENTRY **)*((_QWORD *)&Entry[1].Next + 1), *v4 != v2) )
    {
      __fastfail(3u);
    }
    v5 = Entry->Next;
    *v4 = Next;
    *((_QWORD *)&Next->Next + 1) = v4;
    *((_QWORD *)&Entry[1].Next + 1) = v2;
    v2->Next = v2;
    _InterlockedDecrement((volatile signed __int32 *)&v5[1].Next + 1);
    if ( ((__int64)Entry[2].Next & 4) != 0 )
    {
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&ViSessionDataLookaside, Entry);
    }
    else
    {
      VfUtilFreePoolDispatchLevel(Entry);
    }
  }
}
