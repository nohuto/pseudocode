/*
 * XREFs of CharNextA @ 0x180016570
 * Callers:
 *     StrChrIA @ 0x1800165D0 (StrChrIA.c)
 *     StrRChrA @ 0x180050250 (StrRChrA.c)
 *     StrStrA @ 0x1800507A0 (StrStrA.c)
 *     StrChrA_MB @ 0x180050870 (StrChrA_MB.c)
 *     StrStrIA @ 0x1800508C0 (StrStrIA.c)
 *     _StrCmpNA @ 0x180050B3C (_StrCmpNA.c)
 *     PathFindFileNameA @ 0x180065090 (PathFindFileNameA.c)
 *     StrCSpnA @ 0x1800997E0 (StrCSpnA.c)
 *     StrCSpnIA @ 0x180099850 (StrCSpnIA.c)
 *     StrPBrkA @ 0x180099BF0 (StrPBrkA.c)
 *     StrRChrIA @ 0x180099C50 (StrRChrIA.c)
 *     StrRStrIA @ 0x180099CE0 (StrRStrIA.c)
 *     StrSpnA @ 0x180099DA0 (StrSpnA.c)
 *     StrTrimA @ 0x18009A030 (StrTrimA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800AB3CC (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800AB9F4 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800ABA7C (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     sub_1800ABE44 @ 0x1800ABE44 (sub_1800ABE44.c)
 *     PathRemoveBlanksA @ 0x1800AC710 (PathRemoveBlanksA.c)
 *     sub_1800AC8F4 @ 0x1800AC8F4 (sub_1800AC8F4.c)
 *     PathAppendA @ 0x1800AC9B0 (PathAppendA.c)
 *     PathGetArgsA @ 0x1800ACC00 (PathGetArgsA.c)
 *     PathIsFileSpecA @ 0x1800ACCD0 (PathIsFileSpecA.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x1800165A0 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x180016640 (IsDBCSLeadByte.c)
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)
{
  if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(*lpsz) )
    ++lpsz;
  if ( *lpsz )
    ++lpsz;
  return (LPSTR)lpsz;
}
