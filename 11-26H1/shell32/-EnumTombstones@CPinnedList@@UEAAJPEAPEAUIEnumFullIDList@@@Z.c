/*
 * XREFs of ?EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180144120
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x180144ACC (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedList::EnumTombstones(CPinnedList *this, struct IEnumFullIDList **a2)
{
  LPVOID v4; // rax
  __int64 v5; // rbx
  int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = operator new(0x38uLL);
  if ( v4 )
    v5 = CPinnedListEnum::CPinnedListEnum(v4, (char *)this - 32, 1LL);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IEnumFullIDList **))v5)(
           v5,
           &GUID_d0191542_7954_4908_bc06_b2360bbe45ba,
           a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87B,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87A,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
