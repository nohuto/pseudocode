/*
 * XREFs of ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x1802028F0
 * Callers:
 *     ShellExecuteExA @ 0x180203170 (ShellExecuteExA.c)
 *     WOWShellExecute @ 0x180203250 (WOWShellExecute.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ConvertStrings @ 0x1801ED4C8 (ConvertStrings.c)
 *     ?_ThunkClass@@YA_NK@Z @ 0x180202EBC (-_ThunkClass@@YA_NK@Z.c)
 */

__int64 __fastcall CSEIThunkW::Thunk(CSEIThunkW *this, const struct _SHELLEXECUTEINFOA *a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // ebp
  int v6; // ebx
  int v7; // r15d
  LPWSTR *v8; // rbx
  int cchWideChar; // r14d
  __int64 v10; // rcx

  *(_DWORD *)this = 112;
  *((_DWORD *)this + 1) = a2->fMask;
  *((_QWORD *)this + 1) = a2->hwnd;
  *((_DWORD *)this + 12) = a2->nShow;
  if ( (a2->fMask & 3) == 3 )
    *((_QWORD *)this + 10) = a2->hkeyClass;
  if ( (a2->fMask & 4) != 0 )
    *((_QWORD *)this + 8) = a2->lpIDList;
  if ( (a2->fMask & 0x20) != 0 )
    *((_DWORD *)this + 22) = a2->dwHotKey;
  if ( (a2->fMask & 0x200000) != 0 )
    *((_QWORD *)this + 12) = a2->hIcon;
  _ThunkClass(a2->fMask);
  v4 = ConvertStrings(5u);
  v5 = 0;
  *((_QWORD *)this + 14) = v4;
  if ( v4 )
  {
    v5 = 1;
    *((_QWORD *)this + 2) = *v4;
    *((_QWORD *)this + 3) = v4[1];
    *((_QWORD *)this + 4) = v4[2];
    *((_QWORD *)this + 5) = v4[3];
    *((_QWORD *)this + 9) = v4[4];
    *((_QWORD *)this + 7) = v4[5];
    if ( (a2->fMask & 0x400000) != 0 )
    {
      v6 = lstrlenA(a2->lpFile) + 1;
      v7 = v6 + lstrlenA(&a2->lpFile[v6]);
      v8 = (LPWSTR *)((char *)this + 120);
      cchWideChar = MultiByteToWideChar(0, 0, a2->lpFile, v7 + 1, 0LL, 0) + 1;
      if ( (int)_AllocArray<unsigned short,CTLocalAllocPolicy>(v10, 64, cchWideChar, (_QWORD *)this + 15) < 0 )
      {
        return 0;
      }
      else
      {
        MultiByteToWideChar(0, 0, a2->lpFile, v7 + 1, *v8, cchWideChar);
        *((_QWORD *)this + 3) = *v8;
      }
    }
  }
  return v5;
}
