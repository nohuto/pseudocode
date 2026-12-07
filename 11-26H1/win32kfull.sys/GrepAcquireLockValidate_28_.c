/*
 * XREFs of ??$GrepAcquireLockValidate@$0BM@@@YAXXZ
 * Callers:
 *     ??$GreAcquireSemaphore@$0BM@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void GrepAcquireLockValidate<28>()
{
  struct _GRETHREAD *v0; // rax
  unsigned __int64 v1; // rcx
  struct _GRETHREAD *v2; // rbx
  __int64 v3; // r8
  int v4; // edx
  int v5; // eax

  v0 = GreGetCurrentThreadCrossSessionCheck();
  v1 = 0LL;
  v2 = v0;
  if ( v0 )
  {
    v3 = *(_QWORD *)v0;
    if ( (*(_QWORD *)v0 & 0xFFFFFFDFF0000000uLL) != 0 && (v3 & 0x10000000) == 0 )
    {
      v4 = 38;
      do
      {
        v5 = v1;
        if ( ((1LL << v1) & 0xFFFFFFDFFFFFFFFFuLL & v3) == 0 )
        {
          v5 = v4;
        }
        ++v1;
        v4 = v5;
      }
      while ( v1 < 0x40 );
      if ( v5 > 28 && v5 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, (unsigned int)v5);
      }
    }
    *(_QWORD *)v2 |= 0x10000000uLL;
  }
}
