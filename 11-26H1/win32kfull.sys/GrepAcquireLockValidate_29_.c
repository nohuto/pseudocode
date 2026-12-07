/*
 * XREFs of ??$GrepAcquireLockValidate@$0BN@@@YAXXZ
 * Callers:
 *     ??0?$SEMOBJ@$0BN@@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void GrepAcquireLockValidate<29>()
{
  struct _GRETHREAD *v0; // rax
  unsigned __int64 v1; // r8
  struct _GRETHREAD *v2; // rbx
  __int64 v3; // r9
  int v4; // edx
  int v5; // eax

  v0 = GreGetCurrentThreadCrossSessionCheck();
  v1 = 0LL;
  v2 = v0;
  if ( v0 )
  {
    v3 = *(_QWORD *)v0;
    if ( (*(_QWORD *)v0 & 0xFFFFFFDFE0000000uLL) != 0 && (*(_QWORD *)v0 & 0x20000000LL) == 0 )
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
      if ( v5 > 29 && v5 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(0xFFFFFFDFFFFFFFFFuLL, (unsigned int)v5);
      }
    }
    *(_QWORD *)v2 |= 0x20000000uLL;
  }
}
