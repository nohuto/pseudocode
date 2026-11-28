/*
 * XREFs of ?_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x180002410
 * Callers:
 *     ?CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x1800024F0 (-CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180002500 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000B020 (--_U@YAPEAX_K@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000B02C (--_V@YAXPEAX@Z.c)
 */

__int64 __fastcall CTabTipProcessInfo::_PrepareCommandLine(
        CTabTipProcessInfo *this,
        unsigned __int16 **a2,
        struct CommandLineData *a3)
{
  int v5; // eax
  unsigned __int64 v6; // rsi
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // r10
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rax

  if ( !a2 )
    return 0LL;
  v5 = 87;
  if ( *((_DWORD *)a3 + 4) )
    v5 = 100;
  if ( *((_DWORD *)a3 + 5) )
    v5 += 13;
  v6 = v5;
  v7 = (unsigned __int16 *)operator new[](saturated_mul(v5, 2uLL));
  *a2 = v7;
  v8 = v7;
  if ( v7 )
  {
    v9 = (const wchar_t *)&Data;
    if ( *((_DWORD *)a3 + 5) )
      v10 = L"/SeekDesktop:";
    else
      v10 = (const wchar_t *)&Data;
    if ( *((_DWORD *)a3 + 4) )
      v9 = L"/ManualLaunch";
    if ( !(unsigned int)StringCchPrintfW(v8, v6, L"/QuitInfo:%p;%p; %s %s", *(_QWORD *)a3, *((_QWORD *)a3 + 1), v9, v10) )
      return 1LL;
    operator delete[](*a2);
    *a2 = 0LL;
  }
  return 0LL;
}
