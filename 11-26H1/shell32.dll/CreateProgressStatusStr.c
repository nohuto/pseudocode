/*
 * XREFs of ?CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ShellConstructMessageStringW
 */

void __fastcall CreateProgressStatusStr(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  const WCHAR *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  WCHAR *v6; // rbx

  *a2 = 0LL;
  v3 = (const WCHAR *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x1753, a1);
  v6 = (WCHAR *)v3;
  if ( v3 )
  {
    _AllocString<CTCoAllocPolicy>(v5, v4, v3, a2);
    LocalFree(v6);
  }
}
