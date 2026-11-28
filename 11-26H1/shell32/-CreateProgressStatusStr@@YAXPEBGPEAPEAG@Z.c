/*
 * XREFs of ?CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z @ 0x1804CD57C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804CD69C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 */

void __fastcall CreateProgressStatusStr(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  const WCHAR *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  WCHAR *v6; // rbx

  *a2 = 0LL;
  v3 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 5971LL, a1);
  v6 = (WCHAR *)v3;
  if ( v3 )
  {
    _AllocString<CTCoAllocPolicy>(v5, v4, v3, a2);
    LocalFree(v6);
  }
}
