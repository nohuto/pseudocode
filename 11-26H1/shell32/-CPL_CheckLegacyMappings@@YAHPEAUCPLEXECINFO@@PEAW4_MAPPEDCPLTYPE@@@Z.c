/*
 * XREFs of ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802ECA48
 * Callers:
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnknown@@@Z @ 0x1802EE6F0 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnkno.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x1802EC96C (-CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?CPL_LegacyMappingsMatch@@YAHPEAUCPLEXECINFO@@H@Z @ 0x1802ECDB8 (-CPL_LegacyMappingsMatch@@YAHPEAUCPLEXECINFO@@H@Z.c)
 */

__int64 __fastcall CPL_CheckLegacyMappings(struct CPLEXECINFO *a1, enum _MAPPEDCPLTYPE *a2)
{
  unsigned __int16 *v2; // rbp
  unsigned int v4; // ebx
  __int64 v6; // r9
  const unsigned __int16 *FileNameW; // r15
  unsigned int i; // esi
  __int64 v9; // r10
  unsigned int v10; // r11d
  unsigned __int16 *v11; // r8
  __int64 v12; // r10
  int v13; // eax

  v2 = (unsigned __int16 *)((char *)a1 + 4);
  v4 = 0;
  *(_DWORD *)a2 = 0;
  FileNameW = PathFindFileNameW((LPCWSTR)a1 + 2);
  for ( i = 0; i < 0x2A; ++i )
  {
    if ( (unsigned int)CPL_LegacyMappingsMatch(a1, i) )
    {
      StringCchCopyW(v2, 0x104uLL, (&off_18061EDA0)[7 * (int)i + 2]);
      v11 = (unsigned __int16 *)&pszStart;
      if ( *(wchar_t **)((char *)&off_18061EDA0 + v9 + 40) )
        v11 = *(wchar_t **)((char *)&off_18061EDA0 + v9 + 40);
      StringCchCopyW((unsigned __int16 *)a1 + 262, v10, v11);
      *((_QWORD *)a1 + 131) = *(wchar_t **)((char *)&off_18061EDA0 + v12 + 48);
      v13 = *(_DWORD *)((char *)&off_18061EDA0 + v12 + 24);
      *(_DWORD *)a2 = v13;
      if ( v13 )
        return 1;
      v4 = PathFindOnPathW(v2, 0LL);
      if ( v4 )
        return v4;
      break;
    }
  }
  if ( !(unsigned int)CPL_CheckLegacyMappingInRegistry(FileNameW, *((const unsigned __int16 **)a1 + 131), v2, v6, a2) )
    return v4;
  *((_WORD *)a1 + 262) = 0;
  *((_QWORD *)a1 + 131) = 0LL;
  return 1;
}
