/*
 * XREFs of ?_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x18057C8C0
 * Callers:
 *     _ShellExecuteRunApp @ 0x18057C9AC (_ShellExecuteRunApp.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ThunkStrToAnsi@@YAPEADPEBGPEADI@Z @ 0x1800BE624 (-ThunkStrToAnsi@@YAPEADPEBGPEADI@Z.c)
 */

__int64 __fastcall _ThunkICIX(struct _CMINVOKECOMMANDINFOEX *a1, void **a2)
{
  __int64 v4; // rbp
  int v5; // r14d
  unsigned __int64 v6; // rcx
  int v7; // edi
  char *v8; // rbx
  char *v9; // rax
  const unsigned __int16 *lpDirectoryW; // rcx

  *a2 = 0LL;
  v4 = (unsigned int)WideCharToMultiByte(0, 0, a1->lpParametersW, -1, 0LL, 0, 0LL, 0LL);
  v5 = WideCharToMultiByte(0, 0, a1->lpDirectoryW, -1, 0LL, 0, 0LL, 0LL);
  v6 = (unsigned int)(v5 + v4);
  if ( (unsigned int)v6 < (unsigned int)v4 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v7 = 0;
    if ( (_DWORD)v6 )
    {
      v7 = CTLocalAllocPolicy::Alloc((void *)v6, 64, (unsigned int)v6, a2);
      if ( v7 >= 0 )
      {
        v8 = (char *)*a2;
        v9 = ThunkStrToAnsi(a1->lpParametersW, v8, v4);
        lpDirectoryW = a1->lpDirectoryW;
        a1->lpParameters = v9;
        a1->lpDirectory = ThunkStrToAnsi(lpDirectoryW, &v8[v4], v5);
      }
    }
  }
  return (unsigned int)v7;
}
