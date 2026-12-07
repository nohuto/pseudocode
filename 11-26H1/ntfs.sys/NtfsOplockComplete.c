/*
 * XREFs of NtfsOplockComplete
 * Callers:
 *     NtfsRenameOplockComplete
 * Callees:
 *     NtfsAddToWorkqueInternal
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsOplockComplete(_QWORD *a1, __int64 a2)
{
  NTSTATUS v2; // ebx
  char v5; // al
  __int64 v6; // rax
  __int64 v7; // rsi
  _KEVENT *v8; // rsi
  _DWORD *v9; // rcx

  v2 = *(_DWORD *)(a2 + 48);
  a1[2] |= 8uLL;
  v5 = *((_BYTE *)a1 + 32);
  if ( v5 )
  {
    if ( v5 == 4 )
    {
      v9 = (_DWORD *)a1[26];
      if ( !v9 || (*v9 & 8) == 0 )
      {
        goto LABEL_22;
      }
      *((_DWORD *)a1 + 1) |= 0x400u;
      v8 = (_KEVENT *)(v9 + 2);
    }
    else
    {
      if ( v5 != 18 )
      {
        goto LABEL_22;
      }
      v8 = (_KEVENT *)a1[27];
      *((_DWORD *)a1 + 1) |= 0x400u;
    }
  }
  else
  {
    v6 = a1[26];
    if ( !v6 )
    {
      goto LABEL_22;
    }
    v7 = *(_QWORD *)(v6 + 56);
    if ( !v7 )
    {
      goto LABEL_22;
    }
    v8 = (_KEVENT *)(v7 + 8);
  }
  if ( v8 )
  {
    if ( NtfsStatusDebugFlags
      && v2
      && v2 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
      && (unsigned int)(v2 - 298) > 1
      && (unsigned int)v2 < 0xFFFFFFED
      && v2 != STATUS_CANT_WAIT
      && v2 != STATUS_MORE_PROCESSING_REQUIRED
      && v2 != STATUS_END_OF_FILE
      && (unsigned int)(v2 + 2147483643) > 1
      && v2 != STATUS_PENDING )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v2, 0x25008Au);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, v2, 0, v2 >= 0);
    KeSetEvent(v8, 0, 0);
    return;
  }
LABEL_22:
  if ( v2 )
  {
    if ( NtfsStatusDebugFlags
      && (((v2 - 294) & 0xFFFFFFFA) != 0 || v2 == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
      && (unsigned int)v2 < 0xFFFFFFED
      && v2 != STATUS_CANT_WAIT
      && v2 != STATUS_MORE_PROCESSING_REQUIRED
      && v2 != STATUS_END_OF_FILE
      && (unsigned int)(v2 + 2147483643) > 1
      && v2 != STATUS_PENDING )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v2, 0x2500A1u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v2, a2 != 0, v2 >= 0);
  }
  else
  {
    NtfsAddToWorkqueInternal((__int64)a1, a2, 0, 1);
  }
}
