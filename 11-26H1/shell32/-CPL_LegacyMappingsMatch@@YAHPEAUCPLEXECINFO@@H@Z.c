/*
 * XREFs of ?CPL_LegacyMappingsMatch@@YAHPEAUCPLEXECINFO@@H@Z @ 0x1802ECDB8
 * Callers:
 *     ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802ECA48 (-CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPL_LegacyMappingsMatch(const WCHAR *a1, int a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  const WCHAR *FileNameW; // rax
  __int64 v6; // rbx
  const WCHAR *v7; // r8
  const WCHAR *v8; // rcx
  const WCHAR *v9; // r8

  v3 = a2;
  v4 = 0;
  FileNameW = PathFindFileNameW(a1 + 2);
  v6 = 7 * v3;
  if ( CompareStringOrdinal(FileNameW, -1, (&off_18061EDA0)[v6], -1, 1) == 2
    && (CompareStringOrdinal(a1 + 262, -1, &pszStart, -1, 1) == 2
     || (v7 = *(&off_18061EDA0 + v6 + 1)) == 0LL
     || CompareStringOrdinal(a1 + 262, -1, v7, -1, 1) == 2) )
  {
    v8 = (const WCHAR *)*((_QWORD *)a1 + 131);
    if ( !v8 && !(&off_18061EDA0)[v6 + 1] )
      return 1;
    v9 = (&off_18061EDA0)[v6 + 1];
    if ( v9 )
    {
      if ( v8 && CompareStringOrdinal(v8, -1, v9, -1, 1) == 2 )
        return 1;
    }
  }
  return v4;
}
