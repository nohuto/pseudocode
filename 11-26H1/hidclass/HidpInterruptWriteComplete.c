/*
 * XREFs of HidpInterruptWriteComplete @ 0x18000FB20
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqdI @ 0x18000FD80 (WPP_RECORDER_AND_TRACE_SF_qdqqdI.c)
 *     HIDSM_AddEvent @ 0x1800114A0 (HIDSM_AddEvent.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001DD34 (TraceLoggingGetCollectionDescFailed.c)
 *     HidpDbgBreak @ 0x18001E874 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpInterruptWriteComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // r12
  KIRQL v10; // r14
  bool v11; // zf
  unsigned int i; // edx
  __int64 v13; // r8
  __int64 v14; // r10
  unsigned int v15; // r11d
  __int64 result; // rax

  v4 = *(_QWORD *)(a3 + 64);
  v6 = *(_DWORD *)(a2 + 48);
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    if ( *(_QWORD *)(v8 + 136) )
    {
      IoDecrementKeepAliveCount(*(_QWORD *)(v8 + 96));
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 144));
    }
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 112), 0);
  v9 = 0LL;
  *(_QWORD *)(a2 + 112) = 0LL;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 416));
  if ( *(int *)(v4 + 1892) <= 0 )
    HidpDbgBreak("Invalid InFlightIoCount");
  v11 = (*(_DWORD *)(v4 + 1892))-- == 1;
  if ( v11 && *(_BYTE *)(v4 + 1756) )
  {
    *(_BYTE *)(v4 + 1756) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 416), v10);
    HIDSM_AddEvent((PVOID)(v4 + 736));
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 416), v10);
  }
  HidpFdoReleasePoFxPowerReferenceWithTag(v4 + 32, 8);
  if ( v6 >= 0 )
  {
    v14 = *(_QWORD *)(v4 + 192);
    v15 = *(_DWORD *)(a3 + 8);
    if ( v14 )
    {
      for ( i = 0; i < *(_DWORD *)(v4 + 200); ++i )
      {
        v13 = v14 + 40LL * i;
        if ( *(unsigned __int8 *)(v13 + 4) == v15 )
        {
          if ( !v13 )
            break;
          v9 = *(unsigned __int16 *)(v13 + 22);
          goto LABEL_16;
        }
      }
    }
    TraceLoggingGetCollectionDescFailed(v4 + 32, v15);
LABEL_16:
    *(_QWORD *)(a2 + 56) = v9;
  }
  LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( (_BYTE)i || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qdqqdI(WPP_GLOBAL_Control->AttachedDevice, i, v13, *(_QWORD *)(v4 + 704));
  }
  result = (unsigned int)v6;
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  return result;
}
