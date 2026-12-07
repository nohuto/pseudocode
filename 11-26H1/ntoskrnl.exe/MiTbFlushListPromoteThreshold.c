/*
 * XREFs of MiTbFlushListPromoteThreshold
 * Callers:
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiFlushTbNowToAvoidOverflow
 *     MiReleasePteMappings
 * Callees:
 *     <none>
 */

__int64 __fastcall MiTbFlushListPromoteThreshold(__int64 a1)
{
  _KPROCESS *Process; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    return -1LL;
  }
  if ( *(_DWORD *)(a1 + 8) == 1
    && ((Process = KeGetCurrentThread()->ApcState.Process, Process[3].ProcessListEntry.Blink)
     || (Process->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL) != 0) )
  {
    return -1LL;
  }
  else
  {
    return qword_140E2DB50;
  }
}
