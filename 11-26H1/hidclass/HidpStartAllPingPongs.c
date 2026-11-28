/*
 * XREFs of HidpStartAllPingPongs @ 0x1800104F4
 * Callers:
 *     HidpFdoPowerCompletion @ 0x180010120 (HidpFdoPowerCompletion.c)
 *     HidpFdoQueryDeviceRelations @ 0x18001A570 (HidpFdoQueryDeviceRelations.c)
 *     HidpFdoStartDevice @ 0x180042EF8 (HidpFdoStartDevice.c)
 * Callees:
 *     HidpSubmitInterruptRead @ 0x180003E00 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqds @ 0x18000FF70 (WPP_RECORDER_AND_TRACE_SF_qqds.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019690 (WPP_RECORDER_AND_TRACE_SF_qq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLd @ 0x180021F20 (WPP_RECORDER_AND_TRACE_SF_qLd.c)
 */

__int64 __fastcall HidpStartAllPingPongs(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v5; // ebp
  int v6; // edx
  char v7; // si
  PVOID v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 v13; // rdx
  unsigned int i; // r12d
  __int64 v15; // r13
  __int64 v16; // rax
  int v17; // edx
  int v18; // r8d
  int v19; // edx
  int v20; // r8d
  const char *v21; // r9
  char v22; // [rsp+90h] [rbp+8h] BYREF

  v2 = 0;
  v5 = 0;
  if ( *(_BYTE *)(a1 + 412) )
    return 0LL;
  v6 = *(_DWORD *)(a1 + 364);
  v7 = 1;
  if ( v6 != 1 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = v7;
      WPP_RECORDER_AND_TRACE_SF_qLd(
        WPP_GLOBAL_Control->AttachedDevice,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 688));
    }
    return 3221225860LL;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 280), 2, 1) != 1 )
    return 0LL;
  switch ( a2 )
  {
    case 0:
      _InterlockedExchange64((volatile __int64 *)(a1 + 2072), 0LL);
      _InterlockedExchange64((volatile __int64 *)(a1 + 2088), 0LL);
LABEL_60:
      _InterlockedExchange64((volatile __int64 *)(a1 + 2080), 0LL);
      break;
    case 1:
      _InterlockedExchange64((volatile __int64 *)(a1 + 2088), 0LL);
      break;
    case 2:
      goto LABEL_60;
  }
  v9 = *(PVOID *)(a1 + 152);
  if ( v9 )
  {
    if ( v9 != MmBadPointer )
    {
      v10 = *(_DWORD *)(a1 + 168);
      if ( v10 )
      {
        v11 = 0LL;
        v12 = v10;
        while ( 1 )
        {
          v13 = *(_QWORD *)(a1 + 152);
          if ( !a2 )
            break;
          if ( a2 == 1 )
          {
            _InterlockedExchange64((volatile __int64 *)(v11 + v13 + 400), 0LL);
          }
          else if ( a2 == 2 )
          {
            _InterlockedExchange64((volatile __int64 *)(v11 + v13 + 392), 0LL);
LABEL_45:
            _InterlockedExchange64((volatile __int64 *)(v11 + v13 + 408), 0LL);
          }
          v11 += 424LL;
          if ( !--v12 )
            goto LABEL_16;
        }
        _InterlockedExchange64((volatile __int64 *)(v11 + v13 + 384), 0LL);
        _InterlockedExchange64((volatile __int64 *)(v11 + v13 + 392), 0LL);
        _InterlockedExchange64((volatile __int64 *)(v11 + v13 + 400), 0LL);
        goto LABEL_45;
      }
    }
  }
LABEL_16:
  for ( i = 0; i < *(_DWORD *)(a1 + 232); ++i )
  {
    v15 = 224LL * i;
    v16 = *(_QWORD *)(a1 + 240);
    v22 = 0;
    if ( *(_DWORD *)(v16 + v15 + 60) )
    {
      *(_DWORD *)(v16 + v15 + 4) = 2;
      KeResetEvent((PRKEVENT)(v15 + *(_QWORD *)(a1 + 240) + 56LL));
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
        || (LOBYTE(v17) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
      {
        LOBYTE(v17) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (LOBYTE(v18) = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
      {
        LOBYTE(v18) = 0;
      }
      if ( (_BYTE)v17 || (_BYTE)v18 )
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          v17,
          v18,
          *(_QWORD *)(a1 + 688),
          5,
          5,
          36,
          (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
          *(_QWORD *)a1,
          *(_QWORD *)(*(_QWORD *)(a1 + 240) + v15 + 8));
      v5 = HidpSubmitInterruptRead((volatile signed __int32 *)a1, v15 + *(_QWORD *)(a1 + 240), &v22);
      if ( v5 < 0 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
          || (LOBYTE(v19) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
        {
          LOBYTE(v19) = 0;
        }
        if ( (_BYTE)v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v21 = "TRUE";
          if ( !v22 )
            v21 = "FALSE";
          LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qqds(
            WPP_GLOBAL_Control->AttachedDevice,
            v19,
            v20,
            *(_QWORD *)(a1 + 688),
            3,
            5,
            37,
            (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
            *(_QWORD *)a1,
            *(_QWORD *)(*(_QWORD *)(a1 + 240) + v15 + 8),
            v5,
            (__int64)v21);
        }
        if ( !v22 )
          break;
        v5 = 0;
      }
    }
  }
  if ( v5 != 259 )
    return (unsigned int)v5;
  return v2;
}
