/*
 * XREFs of ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?SetStr@@YAHPEAPEAGPEBG@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
PWSTR __fastcall CAutoComplete::_QuickEnter(CAutoComplete *this, int a2)
{
  PWSTR *v4; // rdi
  PWSTR v5; // rbx
  PWSTR v6; // rbx
  __int64 v7; // rbx
  PWSTR v8; // rax
  const WCHAR *v9; // r14
  PWSTR v10; // rbx
  int v11; // eax
  PCWSTR v12; // rbx
  const WCHAR *v13; // rax
  const WCHAR *v14; // rsi
  unsigned __int16 *v15; // r8
  int v16; // eax
  PCWSTR pszSrch[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszFirst[64]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v21[4174]; // [rsp+C2h] [rbp-3Eh] BYREF

  v4 = (PWSTR *)((char *)this + 1152);
  if ( *((_QWORD *)this + 144) )
  {
    v20 = 0;
    memset_0(v21, 0, 0x1046uLL);
    if ( (int)SHRegGetStringEx(
                HKEY_CURRENT_USER,
                (const unsigned __int16 *)this + 300,
                L"QuickComplete",
                2u,
                pszFirst,
                0x40u) < 0 )
    {
      StringCchCopyW(pszFirst, 0x40uLL, (unsigned __int16 *)this + 40);
    }
    StrTrimW(*v4, L" ");
    if ( !StrStrIW(*v4, L"://") )
    {
      v5 = StrStrIW(pszFirst, L"://");
      if ( !v5 || !StrChrIW(*v4, 0x2Eu) || (int)StringCchCopyNW(&v20, 0x824uLL, pszFirst, v5 - pszFirst + 3) < 0 )
      {
        v6 = StrStrIW(pszFirst, L"%s");
        if ( v6 )
        {
          v7 = v6 - pszFirst;
          if ( StrCmpNIW(pszFirst, *v4, v7) )
          {
            StringCchCopyNW(&v20, 0x824uLL, pszFirst, (int)v7);
          }
        }
      }
    }
    StringCchCatW(&v20, 2084LL, *v4);
    v8 = StrStrIW(pszFirst, L"%s");
    if ( v8 )
    {
      v9 = v8 + 2;
      v10 = StrStrIW(*v4, v8 + 2);
      if ( !v10 || v10[lstrlenW(v9)] && v10[lstrlenW(v9)] != 92 && v10[lstrlenW(v9)] != 47 )
      {
        pszSrch[0] = 0LL;
        v11 = SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Internet Explorer\\Toolbar\\QuickComplete",
                L"ShiftQuickCompleteSuffix",
                2u,
                (void **)pszSrch);
        v12 = pszSrch[0];
        if ( v11 < 0
          || (v13 = StrStrIW(*v4, pszSrch[0]), (v14 = v13) == 0LL)
          || v13[lstrlenW(v13)] && v14[lstrlenW(v14)] != 92 && v14[lstrlenW(v14)] != 47 )
        {
          if ( a2 && v12 )
          {
            StringCchCatW(&v20, 2084LL, L".");
            v15 = (unsigned __int16 *)v12;
          }
          else
          {
            v15 = (unsigned __int16 *)v9;
          }
          StringCchCatW(&v20, 2084LL, v15);
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)pszSrch);
      }
    }
    if ( v20 )
    {
      SetStr(v4, &v20);
      if ( *v4 )
      {
        v16 = lstrlenW(*v4) + 1;
      }
      else
      {
        v16 = 0;
      }
      *((_DWORD *)this + 290) = v16;
    }
  }
  return *v4;
}
