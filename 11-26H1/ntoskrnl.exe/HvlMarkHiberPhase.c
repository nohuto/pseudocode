/*
 * XREFs of HvlMarkHiberPhase
 * Callers:
 *     PopMarkComponentsBootPhase
 * Callees:
 *     HvlpGetPageList
 *     HvlpGetPageListIterator
 *     HvlpMarkHvlPagesForHibernation
 *     HvlpStartPageListIteration
 *     PoSetHiberRange
 */

void HvlMarkHiberPhase()
{
  int PageList; // ebx
  char *PageListIterator; // rax
  __int64 v2; // rcx
  ULONG_PTR Length; // [rsp+40h] [rbp+8h] BYREF
  PVOID Address; // [rsp+48h] [rbp+10h] BYREF

  if ( (HvlpFlags & 2) != 0 && !VslVsmEnabled )
  {
    Address = 0LL;
    LODWORD(Length) = 0;
    HvlpStartPageListIteration(0, 0);
    do
    {
      PageList = HvlpGetPageList(0, (__int64 *)&Address, &Length);
      if ( (_DWORD)Length )
      {
        PoSetHiberRange(0LL, 0x14000u, Address, (unsigned int)Length, 'hlvH');
      }
    }
    while ( PageList == 261 );
    PageListIterator = (char *)HvlpGetPageListIterator(0);
    *((_QWORD *)PageListIterator + 1) = v2;
    *(_WORD *)PageListIterator = v2;
    *(_WORD *)(PageListIterator + 3) = v2;
    PageListIterator[2] = v2;
  }
  if ( ::Address )
  {
    PoSetHiberRange(0LL, 0x10000u, ::Address, (unsigned int)(dword_140F87F98 << 12), 0);
  }
  if ( HvlHypervisorConnected )
  {
    HvlpMarkHvlPagesForHibernation();
  }
}
