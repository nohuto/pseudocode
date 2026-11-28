/*
 * XREFs of ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18000922C
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180008890 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x1804C4CD0 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x1804C4E80 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804C4F80 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     sub_180009448 @ 0x180009448 (sub_180009448.c)
 *     sub_1800094EC @ 0x1800094EC (sub_1800094EC.c)
 *     EncodeRelativePath @ 0x1800B1A84 (EncodeRelativePath.c)
 */

__int64 __fastcall _GetLogAndEncodedPath(
        const struct _GUID *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        struct CUADBLog **a5)
{
  int v5; // edi
  __int64 v8; // rax
  struct CUADBLog *v9; // rax

  v5 = (int)a3;
  if ( g_fNoUA || (unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    *a5 = 0LL;
  }
  else
  {
    v8 = sub_1800094EC(a1, a2);
    v9 = (struct CUADBLog *)sub_180009448(v8);
    *a5 = v9;
    if ( v9 )
    {
      EncodeRelativePath(v5, 2084, (int)&dword_180712150, 4, a2);
      return 1LL;
    }
  }
  return 0LL;
}
