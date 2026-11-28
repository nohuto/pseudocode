/*
 * XREFs of ?GetIcon@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1805238B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     s_GetShellItemIcon @ 0x180525008 (s_GetShellItemIcon.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIncludeInLibraryCommand::GetIcon(
        CIncludeInLibraryCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // rcx
  int ShellItemIcon; // edi
  __int64 v7; // rcx
  unsigned __int16 *v8; // rbx
  unsigned __int16 *v9; // rax
  int v11; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  ShellItemIcon = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, 1, 0x118uLL, &pv);
  if ( ShellItemIcon < 0 )
    goto LABEL_6;
  v7 = *((_QWORD *)this + 2);
  if ( v7 )
  {
    ShellItemIcon = s_GetShellItemIcon(v7, a3);
LABEL_6:
    v8 = (unsigned __int16 *)pv;
    goto LABEL_7;
  }
  v11 = -1001;
  v8 = (unsigned __int16 *)pv;
  ShellItemIcon = StringCchPrintfW(
                    (unsigned __int16 *)pv,
                    0x118uLL,
                    L"%s,%d",
                    L"%SystemRoot%\\System32\\imageres.dll",
                    v11);
  if ( ShellItemIcon >= 0 )
  {
    v9 = v8;
    v8 = 0LL;
    *a3 = v9;
  }
LABEL_7:
  CoTaskMemFree(v8);
  return (unsigned int)ShellItemIcon;
}
