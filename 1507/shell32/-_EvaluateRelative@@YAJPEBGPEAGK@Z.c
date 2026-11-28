/*
 * XREFs of ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180030444
 * Callers:
 *     ?_EvaluateRelativeInPlace@@YAJPEAGK@Z @ 0x1800303DC (-_EvaluateRelativeInPlace@@YAJPEAGK@Z.c)
 * Callees:
 *     ?_PathFindInSystem@@YAJPEBGPEAG_K@Z @ 0x1800141EC (-_PathFindInSystem@@YAJPEBGPEAG_K@Z.c)
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x180030370 (-_PathExeExists@@YAJPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800320D4 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x180032114 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _EvaluateRelative(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 v3; // r9
  unsigned int v5; // r8d
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  int v8; // eax
  signed int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+48h] [rbp-20h]
  __int64 v15; // [rsp+50h] [rbp-18h]

  v3 = -1LL;
  v11 = 0LL;
  v12 = -1;
  v14 = -1;
  v13 = 0LL;
  v15 = 0LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>((_DWORD)a1, (_DWORD)a2, (_DWORD)a1, v3) >= 0
    && CAppPathReader::PathToAppPath((CAppPathReader *)&v11, a2, v5) )
  {
    v8 = _PathExeExists(a2);
    goto LABEL_7;
  }
  if ( !(unsigned int)SHWindowsPolicy(&POLID_UsePathEnvVarForCommandTemplates) )
  {
    v8 = _PathFindInSystem(a1, a2, v6, v7);
LABEL_7:
    v9 = v8;
    goto LABEL_8;
  }
  v9 = StringCchCopyW(a2, 0x104uLL, a1);
  if ( v9 >= 0 )
    v9 = (unsigned int)PathFindOnPathExW(a2, 0LL, 63LL) == 0 ? 0x800401F5 : 0;
LABEL_8:
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v11);
  return (unsigned int)v9;
}
