/*
 * XREFs of ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 * Callees:
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CPinnedListEnum@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::EnumAllObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  LPVOID v4; // rax
  unsigned int v5; // ebx
  void *v7; // rax
  CPinnedListEnum *v8; // rdi
  HRESULT v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = operator new(0x38uLL);
  if ( v4
    && (v7 = (void *)CPinnedListEnum::CPinnedListEnum((__int64)v4, (__int64)this, 7), (v8 = (CPinnedListEnum *)v7) != 0LL) )
  {
    v9 = QISearch(v7, &stru_1805EEE90, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1507LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      v5 = 0;
    }
    CPinnedListEnum::Release(v8);
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1506LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x8007000ELL);
  }
  return v5;
}
