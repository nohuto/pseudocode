/*
 * XREFs of ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x1800B5CF0
 * Callers:
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x1800B5C58 (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x180217264 (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall _CopyExe(char *psz, __int64 a2, char *a3, unsigned __int64 a4)
{
  int v5; // ebx

  v5 = StringCchCopyNW(psz, 260LL, a3, a4);
  if ( v5 >= 0 )
    StrTrimW((PWSTR)psz, L" \t");
  return (unsigned int)v5;
}
