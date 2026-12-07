/*
 * XREFs of PnprGetMillisecondCounter
 * Callers:
 *     PnpReplacePartitionUnit
 *     PnprMirrorPhysicalMemory
 *     PnprQuiesceDevices
 *     PnprQuiesceProcessors
 *     PnprSwapFinalize
 *     PnprWakeDevices
 *     PnprWakeProcessors
 * Callees:
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall PnprGetMillisecondCounter(char a1)
{
  __int128 v2; // rtt
  LONGLONG v3; // rcx
  __int64 result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp+10h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v2 = 1000LL * *(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency);
  v3 = v2 / PerformanceFrequency.QuadPart;
  if ( a1 )
  {
    result = 0LL;
  }
  else
  {
    result = (unsigned int)(v3 + dword_140E66714 - dword_140E66710);
  }
  dword_140E66714 = result;
  dword_140E66710 = v3;
  return result;
}
