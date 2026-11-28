/*
 * XREFs of ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1803447BC
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18034503C (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x180342DEC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x180342E18 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x180344284 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharSet(__int64 a1, unsigned __int16 **a2, int a3)
{
  int v5; // eax
  __int64 v6; // rcx
  unsigned __int64 v7; // r15
  unsigned __int16 *v8; // rax
  unsigned __int16 v9; // r14
  unsigned __int16 v10; // bp
  int v11; // eax
  unsigned __int64 v12; // r12
  int v13; // eax
  unsigned __int64 v14; // r13
  __int64 v15; // rax
  int v16; // eax
  __int64 v18; // rbx

  v5 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, (unsigned int)(a3 != 0) + 7);
  v7 = v5;
  if ( v5 < 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v8 = *a2;
    if ( !**a2 || *v8 == 93 )
      break;
    if ( *v8 == 92 && (++v8, *a2 = v8, *v8 == 116) )
      v9 = 9;
    else
      v9 = *v8;
    *a2 = v8 + 1;
    if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v6, a2, 45) )
    {
      v10 = **a2;
      if ( !v10 || v10 == 93 )
      {
        v16 = 4;
        goto LABEL_18;
      }
      ++*a2;
      if ( v10 < v9 )
      {
        v16 = 8;
LABEL_18:
        *(_DWORD *)a1 = v16;
        return 0xFFFFFFFFLL;
      }
    }
    else
    {
      v10 = v9;
    }
    v11 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 0);
    v12 = v11;
    if ( v11 < 0 )
      return 0xFFFFFFFFLL;
    v13 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 0);
    v14 = v13;
    if ( v13 < 0 )
      return 0xFFFFFFFFLL;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v12)
              + 8) = v9;
    v15 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v14);
    v6 = v10;
    *(_QWORD *)(v15 + 8) = v10;
  }
  v18 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v7)
            + 8) = v18;
  return (unsigned int)v7;
}
