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

__int64 __fastcall zzzUpdateWindowCompositionCloak(const struct tagWND *a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int v7; // edx
  unsigned int v8; // ebx

  v4 = a3;
  if ( (unsigned int)(a3 - 1) > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 304);
  }
  v7 = (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 233LL) >> 4) & 2 | 1;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 233LL) & 0x40) == 0 )
  {
    v7 = (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 233LL) >> 4) & 2;
  }
  if ( a2 == 1 )
  {
    v8 = v7 & ~v4;
  }
  else
  {
    v8 = v7 | v4;
  }
  return zzzSetWindowCompositionCloak(a1, v8, a3, a4);
}
