/*
 * XREFs of ViThunkReplaceAllThunkedImports
 * Callers:
 *     VfThunkApplyThunksCurrentSession
 * Callees:
 *     ExFreePoolWithTag
 *     ViThunkFindAllSpecialTables
 *     ViThunkReplaceIatEntryForClassDriverThunk
 *     ViThunkReplaceIatEntryForWdmThunk
 */

__int64 __fastcall ViThunkReplaceAllThunkedImports(ULONG_PTR a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 *AllSpecialTables; // rdi
  unsigned int v5; // ebx
  unsigned int v7; // ebp
  _QWORD *v8; // rsi
  int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // rdx
  int v13; // r14d

  AllSpecialTables = 0LL;
  v5 = 0;
  v7 = a3;
  v8 = (_QWORD *)a2;
  if ( a4 && !KernelVerifier )
  {
    AllSpecialTables = ViThunkFindAllSpecialTables(a2, a3);
  }
  for ( ; v7; --v7 )
  {
    v10 = ViThunkReplaceIatEntryForWdmThunk(a1, v8, (__int64)&VfPoolThunks);
    if ( !v10 )
    {
      v10 = ViThunkReplaceIatEntryForWdmThunk(a1, v8, (__int64)&VfRegularThunks);
      if ( !v10 )
      {
        v10 = ViThunkReplaceIatEntryForWdmThunk(a1, v8, (__int64)&VfDifThunks);
      }
    }
    v11 = v5 + 1;
    if ( !v10 )
    {
      v11 = v5;
    }
    v5 = v11;
    if ( AllSpecialTables && !KernelVerifier )
    {
      v12 = *AllSpecialTables;
      v13 = 0;
      while ( v12 )
      {
        if ( (unsigned int)ViThunkReplaceIatEntryForClassDriverThunk(a1, (__int64 **)(v12 + 24), v8) )
        {
          ++v5;
          break;
        }
        v12 = AllSpecialTables[++v13];
      }
    }
    if ( a4
      && !KernelVerifier
      && (unsigned int)ViThunkReplaceIatEntryForClassDriverThunk(
                         a1,
                         (__int64 **)&ViVerifierDriverAddedThunkListHead,
                         v8) )
    {
      ++v5;
    }
    ++v8;
  }
  if ( AllSpecialTables )
  {
    ExFreePoolWithTag(AllSpecialTables, 0);
  }
  return v5;
}
