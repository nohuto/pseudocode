/*
 * XREFs of HidpSubmitInterruptRead @ 0x180003E00
 * Callers:
 *     HidpPingpongBackoffTimerDpc @ 0x180001F50 (HidpPingpongBackoffTimerDpc.c)
 *     HidpInterruptReadComplete @ 0x180002310 (HidpInterruptReadComplete.c)
 *     HidpStartAllPingPongs @ 0x1800104F4 (HidpStartAllPingPongs.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x180001E2C (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004800 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcd @ 0x180016DD8 (WPP_RECORDER_AND_TRACE_SF_qqcd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019690 (WPP_RECORDER_AND_TRACE_SF_qq.c)
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall HidpSubmitInterruptRead(volatile signed __int32 *a1, __int64 a2, _BYTE *a3)
{
  ULONG_PTR v3; // rbp
  _BYTE *v4; // r13
  unsigned int v5; // edi
  __int64 v6; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  int v11; // r8d
  __int64 v12; // rcx
  unsigned __int8 *v13; // rax
  __int64 v14; // r12
  __int64 v15; // r14
  int v16; // edx
  int v17; // r8d
  char v19; // dl
  char v20; // r8
  char v21; // dl
  __int64 v22; // [rsp+50h] [rbp-38h]

  v3 = *(_QWORD *)(a2 + 8);
  v4 = a3;
  v5 = 0;
  v6 = a2;
  *a3 = 0;
  while ( (v5 & 0x80000000) == 0 )
  {
    if ( (unsigned int)(_InterlockedCompareExchange(a1 + 452, 0, 0) - 12) > 2
      && ((a1[442] & 4) == 0 || *((int *)a1 + 86) > 1) )
    {
      HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 4LL, 0LL, &WPP_RECORDER_INITIALIZED);
      HidpFdoReleasePoFxPowerReferenceWithTag(a1, 4LL, 0LL);
    }
    _InterlockedExchange((volatile __int32 *)(v6 + 4), 1);
    v8 = *(_QWORD *)(v3 + 184);
    *(_BYTE *)(v3 + 68) = 0;
    *(_DWORD *)(v3 + 48) = -1073741637;
    *(_BYTE *)(v8 - 72) = 15;
    *(_DWORD *)(v8 - 48) = 720907;
    *(_DWORD *)(v8 - 64) = *((_DWORD *)a1 + 57);
    *(_DWORD *)(v8 - 56) = 0;
    v9 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v9 - 16) = HidpInterruptReadComplete;
    *(_QWORD *)(v9 - 8) = a1;
    *(_BYTE *)(v9 - 69) = -32;
    KeResetEvent((PRKEVENT)(v6 + 32));
    if ( *(_DWORD *)(v6 + 24) )
    {
      LOBYTE(v10) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( (_BYTE)v10 || (_BYTE)v11 )
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          v10,
          v11,
          *((_QWORD *)a1 + 86),
          5,
          5,
          12,
          (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
          *(_QWORD *)a1,
          v3);
      KeSetEvent((PRKEVENT)(v6 + 32), 0, 0);
      KeSetEvent((PRKEVENT)(v6 + 56), 0, 0);
      return (unsigned int)-1073741536;
    }
    LOBYTE(v10) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)v10 || (_BYTE)v11 )
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->AttachedDevice,
        v10,
        v11,
        *((_QWORD *)a1 + 86),
        5,
        5,
        13,
        (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
        *(_QWORD *)a1,
        v3);
    v12 = *(_QWORD *)a1;
    if ( (char)--*(_BYTE *)(v3 + 67) <= 0 )
      KeBugCheckEx(0x35u, v3, 0LL, 0LL, 0LL);
    *(_QWORD *)(v3 + 184) -= 72LL;
    v13 = *(unsigned __int8 **)(v3 + 184);
    v14 = *v13;
    *((_QWORD *)v13 + 5) = v12;
    v15 = *(_QWORD *)(v12 + 64);
    v5 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v15 + 40) + 8 * v14 + 32))(v12, v3);
    if ( *(_BYTE *)(v15 + 24) )
      v15 = *(_QWORD *)(v15 + 96);
    LOBYTE(v16) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)v16 || (_BYTE)v17 )
      WPP_RECORDER_AND_TRACE_SF_qqcd(
        WPP_GLOBAL_Control->AttachedDevice,
        v16,
        v17,
        *(_QWORD *)(v15 + 704),
        5,
        4,
        10,
        (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
        *(_QWORD *)(v15 + 32),
        v3,
        v14,
        v5);
    KeSetEvent((PRKEVENT)(v6 + 32), 0, 0);
    *v4 = 1;
    if ( _InterlockedExchange((volatile __int32 *)(v6 + 4), 2) != 3 )
    {
      LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( (_BYTE)a2 || (_BYTE)a3 )
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          a2,
          (_DWORD)a3,
          *((_QWORD *)a1 + 86),
          5,
          5,
          14,
          (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
          *(_QWORD *)a1,
          v3);
      return v5;
    }
    v5 = *(_DWORD *)(v3 + 48);
    v19 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( v19 || v20 )
    {
      LODWORD(v22) = *(_DWORD *)(v3 + 48);
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v19,
        v20,
        *((_QWORD *)a1 + 86),
        5u,
        5u,
        0xFu,
        (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
        *(_QWORD *)a1,
        v3,
        v22);
    }
  }
  if ( *(_DWORD *)(v6 + 24) )
  {
    LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)a2 || (_BYTE)a3 )
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->AttachedDevice,
        a2,
        (_DWORD)a3,
        *((_QWORD *)a1 + 86),
        5,
        5,
        16,
        (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
        *(_QWORD *)a1,
        v3);
    goto LABEL_112;
  }
  if ( v5 == -1073741438 && (a1[439] & 0x100) != 0 )
  {
    v21 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v22) = -1073741438;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v21,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *((_QWORD *)a1 + 86),
        3u,
        5u,
        0x11u,
        (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
        *(_QWORD *)a1,
        v3,
        v22);
    }
    KeSetEvent((PRKEVENT)(v6 + 32), 0, 0);
LABEL_112:
    KeSetEvent((PRKEVENT)(v6 + 56), 0, 0);
    return v5;
  }
  LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType);
  if ( (_BYTE)a2 || (_BYTE)a3 )
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->AttachedDevice,
      a2,
      (_DWORD)a3,
      *((_QWORD *)a1 + 86),
      5,
      5,
      18,
      (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
      *(_QWORD *)a1,
      v3);
  KeSetTimer((PKTIMER)(v6 + 88), *(LARGE_INTEGER *)(v6 + 216), (PKDPC)(v6 + 152));
  return v5;
}
