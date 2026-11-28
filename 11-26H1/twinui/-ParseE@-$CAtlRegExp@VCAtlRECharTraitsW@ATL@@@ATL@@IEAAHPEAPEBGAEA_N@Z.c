/*
 * XREFs of ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180344910
 * Callers:
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180344420 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18034503C (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x180342DEC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x180342E18 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x180344284 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18034503C (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1803454CC (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(_DWORD *a1, __int64 *a2, _BYTE *a3)
{
  _QWORD *v6; // rbp
  int v7; // ebx
  __int64 v8; // r13
  __int64 v9; // rcx
  unsigned int v10; // r12d
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // edi
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // eax
  int v20; // eax
  unsigned __int64 v21; // r13
  __int64 result; // rax
  int v23; // ebx
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  unsigned __int64 v27; // rsi
  int v28; // eax
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // rbx
  int v32; // eax
  unsigned __int64 v33; // r15
  int v34; // eax
  unsigned __int64 v35; // r14
  __int64 v36; // rbx
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // rbx
  int v40; // [rsp+20h] [rbp-48h]
  int v41; // [rsp+70h] [rbp+8h]
  int v42; // [rsp+70h] [rbp+8h]
  int v43; // [rsp+78h] [rbp+10h]
  int v44; // [rsp+78h] [rbp+10h]
  int v45; // [rsp+88h] [rbp+20h]

  v6 = a1 + 2;
  v41 = a1[4];
  v7 = a1[10];
  v43 = a1[11];
  v8 = *a2;
  v10 = ((__int64 (*)(void))ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE)();
  if ( (v10 & 0x80000000) != 0 )
    return v10;
  if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v9, a2, 42) )
  {
    v13 = ((unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v12, v11, 63) != 0) + 18;
  }
  else
  {
    if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v12, v11, 43) )
    {
      if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v15, v14, 63) )
        return v10;
      v13 = ((unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v17, v16, v18) != 0) + 11;
      goto LABEL_11;
    }
    v13 = ((unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v15, v14, 63) != 0) + 9;
  }
  if ( v13 == 18 || v13 == 19 )
  {
LABEL_11:
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
      v6,
      v41);
    a1[11] = v43;
  }
  a1[10] = v7;
  *a2 = v8;
  if ( v13 > 0x13 || (v19 = 529408, !_bittest(&v19, v13)) )
  {
    v28 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 20);
    v21 = v28;
    if ( v28 < 0 )
      return 0xFFFFFFFFLL;
    v44 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 22);
    if ( v44 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 14) < 0 )
      return 0xFFFFFFFFLL;
    v45 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 16);
    if ( v45 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 15) < 0 )
      return 0xFFFFFFFFLL;
    v40 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 21);
    if ( v40 < 0 )
      return 0xFFFFFFFFLL;
    v42 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 13);
    if ( v42 < 0 )
      return 0xFFFFFFFFLL;
    v29 = (unsigned int)a1[11];
    a1[11] = v29 + 1;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v6,
                  v21)
              + 8) = v29;
    v30 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        v6,
                        v21)
                    + 8);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v6,
                  v44)
              + 8) = v30;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v6,
                  v45)
              + 8) = v42 + 1;
    v31 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        v6,
                        v21)
                    + 8);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v6,
                  v40)
              + 8) = v31;
    *a3 = 0;
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
    if ( (int)result < 0 )
      return result;
    if ( *a3 )
    {
      if ( v13 == 18 || v13 == 9 )
        goto LABEL_38;
    }
    else if ( v13 == 9 )
    {
LABEL_42:
      *a2 += 2LL;
      v32 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 26);
      v33 = v32;
      if ( v32 < 0 )
        return 0xFFFFFFFFLL;
      v34 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 22);
      v35 = v34;
      if ( v34 < 0 )
        return 0xFFFFFFFFLL;
      v36 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          v6,
                          v21)
                      + 8);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    v6,
                    v33)
                + 8) = v36;
      v37 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          v6,
                          v21)
                      + 8);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    v6,
                    v35)
                + 8) = v37;
      if ( v13 != 11 )
      {
        v38 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 13);
        if ( v38 < 0 )
          return 0xFFFFFFFFLL;
        *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      v6,
                      v38)
                  + 8) = v21;
      }
      v39 = *((_QWORD *)a1 + 2);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    v6,
                    v42)
                + 8) = v39;
      if ( v13 == 9 )
        LODWORD(v21) = v10;
      return (unsigned int)v21;
    }
    *a3 = 1;
    goto LABEL_42;
  }
  v20 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 16);
  v21 = v20;
  if ( v20 < 0 )
    return 0xFFFFFFFFLL;
  *a3 = 0;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
  v23 = result;
  if ( (int)result < 0 )
    return result;
  if ( *a3 && (v13 == 19 || v13 == 10) )
  {
LABEL_38:
    *a1 = 9;
    return 0xFFFFFFFFLL;
  }
  *a3 = 1;
  v24 = 2LL;
  v25 = *a2;
  do
  {
    v25 += 2LL;
    --v24;
  }
  while ( v24 );
  *a2 = v25;
  if ( v13 != 19 && v13 != 10 )
  {
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v6,
                  v21)
              + 8) = v23 + 1;
    return (unsigned int)v21;
  }
  v26 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 13);
  v27 = v26;
  if ( v26 < 0 )
    return 0xFFFFFFFFLL;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v6,
                v21)
            + 8) = v26 + 1;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                v6,
                v27)
            + 8) = v21;
  if ( v13 != 10 )
    return (unsigned int)v21;
  return v10;
}
