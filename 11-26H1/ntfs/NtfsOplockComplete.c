/*
 * XREFs of NtfsOplockComplete @ 0x140258FD0
 * Callers:
 *     NtfsRenameOplockComplete @ 0x1400D3280 (NtfsRenameOplockComplete.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x140008D70 (NtfsAddToWorkqueInternal.c)
 */

void __fastcall NtfsOplockComplete(_QWORD *Context, _DWORD *Irp)
{
  unsigned int v2; // ebx
  char v5; // al
  __int64 v6; // rax
  __int64 v7; // rsi
  struct _KEVENT *v8; // rsi
  _DWORD *v9; // rcx

  v2 = Irp[12];
  Context[2] |= 8uLL;
  v5 = *((_BYTE *)Context + 32);
  if ( v5 )
  {
    if ( v5 == 4 )
    {
      v9 = (_DWORD *)Context[26];
      if ( !v9 || (*v9 & 8) == 0 )
        goto LABEL_22;
      *((_DWORD *)Context + 1) |= 0x400u;
      v8 = (struct _KEVENT *)(v9 + 2);
    }
    else
    {
      if ( v5 != 18 )
        goto LABEL_22;
      v8 = (struct _KEVENT *)Context[27];
      *((_DWORD *)Context + 1) |= 0x400u;
    }
  }
  else
  {
    v6 = Context[26];
    if ( !v6 )
      goto LABEL_22;
    v7 = *(_QWORD *)(v6 + 56);
    if ( !v7 )
      goto LABEL_22;
    v8 = (struct _KEVENT *)(v7 + 8);
  }
  if ( v8 )
  {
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
      NtfsStatusTraceAndDebugInternal((__int64)Context, v2, 0x25008Au);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v2, 0, (v2 & 0x80000000) == 0);
    KeSetEvent(v8, 0, 0);
    return;
  }
LABEL_22:
  if ( v2 )
  {
    if ( NtfsStatusDebugFlags
      && (((v2 - 294) & 0xFFFFFFFA) != 0 || v2 == 295)
      && v2 < 0xFFFFFFED
      && v2 != -1073741608
      && v2 != -1073741802
      && v2 != -1073741807
      && v2 + 2147483643 > 1
      && v2 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, v2, 0x2500A1u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v2, Irp != 0LL, (v2 & 0x80000000) == 0);
  }
  else
  {
    NtfsAddToWorkqueInternal((__int64)Context, (__int64)Irp, 0, 1);
  }
}
