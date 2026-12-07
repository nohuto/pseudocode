/*
 * XREFs of WheaRemoveErrorSource
 * Callers:
 *     WheaRemoveErrorSourceDeviceDriver
 *     WheaUnregisterErrorSourceOverride
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeDelayExecutionThread
 *     memset_0
 *     WheaLogInternalEvent
 *     WheapCallErrorSourceUninitialize
 *     WheapGetErrorSource
 *     WheapIsErrorSourceTypeAddable
 */

void WheaRemoveErrorSource(ULONG ErrorSourceId)
{
  __int64 *ErrorSource; // rax
  __int64 v3; // rbx
  _OWORD *v4; // rdx
  __int64 v5; // rcx
  char *v6; // rax
  __int128 v7; // xmm1
  int v8; // eax
  void *v9; // rcx
  int v10; // edi
  LARGE_INTEGER Interval; // [rsp+20h] [rbp-E0h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+30h] [rbp-D0h] BYREF
  char v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+98h] [rbp-68h]
  __int64 v15; // [rsp+A0h] [rbp-60h]
  __int64 v16; // [rsp+A8h] [rbp-58h]
  __int64 v17; // [rsp+B0h] [rbp-50h]
  __int64 v18; // [rsp+E0h] [rbp-20h]
  int v19; // [rsp+41Ch] [rbp+31Ch]
  char v20; // [rsp+420h] [rbp+320h]

  memset_0(&Entry, 0, 0x3F1uLL);
  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, ErrorSourceId);
  v3 = (__int64)ErrorSource;
  if ( ErrorSource
    && WheapIsErrorSourceTypeAddable((__int64)(ErrorSource + 12), (__int64)(ErrorSource + 12))
    && (unsigned int)(*(_DWORD *)(v3 + 108) - 3) > 1 )
  {
    v5 = 7LL;
    Interval.QuadPart = -1000LL;
    v6 = &v13;
    do
    {
      *(_OWORD *)v6 = *v4;
      *((_OWORD *)v6 + 1) = v4[1];
      *((_OWORD *)v6 + 2) = v4[2];
      *((_OWORD *)v6 + 3) = v4[3];
      *((_OWORD *)v6 + 4) = v4[4];
      *((_OWORD *)v6 + 5) = v4[5];
      *((_OWORD *)v6 + 6) = v4[6];
      v7 = v4[7];
      v4 += 8;
      *((_OWORD *)v6 + 7) = v7;
      v6 += 128;
      --v5;
    }
    while ( v5 );
    *(_OWORD *)v6 = *v4;
    *((_OWORD *)v6 + 1) = v4[1];
    *((_OWORD *)v6 + 2) = v4[2];
    *((_OWORD *)v6 + 3) = v4[3];
    *(_OWORD *)(v6 + 60) = *(_OWORD *)((char *)v4 + 60);
    *(_DWORD *)(v3 + 108) = 4;
    while ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 92), -1, 0) > 0 )
    {
      KeDelayExecutionThread(0, 0, &Interval);
    }
    v8 = WheapCallErrorSourceUninitialize(v3);
    v9 = *(void **)(v3 + 48);
    v10 = v8;
    *(_DWORD *)(v3 + 108) = 3;
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 'aehW');
      *(_QWORD *)(v3 + 48) = 0LL;
    }
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    *(_QWORD *)&Entry.Header.Length = 1009LL;
    Entry.Header.Id = WheaEventLogEntryIdAddRemoveErrorSource;
    Entry.Header.OwnerTag = 1280201291;
    Entry.Header.Flags.AsULONG = 2;
    Entry.Header.PayloadLength = 977;
    if ( *(_DWORD *)(v3 + 104) == 16 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v14 = 0LL;
      v18 = 0LL;
    }
    v19 = v10;
    v20 = 1;
    WheaLogInternalEvent(&Entry);
  }
}
