/*
 * XREFs of ?FormatDisplayName@CUserNameFormat@@QEAAJPEBG0PEAPEAGPEA_N@Z @ 0x180556380
 * Callers:
 *     ?_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DE38 (-_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 *     ?s_GetSingleLineFormat@@YA_NPEBG0PEAPEAG@Z @ 0x180306F48 (-s_GetSingleLineFormat@@YA_NPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18053BE20 (ResourceStringCoAllocFormatMessage.c)
 *     ?_IsDefaultNameFormatSupported@CUserNameFormat@@AEAA_NPEAUHINSTANCE__@@PEBG1@Z @ 0x18055649C (-_IsDefaultNameFormatSupported@CUserNameFormat@@AEAA_NPEAUHINSTANCE__@@PEBG1@Z.c)
 *     ?_IsMultiLineFormat@CUserNameFormat@@AEAA_NPEAUHINSTANCE__@@_N@Z @ 0x18055659C (-_IsMultiLineFormat@CUserNameFormat@@AEAA_NPEAUHINSTANCE__@@_N@Z.c)
 */

__int64 __fastcall CUserNameFormat::FormatDisplayName(
        CUserNameFormat *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        bool *a5)
{
  CUserNameFormat *v8; // rcx
  HMODULE Library; // rbp
  signed int Error; // esi
  bool IsDefaultNameFormatSupported; // al
  __int64 v12; // rdx
  CUserNameFormat *v13; // rcx
  bool v14; // r14
  bool v15; // zf
  bool v16; // al
  signed int v17; // eax
  unsigned __int64 v18; // r9
  __int64 v20; // [rsp+20h] [rbp-28h]

  *a4 = 0LL;
  Library = LoadLibraryExW(L"ShCore.dll", 0LL, 0x22u);
  if ( Library || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    IsDefaultNameFormatSupported = CUserNameFormat::_IsDefaultNameFormatSupported(v8, Library, a2, a3);
    v14 = IsDefaultNameFormatSupported;
    if ( a5 )
    {
      if ( !*a2
        || !*a3
        || (v15 = !CUserNameFormat::_IsMultiLineFormat(v13, Library, IsDefaultNameFormatSupported), v16 = 1, v15) )
      {
        v16 = 0;
      }
      *a5 = v16;
    }
    if ( *a2 )
    {
      if ( *a3 )
      {
        v17 = ResourceStringCoAllocFormatMessage((__int64)Library, 1003 - (unsigned int)v14, (__int64)a4, a2, a3);
LABEL_17:
        Error = v17;
        FreeLibrary(Library);
        return (unsigned int)Error;
      }
    }
    else if ( *a3 )
    {
      a2 = a3;
    }
    v18 = -1LL;
    do
      ++v18;
    while ( a2[v18] );
    v17 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v13, v12, a2, v18, v20, a4);
    goto LABEL_17;
  }
  return (unsigned int)Error;
}
