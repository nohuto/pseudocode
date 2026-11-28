/*
 * XREFs of ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x18043F4DC
 * Callers:
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x18043D384 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18043F470 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180084260 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800D0510 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CMVPEditControl::_ReplaceSelInSnapshot(CMVPEditControl *this, const unsigned __int16 *a2)
{
  int v4; // eax
  const WCHAR *v5; // rcx
  int v6; // r13d
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  int v9; // esi
  STRSAFE_LPWSTR v10; // rdi
  int v11; // ebx
  const unsigned __int16 *v12; // r8
  wchar_t *v13; // rcx
  STRSAFE_LPWSTR v15; // [rsp+80h] [rbp+40h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+90h] [rbp+50h] BYREF
  __int64 v17; // [rsp+98h] [rbp+58h]

  v4 = lstrlenW(a2);
  v5 = (const WCHAR *)*((_QWORD *)this + 72);
  v6 = v4;
  v15 = 0LL;
  v7 = v4 + lstrlenW(v5) + 1;
  v9 = _AllocArray<unsigned short,CTCoAllocPolicy>(v8, 1, v7, (void **)&v15);
  if ( v9 >= 0 )
  {
    v10 = v15;
    v12 = (const unsigned __int16 *)*((_QWORD *)this + 72);
    v13 = v15;
    v17 = *((_QWORD *)this + 73);
    v11 = v17;
    pszDest = v15;
    v15 = (STRSAFE_LPWSTR)v7;
    StringCchCopyNExW(v13, v7, v12, (int)v17, &pszDest, (unsigned __int64 *)&v15, 0);
    StringCchCopyExW(pszDest, (size_t)v15, a2, &pszDest, (unsigned __int64 *)&v15, 0);
    StringCchCopyW(pszDest, (unsigned __int64)v15, (unsigned __int16 *)(*((_QWORD *)this + 72) + 2LL * SHIDWORD(v17)));
    CoTaskMemFree(*((LPVOID *)this + 72));
    *((_QWORD *)this + 72) = v10;
    *((_DWORD *)this + 146) = v11 + v6;
    *((_DWORD *)this + 147) = v11 + v6;
  }
  return (unsigned int)v9;
}
