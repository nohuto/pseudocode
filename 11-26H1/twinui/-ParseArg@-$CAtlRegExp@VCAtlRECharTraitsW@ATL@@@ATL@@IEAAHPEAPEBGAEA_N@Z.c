/*
 * XREFs of ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180344610
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18034503C (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x180342DEC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x180342E18 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x180344284 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180344FAC (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // eax
  unsigned __int64 v7; // rbp
  __int64 v8; // rbx
  _QWORD *v9; // rsi
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  unsigned __int64 v13; // r15
  __int64 v14; // rbx
  int v15; // ebx
  int v17; // eax
  unsigned __int64 v18; // rdi
  __int64 v19; // rbx
  unsigned __int64 v20; // [rsp+20h] [rbp-38h]
  int v21; // [rsp+78h] [rbp+20h]

  v6 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 31);
  v7 = v6;
  if ( v6 < 0 )
    return 0xFFFFFFFFLL;
  v8 = *(unsigned int *)(a1 + 40);
  v9 = (_QWORD *)(a1 + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v6)
            + 8) = v8;
  v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 1);
  if ( v10 < 0 )
    return 0xFFFFFFFFLL;
  v11 = *(unsigned int *)(a1 + 40);
  *(_DWORD *)(a1 + 40) = v11 + 1;
  v20 = v10;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v10)
            + 8) = v11;
  v21 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  if ( v21 < 0 )
    return 0xFFFFFFFFLL;
  v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 32);
  v13 = v12;
  if ( v12 < 0 )
    return 0xFFFFFFFFLL;
  v14 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v7)
                  + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v13)
            + 8) = v14;
  if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 17) < 0 )
    return 0xFFFFFFFFLL;
  v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(a1, a2, a3);
  if ( v15 < 0 )
  {
    if ( *(_DWORD *)a1 )
      return 0xFFFFFFFFLL;
    if ( *(_WORD *)*a2 != 125 )
    {
LABEL_11:
      *(_DWORD *)a1 = 2;
      return 0xFFFFFFFFLL;
    }
    v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 0);
    if ( v15 < 0 )
      return 0xFFFFFFFFLL;
  }
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v21)
            + 8) = (unsigned int)v15;
  if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken((unsigned int)v15, a2, 125) )
    goto LABEL_11;
  v17 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 2);
  v18 = v17;
  if ( v17 < 0 )
    return 0xFFFFFFFFLL;
  v19 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      v9,
                      v20)
                  + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v9,
                v18)
            + 8) = v19;
  return (unsigned int)v7;
}
