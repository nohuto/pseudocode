/*
 * XREFs of VfThunkCheckDriverUnloading
 * Callers:
 *     VfDriverUnloadImage
 * Callees:
 *     ExFreePoolWithTag
 *     ViThunkRemoveImportEntry
 */

void __fastcall VfThunkCheckDriverUnloading(__int64 a1)
{
  __int128 *v2; // rax
  __int128 **v3; // rdx
  __int128 *v4; // rcx
  __int128 *v5; // rdi

  if ( ViActiveVerifierThunks )
  {
    ViThunkRemoveImportEntry((_QWORD **)&ViVerifierDriverAddedThunkListHead, a1);
    v5 = (__int128 *)ViVerifierDriverAddedSpecialThunkListHead;
    while ( v5 != &ViVerifierDriverAddedSpecialThunkListHead )
    {
      ViThunkRemoveImportEntry((_QWORD **)v5 + 3, a1);
      v2 = *(__int128 **)v5;
      if ( *((__int128 **)v5 + 3) == (__int128 *)((char *)v5 + 24) )
      {
        if ( *((__int128 **)v2 + 1) != v5 || (v3 = (__int128 **)*((_QWORD *)v5 + 1), *v3 != v5) )
        {
          __fastfail(3u);
        }
        *v3 = v2;
        v4 = v5;
        *((_QWORD *)v2 + 1) = v3;
        v5 = *(__int128 **)v5;
        ExFreePoolWithTag(v4, 0);
        --ViVerifierSpecialThunkTables;
      }
      else
      {
        v5 = *(__int128 **)v5;
      }
    }
  }
}
