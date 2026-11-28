/*
 * XREFs of ?_CheckForRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x18014C790
 * Callers:
 *     ?_Resolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18014C890 (-_Resolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800320D4 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x180032114 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathResolve @ 0x18014C9D0 (PathResolve.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::_CheckForRegisteredProgram(CShellExecute *this)
{
  unsigned int v1; // ebx
  WCHAR *v2; // rsi
  unsigned __int64 v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-48h]
  HKEY v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+48h] [rbp-20h]
  char *v13; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (WCHAR *)((char *)this + 1264);
  v9 = 0LL;
  v3 = -1LL;
  v10 = -1;
  v11 = 0LL;
  v12 = -1;
  v13 = 0LL;
  if ( PathFindFileNameW((LPCWSTR)this + 632) == (LPWSTR)((char *)this + 1264) )
  {
    do
      ++v3;
    while ( v2[v3] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, v2, v3, v8, &v13) >= 0
      && (unsigned int)CAppPathReader::PathToAppPath(&v9, (unsigned __int16 *)this + 112)
      && PathResolve((PWSTR)this + 112, 0LL, 3u)
      && !PathIsDirectoryW((LPCWSTR)this + 112)
      && (int)StringCchCopyW((char *)v2, 2084LL, (char *)this + 224) >= 0 )
    {
      v1 = 1;
    }
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v9);
  return v1;
}
