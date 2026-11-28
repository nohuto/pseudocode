/*
 * XREFs of ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804DCE00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z @ 0x1804DF6F4 (-_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1804DF798 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 *     ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x1804DFC58 (-_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall DDE_AddItem(const unsigned __int16 *a1, unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v3; // edi
  int v7; // ebx
  unsigned int v8; // r12d
  const unsigned __int16 *v9; // r9
  const WCHAR *v10; // r8
  WCHAR *v11; // r15
  const WCHAR *v12; // rbx
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rdx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF

  v3 = *a2;
  v7 = -2147024809;
  _CheckForCurrentGroup(a3);
  if ( !v3 || v3 == 5 || v3 >= 0xB )
    return v7 >= 0;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a3 + 5) + 40LL))(*((_QWORD *)a3 + 5), 0LL);
  pv = 0LL;
  v8 = 7;
  if ( v3 < 2 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = &a1[a2[2]];
    if ( v3 >= 7 )
    {
      v10 = &a1[a2[7]];
      goto LABEL_9;
    }
  }
  v10 = 0LL;
LABEL_9:
  v7 = _DDE_EvaluateCommandLine(a3, &a1[a2[1]], v10, v9, (LPWSTR *)&pv);
  if ( !v7 )
  {
    v11 = 0LL;
    if ( v3 < 3 )
      v12 = &pszStart;
    else
      v12 = &a1[a2[3]];
    if ( *PathGetArgsW(v12) )
    {
      v11 = StrDupW(v12);
      v12 = v11;
      PathRemoveArgsW(v11);
    }
    if ( v3 < 4 )
      v13 = 0;
    else
      v13 = StrToIntW(&a1[a2[4]]);
    v14 = v13 - 666;
    if ( v13 < 0x29A )
      v14 = v13;
    (*(void (__fastcall **)(_QWORD, const WCHAR *, __int64))(**((_QWORD **)a3 + 5) + 136LL))(
      *((_QWORD *)a3 + 5),
      v12,
      v14);
    if ( v3 < 8 )
      v15 = 0LL;
    else
      v15 = (unsigned int)StrToIntW(&a1[a2[8]]);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a3 + 5) + 104LL))(*((_QWORD *)a3 + 5), v15);
    if ( v3 < 9 || !StrToIntW(&a1[a2[9]]) )
      v8 = 1;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a3 + 5) + 120LL))(*((_QWORD *)a3 + 5), v8);
    v16 = (const unsigned __int16 *)pv;
    *((_DWORD *)a3 + 8) = 1;
    v7 = _DDE_SaveLink(a3, v16);
    LocalFree(v11);
    CoTaskMemFree(pv);
  }
  return v7 >= 0;
}
