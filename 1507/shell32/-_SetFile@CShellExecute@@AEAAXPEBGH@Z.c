/*
 * XREFs of ?_SetFile@CShellExecute@@AEAAXPEBGH@Z @ 0x18006E3D8
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18006D50C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DoEnvironmentSubstW @ 0x1800AA9E0 (DoEnvironmentSubstW.c)
 */

void __fastcall CShellExecute::_SetFile(CShellExecute *this, char *a2, int a3)
{
  WCHAR *v6; // rsi
  const WCHAR *v7; // rdi
  int v8; // eax
  __int64 v9; // rbx
  LPWSTR i; // rbx
  int v11; // eax
  char *v12; // r8
  char *v13; // rcx
  LPWSTR v14; // rax

  if ( !a2 || !*(_WORD *)a2 )
  {
    if ( *((_QWORD *)this + 9) )
      goto LABEL_9;
    v12 = (char *)this + 744;
    v13 = (char *)this + 1264;
LABEL_24:
    StringCchCopyW(v13, 2084LL, v12);
    goto LABEL_9;
  }
  v6 = (WCHAR *)((char *)this + 1264);
  StringCchCopyW((char *)this + 1264, 2084LL, a2);
  if ( !*((_DWORD *)this + 45) && (UrlIsW((PCWSTR)a2, URLIS_URL) || *v6 == 58 && v6[1] == 58 && v6[2] == 123) )
  {
    *((_DWORD *)this + 47) = 1;
    *((_DWORD *)this + 46) = 1;
  }
  if ( (*((_DWORD *)this + 44) & 0x200) != 0 )
    DoEnvironmentSubstW(v6, 0x824u);
  if ( a3 )
  {
    v11 = lstrlenW((LPCWSTR)a2);
    v13 = (char *)this + 5432;
    v12 = &a2[2 * v11 + 2];
    goto LABEL_24;
  }
LABEL_9:
  v7 = (const WCHAR *)((char *)this + 1264);
  PathUnquoteSpacesW((LPWSTR)this + 632);
  v8 = lstrlenW((LPCWSTR)this + 632);
  v9 = v8;
  if ( v8 > 3 && (PathGetDriveNumberW(v7) != -1 || PathIsUNCW(v7)) )
  {
    for ( i = (LPWSTR)&v7[v9 - 1]; *i == 46; i = CharPrevW(v7, i) )
      ;
    if ( *i == 47 )
    {
      v14 = CharPrevW(v7, i);
      if ( i[1] != 46 && *v14 != 92 && *v14 != 47 )
        *i = 0;
    }
    else if ( i[1] == 46 )
    {
      i[1] = 0;
    }
  }
}
