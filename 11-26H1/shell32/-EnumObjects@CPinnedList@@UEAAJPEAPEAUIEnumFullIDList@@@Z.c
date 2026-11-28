/*
 * XREFs of ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180144740
 * Callers:
 *     ?EnumObjects@CPinnedList@@W7EAAJPEAPEAUIEnumFullIDList@@@Z @ 0x18042E090 (-EnumObjects@CPinnedList@@W7EAAJPEAPEAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x180144ACC (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x180144B20 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::EnumObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  LPVOID v4; // rax
  void *v5; // rax
  CPinnedListEnum *v6; // rdi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = operator new(0x38uLL);
  if ( v4
    && (v5 = (void *)CPinnedListEnum::CPinnedListEnum(v4, (char *)this - 16, 0LL), (v6 = (CPinnedListEnum *)v5) != 0LL) )
  {
    v7 = QISearch(v5, &stru_1805EEE90, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
    v8 = v7;
    if ( v7 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D9,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v7);
    CPinnedListEnum::Release(v6);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D8,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x8007000ELL);
  }
  return v8;
}
