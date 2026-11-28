/*
 * XREFs of ?push_back@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x1800AB6BC
 * Callers:
 *     ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800AAB30 (-ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reserve@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x180050A34 (-_Reserve@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<ValueTypePair>::push_back(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned __int64 v7; // rdi
  __int64 result; // rax
  unsigned __int64 v9; // rdi

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      std::vector<ValueTypePair>::_Reserve(a1);
    v9 = a1[1];
    result = 0LL;
    if ( v9 )
    {
      *(_QWORD *)(v9 + 24) = 7LL;
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_WORD *)v9 = 0;
      std::wstring::assign((void **)v9, (void **)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      result = *(unsigned int *)(a2 + 32);
      *(_DWORD *)(v9 + 32) = result;
    }
  }
  else
  {
    v5 = (__int64)(a2 - *a1) / 40;
    if ( v4 == a1[2] )
      std::vector<ValueTypePair>::_Reserve(a1);
    v6 = *a1 + 40 * v5;
    v7 = a1[1];
    result = 0LL;
    if ( v7 )
    {
      *(_QWORD *)(v7 + 24) = 7LL;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_WORD *)v7 = 0;
      std::wstring::assign((void **)v7, (void **)v6, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      result = *(unsigned int *)(v6 + 32);
      *(_DWORD *)(v7 + 32) = result;
    }
  }
  a1[1] += 40LL;
  return result;
}
