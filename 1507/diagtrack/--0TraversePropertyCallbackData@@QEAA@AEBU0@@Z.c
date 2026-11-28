/*
 * XREFs of ??0TraversePropertyCallbackData@@QEAA@AEBU0@@Z @ 0x18004F9DC
 * Callers:
 *     ?TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@UTraversePropertyCallbackData@@@Z @ 0x18004F544 (-TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AXAEAUTraversePropertyCa.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
TraversePropertyCallbackData *__fastcall TraversePropertyCallbackData::TraversePropertyCallbackData(
        TraversePropertyCallbackData *this,
        void **a2)
{
  char *v4; // rcx

  *(_DWORD *)this = *(_DWORD *)a2;
  v4 = (char *)this + 8;
  *((_QWORD *)v4 + 3) = 7LL;
  *((_QWORD *)v4 + 2) = 0LL;
  *(_WORD *)v4 = 0;
  std::wstring::assign((void **)v4, a2 + 1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_DWORD *)this + 10) = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 11) = *((_DWORD *)a2 + 11);
  *((_QWORD *)this + 6) = a2[6];
  *((_QWORD *)this + 7) = a2[7];
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  std::wstring::assign((void **)this + 8, a2 + 8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  return this;
}
