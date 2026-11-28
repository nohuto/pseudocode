/*
 * XREFs of ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x18022A4B0
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180229DF0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetLegacyCplCommand@COpenControlPanel@@AEAA_NPEBGPEAGI@Z @ 0x180373DB8 (-_GetLegacyCplCommand@COpenControlPanel@@AEAA_NPEBGPEAGI@Z.c)
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x180373E50 (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x180374080 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::_GetPathWithLegacyCheck(
        COpenControlPanel *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        bool a5,
        bool *a6,
        bool *a7)
{
  unsigned __int16 *v8; // rbx
  unsigned int Path; // edi
  COpenControlPanel *v11; // rcx
  unsigned int v12; // r9d
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-248h] BYREF

  *a3 = 0;
  v8 = a2;
  *a7 = 0;
  *a6 = 0;
  if ( a2 && COpenControlPanel::_MapLegacyName(this, a2, v14, a4, a6) )
  {
    if ( *a6 )
      return (unsigned int)StringCchCopyW(a3, 0x104uLL, v14);
    v8 = v14;
  }
  Path = COpenControlPanel::_GetPath(this, v8, a3, 0x104u, *((_BYTE *)this + 684));
  if ( a5 && v8 && COpenControlPanel::_GetLegacyCplCommand(v11, v8, a3, v12) )
  {
    *a7 = 1;
    Path = 0;
    *a6 = 1;
  }
  return Path;
}
