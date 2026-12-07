/*
 * XREFs of ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 * Callees:
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z
 *     ?Release@CPinnedListEnum@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::EnumAllObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  _OWORD *v4; // rax
  CPinnedListEnum *v5; // rax
  CPinnedListEnum *v6; // rbx
  HRESULT v8; // eax
  unsigned __int32 v9; // edi
  void *that[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  that[0] = 0LL;
  v4 = operator new(56LL);
  that[1] = v4;
  *v4 = 0LL;
  v4[1] = 0LL;
  v4[2] = 0LL;
  *((_QWORD *)v4 + 6) = 0LL;
  v5 = (CPinnedListEnum *)CPinnedListEnum::CPinnedListEnum((__int64)v4, (__int64)this, 7);
  Microsoft::WRL::ComPtr<CPinnedListEnum>::Attach((CPinnedListEnum **)that, v5);
  v6 = (CPinnedListEnum *)that[0];
  if ( that[0] )
  {
    v8 = QISearch(that[0], &pqit, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2017LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v8);
    }
    CPinnedListEnum::Release(v6);
    return v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2016LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
