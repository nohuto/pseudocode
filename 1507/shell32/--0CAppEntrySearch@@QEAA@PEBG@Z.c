/*
 * XREFs of ??0CAppEntrySearch@@QEAA@PEBG@Z @ 0x1800FAC18
 * Callers:
 *     sub_1800FAAC8 @ 0x1800FAAC8 (sub_1800FAAC8.c)
 *     sub_1805A2784 @ 0x1805A2784 (sub_1805A2784.c)
 *     sub_1805A2A48 @ 0x1805A2A48 (sub_1805A2A48.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

CAppEntrySearch *__fastcall CAppEntrySearch::CAppEntrySearch(CAppEntrySearch *this, const unsigned __int16 *a2)
{
  CAppEntrySearch *result; // rax

  *((_DWORD *)this + 20) = -1;
  *((_BYTE *)this + 84) = 0;
  memset_0((char *)this + 88, 0, 0x24uLL);
  memset_0((char *)this + 8, 0, 0x48uLL);
  *((_DWORD *)this + 17) = -1;
  *(_QWORD *)this = &CAppEntrySearch::`vftable';
  result = this;
  *((_QWORD *)this + 16) = a2;
  return result;
}
