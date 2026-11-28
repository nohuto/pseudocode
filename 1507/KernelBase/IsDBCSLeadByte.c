/*
 * XREFs of IsDBCSLeadByte @ 0x180016640
 * Callers:
 *     IsShortName_U @ 0x180014ED0 (IsShortName_U.c)
 *     CharNextA @ 0x180016570 (CharNextA.c)
 *     StrChrIA @ 0x1800165D0 (StrChrIA.c)
 *     ChrCmpIA @ 0x180016680 (ChrCmpIA.c)
 *     ChrCmpA_inline @ 0x1800502C4 (ChrCmpA_inline.c)
 *     CharUpperA @ 0x180059C10 (CharUpperA.c)
 *     CharUpperBuffA @ 0x180059C60 (CharUpperBuffA.c)
 *     CharLowerA @ 0x1800661C0 (CharLowerA.c)
 *     CharLowerBuffA @ 0x180066290 (CharLowerBuffA.c)
 *     sub_180066F5C @ 0x180066F5C (sub_180066F5C.c)
 *     PathGetDriveNumberA @ 0x180067690 (PathGetDriveNumberA.c)
 *     CharPrevA @ 0x180069370 (CharPrevA.c)
 *     VerpQueryValue16 @ 0x1800941F4 (VerpQueryValue16.c)
 *     IsCharLowerA @ 0x180095860 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800958E0 (IsCharUpperA.c)
 *     StrRChrIA @ 0x180099C50 (StrRChrIA.c)
 *     StrRStrIA @ 0x180099CE0 (StrRStrIA.c)
 *     StrSpnA @ 0x180099DA0 (StrSpnA.c)
 *     PathIsLFNFileSpecW @ 0x1800AB170 (PathIsLFNFileSpecW.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800AB444 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800AB7C4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800ABA7C (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800ABC6C (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     sub_1800ABE44 @ 0x1800ABE44 (sub_1800ABE44.c)
 *     SHTruncateString @ 0x1800AC870 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x1800ACD10 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
{
  __int64 v2; // rcx

  if ( !gpACPHashN )
  {
    SetLastError_0(2u);
    return 0;
  }
  v2 = *(_QWORD *)(gpACPHashN + 48);
  return v2 && *(_WORD *)(v2 + 2LL * TestChar);
}
