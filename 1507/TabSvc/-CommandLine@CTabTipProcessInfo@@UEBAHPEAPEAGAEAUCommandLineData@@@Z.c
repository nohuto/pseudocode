/*
 * XREFs of ?CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x1800024F0
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001B40 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTabTipProcessInfo::CommandLine(
        CTabTipProcessInfo *this,
        unsigned __int16 **a2,
        struct CommandLineData *a3)
{
  return CTabTipProcessInfo::_PrepareCommandLine(this, a2, a3);
}
