/*
 * XREFs of ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z @ 0x18021E51C
 * Callers:
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z @ 0x18021FC78 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x18021E440 (-CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?CPL_LegacyMappingsMatch@@YAHPEAUCPLEXECINFO@@H@Z @ 0x18021E8F0 (-CPL_LegacyMappingsMatch@@YAHPEAUCPLEXECINFO@@H@Z.c)
 */

__int64 __fastcall CPL_CheckLegacyMappings(struct CPLEXECINFO *a1, enum _MAPPEDCPLTYPE *a2)
{
  char *v2; // rbp
  unsigned int v5; // ebx
  const unsigned __int16 *FileNameW; // r15
  int v7; // esi
  __int64 v8; // r9
  __int64 v9; // rbx
  char *v10; // r8
  int v11; // eax

  v2 = (char *)a1 + 4;
  *(_DWORD *)a2 = 0;
  v5 = 0;
  FileNameW = PathFindFileNameW((LPCWSTR)a1 + 2);
  v7 = 0;
  while ( !(unsigned int)CPL_LegacyMappingsMatch(a1, v7) )
  {
    if ( (unsigned __int64)++v7 >= 0x2A )
      goto LABEL_11;
  }
  v9 = 7LL * v7;
  StringCchCopyW(v2, 260LL, (char *)(&off_180688770)[v9 + 2]);
  v10 = (char *)&pvParam;
  if ( *(&off_180688770 + v9 + 5) )
    v10 = (char *)*(&off_180688770 + v9 + 5);
  StringCchCopyW((char *)a1 + 524, 260LL, v10);
  *((_QWORD *)a1 + 131) = (&off_180688770)[v9 + 3];
  v11 = *((_DWORD *)&off_180688770 + 2 * v9 + 6);
  *(_DWORD *)a2 = v11;
  if ( v11 )
    v5 = 1;
  else
    v5 = PathFindOnPathW((LPWSTR)v2, 0LL);
  if ( !v5 )
  {
LABEL_11:
    if ( (unsigned int)CPL_CheckLegacyMappingInRegistry(
                         FileNameW,
                         *((const unsigned __int16 **)a1 + 131),
                         (unsigned __int16 *)v2,
                         v8,
                         a2) )
    {
      *((_WORD *)a1 + 262) = 0;
      v5 = 1;
      *((_QWORD *)a1 + 131) = 0LL;
    }
  }
  return v5;
}
