/*
 * XREFs of NtfsSetInformationOplockComplete @ 0x1C0037A40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsSetInformationOplockComplete(_DWORD *Context, _DWORD *Irp)
{
  NTSTATUS v2; // esi
  int v3; // edi
  struct _KEVENT *v5; // rbp
  bool v6; // sf

  v2 = Irp[12];
  v3 = 0;
  Context[3] |= 8u;
  Context[1] |= 0x400u;
  v5 = (struct _KEVENT *)*((_QWORD *)Context + 22);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    goto LABEL_4;
  v6 = v2 < 0;
  if ( v2 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)Context, v2, 985326);
LABEL_4:
    v6 = v2 < 0;
  }
  LOBYTE(v3) = !v6;
  NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v2, 0, v3);
  KeSetEvent(v5, 0, 0);
}
