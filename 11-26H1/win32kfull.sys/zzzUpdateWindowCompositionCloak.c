/*
 * XREFs of ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 * Callers:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?UpdateWindowKeyWindowCloak@@YA_NPEAUtagDESKTOP@@W4CloakingOperation@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserSetWindowCompositionAttribute
 *     xxxSetWindowData
 * Callees:
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall zzzUpdateWindowCompositionCloak(const struct tagWND *a1, int a2, int a3)
{
  int v6; // edx
  unsigned int v7; // ebx

  if ( (unsigned int)(a3 - 1) > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 304);
  }
  v6 = (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 233LL) >> 4) & 2 | 1;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 233LL) & 0x40) == 0 )
  {
    v6 = (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 233LL) >> 4) & 2;
  }
  if ( a2 == 1 )
  {
    v7 = v6 & ~a3;
  }
  else
  {
    v7 = v6 | a3;
  }
  return zzzSetWindowCompositionCloak(a1, v7);
}
