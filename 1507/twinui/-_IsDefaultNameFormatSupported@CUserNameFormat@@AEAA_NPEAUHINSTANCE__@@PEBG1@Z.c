/*
 * XREFs of ?_IsDefaultNameFormatSupported@CUserNameFormat@@AEAA_NPEAUHINSTANCE__@@PEBG1@Z @ 0x18055649C
 * Callers:
 *     ?FormatDisplayName@CUserNameFormat@@QEAAJPEBG0PEAPEAGPEA_N@Z @ 0x180556380 (-FormatDisplayName@CUserNameFormat@@QEAAJPEBG0PEAPEAGPEA_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801C5DCC (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18053BC98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180544FB4 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 */

bool __fastcall CUserNameFormat::_IsDefaultNameFormatSupported(
        CUserNameFormat *this,
        HINSTANCE a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  bool v6; // di
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned __int16 *v11; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF

  pv = this;
  v11 = 0LL;
  v6 = 1;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              a2,
              1001LL,
              (unsigned __int16)a3,
              (__int64 (__fastcall *)(__int64, size_t, void **))ResourceStringAllocCopyExCoAlloc,
              0LL,
              &v11) >= 0 )
  {
    v7 = -1LL;
    pv = 0LL;
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    do
      ++v7;
    while ( a4[v7] );
    v9 = v8 + v7;
    if ( (int)_AllocArray<unsigned short,CTCoAllocPolicy>((void *)v8, 1, v8 + v7 + 1, &pv) >= 0
      && (int)StringCchPrintfW((wchar_t *)pv, v9 + 1, L"%s%s", a3, a4) >= 0 )
    {
      v6 = (unsigned int)CScriptAutoDetection::HasScript(
                           (PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection,
                           (const WCHAR *)pv,
                           (const WCHAR *)v11) != 0;
    }
    CoTaskMemFree(pv);
  }
  CoTaskMemFree(v11);
  return v6;
}
