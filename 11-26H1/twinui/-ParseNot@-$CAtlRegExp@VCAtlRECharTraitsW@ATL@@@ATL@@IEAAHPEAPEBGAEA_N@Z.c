/*
 * XREFs of ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180344DDC
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18034503C (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x180342DEC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x180342E18 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?AddMemInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x180342E7C (-AddMemInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18034503C (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseNot(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // r15
  int v6; // eax
  unsigned __int64 v7; // r12
  int v8; // eax
  unsigned __int64 v9; // r14
  int v10; // eax
  unsigned __int64 v11; // rbp
  __int64 v12; // rbx
  int v13; // eax
  unsigned __int64 v14; // rbp
  __int64 v15; // rbx
  int v16; // eax
  unsigned __int64 v17; // r12
  __int64 result; // rax
  int v19; // eax
  unsigned __int64 v20; // rbp
  __int64 v21; // rbx
  int v22; // eax
  unsigned __int64 v23; // rbp
  __int64 v24; // rbx
  int v25; // ebx
  int v27; // [rsp+78h] [rbp+20h]

  v5 = (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddMemInstruction(a1, 22);
  v6 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddMemInstruction(a1, 23);
  v7 = v6;
  v27 = v6;
  v8 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  v9 = v8;
  if ( v8 < 0 )
    return 0xFFFFFFFFLL;
  v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 24);
  v11 = v10;
  if ( v10 < 0 )
    return 0xFFFFFFFFLL;
  v12 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v5)
                  + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v11)
            + 8) = v12;
  v13 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 25);
  v14 = v13;
  if ( v13 < 0 )
    return 0xFFFFFFFFLL;
  v15 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v7)
                  + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v14)
            + 8) = v15;
  v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
  v17 = v16;
  if ( v16 < 0 )
    return 0xFFFFFFFFLL;
  LODWORD(result) = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
  if ( (int)result < 0 )
    return (unsigned int)result;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v9)
            + 8) = (int)result;
  v19 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 24);
  v20 = v19;
  if ( v19 < 0 )
    return 0xFFFFFFFFLL;
  v21 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v5)
                  + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v20)
            + 8) = v21;
  v22 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 25);
  v23 = v22;
  if ( v22 < 0 )
    return 0xFFFFFFFFLL;
  v24 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v27)
                  + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v23)
            + 8) = v24;
  v25 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 17);
  if ( v25 < 0 )
    return 0xFFFFFFFFLL;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v17)
            + 8) = v25 + 1;
  return (unsigned int)v5;
}
