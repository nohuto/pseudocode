/*
 * XREFs of ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x18034503C
 * Callers:
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180344910 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180344DDC (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x180342DEC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x180342E18 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x180344284 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 *     ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180344610 (-ParseArg@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1803447BC (-ParseCharSet@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180344910 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180344D10 (-ParseGroup@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180344DDC (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(__int64 a1, wchar_t **a2, _BYTE *a3)
{
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  int v13; // r8d
  int v14; // ebx
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  unsigned __int16 **v19; // rdx
  int v20; // r9d
  __int64 v21; // rcx
  int v22; // r9d
  _QWORD *v23; // rdx
  __int64 v24; // rcx
  wchar_t **i; // rdx
  wchar_t *v26; // r8
  int v27; // eax
  unsigned int v28; // ebp
  __int64 v29; // rbx
  int v30; // eax
  unsigned __int64 v31; // rbx
  unsigned int v32; // eax
  __int64 v33; // rdx
  wchar_t *v34; // rax
  int v35; // ebp
  int v36; // eax
  int v37; // eax
  __int64 v38; // rbx
  _WORD *v39; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(a1, a2, 123) )
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(a1, v6, (__int64)a3);
  if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v7, v6, 40) )
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseGroup(a1, v9, (__int64)a3);
  if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v10, v9, 91) )
  {
    *a3 = 0;
    v14 = v13 + 2;
    if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v12, v11, v13 + 2)
      || (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v16, v15, 94),
          (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v18, v17, v14)) )
    {
      *(_DWORD *)a1 = 6;
    }
    else
    {
      v22 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharSet(a1, v19, v20 != 0);
      if ( v22 < 0 || (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v21, a2, v14) )
        return (unsigned int)v22;
      *(_DWORD *)a1 = 4;
    }
    return (unsigned int)-1;
  }
  if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v12, v11, 92) )
  {
    if ( !(unsigned int)_o_iswdigit(*(unsigned __int16 *)*v23) )
    {
      for ( i = `ATL::CAtlRECharTraitsW::GetAbbrevs'::`2'::s_szAbbrevs; ; ++i )
      {
        v26 = *i;
        if ( !*i )
          goto LABEL_22;
        if ( **a2 == *v26 )
          break;
      }
      v39 = v26 + 1;
      result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE((_DWORD *)a1, (__int64 *)&v39, a3);
      if ( (int)result >= 0 )
      {
LABEL_25:
        ++*a2;
        return result;
      }
      *(_DWORD *)a1 = 5;
LABEL_22:
      if ( !*(_DWORD *)a1 )
      {
        v27 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
        v28 = v27;
        if ( v27 >= 0 )
        {
          v29 = **a2;
          *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        (_QWORD *)(a1 + 8),
                        v27)
                    + 8) = v29;
          result = v28;
          goto LABEL_25;
        }
      }
      return 0xFFFFFFFFLL;
    }
    *a3 = 0;
    v30 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 27);
    v31 = v30;
    if ( v30 < 0 )
      return 0xFFFFFFFFLL;
    v32 = wcstol(*a2, a2, 10);
    if ( v32 >= *(_DWORD *)(a1 + 40) )
    {
      *(_DWORD *)a1 = 7;
      return 0xFFFFFFFFLL;
    }
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v31)
              + 8) = v32;
    return (unsigned int)v31;
  }
  else if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v24, v23, 33) )
  {
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseNot(a1, v33, (__int64)a3);
  }
  else
  {
    v34 = *a2;
    if ( **a2 == 125 || *v34 == 93 || *v34 == 41 || !*v34 )
      return 0xFFFFFFFFLL;
    if ( *v34 == 46 )
    {
      v35 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 4);
      if ( v35 < 0 )
        return 0xFFFFFFFFLL;
    }
    else if ( *v34 != 36 || v34[1] )
    {
      v37 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
      v35 = v37;
      if ( v37 < 0 )
        return 0xFFFFFFFFLL;
      v38 = **a2;
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v37)
                + 8) = v38;
    }
    else
    {
      v36 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
      v35 = v36;
      if ( v36 < 0 )
        return 0xFFFFFFFFLL;
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v36)
                + 8) = 0LL;
    }
    *a3 = 0;
    ++*a2;
    return (unsigned int)v35;
  }
}
