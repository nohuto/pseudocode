/*
 * XREFs of CmpSubtreeEnumeratorAdvance
 * Callers:
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpPromoteSubtree
 *     CmRenameKey
 * Callees:
 *     CmpFindKcbInHashEntryByCompressedName
 *     CmpFindKcbInHashEntryByName
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpGetKcbAtLayerHeight
 *     CmpHashCompressedComponent
 *     CmpHashUnicodeComponent
 *     CmpKeyEnumStackAdvance
 *     CmpKeyEnumStackEntryBegin
 *     CmpKeyEnumStackGetEntryAtLayerHeight
 *     CmpKeyEnumStackReset
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpPopulateKcbStack
 */

__int64 __fastcall CmpSubtreeEnumeratorAdvance(__int16 *a1)
{
  unsigned int v2; // r14d
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r13
  __int16 i; // bp
  __int16 v8; // dx
  __int64 *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r9
  _QWORD *v12; // r10
  int EffectiveKeyNodeSemantics; // r15d
  __int64 v14; // rcx
  __int64 KcbInHashEntryByName; // rax
  __int16 v17; // dx
  __int64 KcbAtLayerHeight; // r14
  __int64 v19; // r9
  __int64 EntryAtLayerHeight; // rax
  __int16 v21; // dx
  bool v22; // zf
  unsigned __int8 *v23; // r12
  int v24; // ebp
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  _OWORD v28[5]; // [rsp+30h] [rbp-58h] BYREF

  v28[0] = 0LL;
  v2 = -2147483622;
  while ( 1 )
  {
    v3 = *a1;
    if ( (v3 & 0x8000u) != 0LL )
    {
      return v2;
    }
    v4 = *((_QWORD *)a1 + 12);
    v5 = 408 * v3;
    if ( !*(_BYTE *)(408 * v3 + v4) )
    {
      v6 = *(_QWORD *)(v5 + v4 + 16);
      for ( i = *(_WORD *)(v5 + v4 + 56); i >= 0; --i )
      {
        CmpKeyNodeStackGetEntryAtLayerHeight(v6, i);
        CmpKeyEnumStackGetEntryAtLayerHeight(v5 + v4 + 56, v8);
        v10 = v9[2];
        if ( v10 )
        {
          EffectiveKeyNodeSemantics = CmpGetEffectiveKeyNodeSemantics(*v9, v10);
          if ( EffectiveKeyNodeSemantics == 1 )
          {
            break;
          }
          CmpKeyEnumStackEntryBegin(v12, v11, 0LL);
          if ( (EffectiveKeyNodeSemantics & 0xFFFFFFFD) != 0 )
          {
            break;
          }
        }
      }
      *(_BYTE *)(v5 + v4) = 1;
    }
    if ( (unsigned int)CmpKeyEnumStackAdvance((__int16 *)(v5 + v4 + 56)) != -2147483622 )
    {
      v14 = *(_QWORD *)(v5 + v4 + 8);
      if ( v14 )
      {
        KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v14, a1[1]);
        v19 = 0LL;
        while ( v17 >= 0 )
        {
          EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight(v5 + v4 + 64, v17);
          if ( *(_QWORD *)(EntryAtLayerHeight + 16) )
          {
            v19 = *(_QWORD *)(EntryAtLayerHeight + 16);
            break;
          }
          v17 = v21 - 1;
        }
        v22 = (*(_BYTE *)(v19 + 2) & 0x20) == 0;
        v23 = (unsigned __int8 *)(v19 + 76);
        v24 = *(unsigned __int16 *)(v19 + 72);
        *((_QWORD *)&v28[0] + 1) = v19 + 76;
        LOWORD(v28[0]) = v24;
        WORD1(v28[0]) = v24;
        if ( v22 )
        {
          v26 = CmpHashUnicodeComponent((unsigned __int16 *)v28);
          KcbInHashEntryByName = CmpFindKcbInHashEntryByName(
                                   *(_QWORD *)(KcbAtLayerHeight + 32),
                                   v26 + 37 * *(_DWORD *)(KcbAtLayerHeight + 16),
                                   KcbAtLayerHeight,
                                   (__int64)v28);
        }
        else
        {
          v25 = CmpHashCompressedComponent((unsigned __int8 *)(v19 + 76), v24);
          KcbInHashEntryByName = CmpFindKcbInHashEntryByCompressedName(
                                   *(_QWORD *)(KcbAtLayerHeight + 32),
                                   v25 + 37 * *(_DWORD *)(KcbAtLayerHeight + 16),
                                   KcbAtLayerHeight,
                                   v23,
                                   v24);
        }
      }
      else
      {
        KcbInHashEntryByName = 0LL;
      }
      *(_QWORD *)(v5 + v4 + 424) = v5 + v4 + 64;
      if ( KcbInHashEntryByName )
      {
        CmpPopulateKcbStack(v5 + v4 + 24, KcbInHashEntryByName);
        *(_QWORD *)(v5 + v4 + 416) = v27;
      }
      v2 = 0;
      ++*a1;
      return v2;
    }
    CmpKeyEnumStackReset(v5 + v4 + 56);
    *(_QWORD *)(v4 + v5 + 16) = 0LL;
    *(_QWORD *)(v5 + v4 + 8) = 0LL;
    *(_BYTE *)(v4 + v5) = 0;
    --*a1;
  }
}
