/*
 * XREFs of NtfsSetInformationOplockComplete @ 0x14026B060
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsSetInformationOplockComplete(_QWORD *Context, _DWORD *Irp)
{
  unsigned int v2; // ebx
  struct _KEVENT *v4; // rsi

  v2 = Irp[12];
  Context[2] |= 8uLL;
  *((_DWORD *)Context + 1) |= 0x400u;
  v4 = (struct _KEVENT *)Context[27];
  if ( NtfsStatusDebugFlags
    && v2
    && v2 != 294
    && v2 - 298 > 1
    && v2 < 0xFFFFFFED
    && v2 != -1073741608
    && v2 != -1073741802
    && v2 != -1073741807
    && v2 + 2147483643 > 1
    && v2 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)Context, v2, 0xF0DDCu);
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v2, 0, (v2 & 0x80000000) == 0);
  KeSetEvent(v4, 0, 0);
}
