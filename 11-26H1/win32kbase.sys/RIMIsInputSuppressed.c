/*
 * XREFs of RIMIsInputSuppressed
 * Callers:
 *     rimApplyPointerDevicePolicies
 *     rimProcessDeviceBufferAndStartRead
 *     rimSignalReadComplete
 * Callees:
 *     RIMIsTouchPointerDevice
 *     RIMIsWakeCapableDevice
 */

__int64 __fastcall RIMIsInputSuppressed(__int64 a1)
{
  int v1; // eax
  unsigned int v3; // ebx
  LARGE_INTEGER v4; // rsi
  unsigned __int64 v5; // rcx

  v1 = *(_DWORD *)(a1 + 1328);
  if ( v1 == 1 )
  {
    return 1;
  }
  v3 = 0;
  if ( v1 != 2 )
  {
    return v3;
  }
  v4 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *(_QWORD *)(a1 + 1336));
  if ( !(unsigned int)RIMIsWakeCapableDevice(a1) )
  {
    return 1;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0x80u) != 0 && (unsigned int)RIMIsTouchPointerDevice(*(_QWORD *)(a1 + 480)) )
  {
    v5 = 3000 * gliQpcFreq.QuadPart;
  }
  else
  {
    v5 = 1000 * gliQpcFreq.QuadPart;
  }
  LOBYTE(v3) = v4.QuadPart < v5 / 0x3E8;
  return v3;
}
