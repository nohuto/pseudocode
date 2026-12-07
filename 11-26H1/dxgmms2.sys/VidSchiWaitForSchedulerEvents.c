/*
 * XREFs of VidSchiWaitForSchedulerEvents
 * Callers:
 *     VidSchiScheduleCommandToRun
 * Callees:
 *     __security_check_cookie
 *     VidSchiAcceptsIncomingWork
 *     VidSchiCheckHwProgress
 *     VidSchiHandleControlEvent
 *     VidSchiIsFlipQueueBusy
 *     VidSchiProfilePerformanceTick
 *     VidSchIsTDRPending
 */

__int64 __fastcall VidSchiWaitForSchedulerEvents(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // r14d
  PRKEVENT v4; // rsi
  int v6; // eax
  char v7; // di
  char IsFlipQueueBusy; // r14
  LARGE_INTEGER *Timeout; // r8
  ULONG v10; // r10d
  __int64 v11; // r9
  __int64 v12; // rdx
  PRKEVENT v13; // rcx
  unsigned __int32 v14; // eax
  LARGE_INTEGER v15; // r9
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  unsigned int v18; // r10d
  unsigned int i; // ecx
  __int64 *v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // r8
  char v24[8]; // [rsp+40h] [rbp-29h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-19h] BYREF
  PRKEVENT Event[4]; // [rsp+58h] [rbp-11h]
  PVOID Object[2]; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v29; // [rsp+88h] [rbp+1Fh]

  Event[1] = (PRKEVENT)(a1 + 1464);
  Event[0] = (PRKEVENT)(a1 + 1520);
  Event[2] = (PRKEVENT)(a1 + 1632);
  while ( 1 )
  {
    v2 = 0;
    v3 = VidSchiAcceptsIncomingWork(a1) + 1;
    while ( v2 < v3 )
    {
      v4 = Event[v2];
      *(_QWORD *)&v4[2].Header.Lock = SharedUserData.TickCountQuad;
      if ( KeReadStateEvent(v4) )
      {
        v4[1].Header.WaitListHead.Blink = (_LIST_ENTRY *)SharedUserData.TickCountQuad;
        KeResetEvent(v4);
        goto LABEL_6;
      }
      ++v2;
    }
    if ( v2 == v3 )
    {
      VidSchiProfilePerformanceTick(14LL, a1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
LABEL_13:
      if ( (*(_DWORD *)(a1 + 2824) & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(a1 + 1152));
      }
      while ( 1 )
      {
        v6 = *(_DWORD *)(a1 + 792);
        v26 = 0LL;
        if ( v6 || *(_DWORD *)(a1 + 76) || (v7 = 0, *(_DWORD *)(a1 + 80)) )
        {
          v7 = 1;
        }
        IsFlipQueueBusy = VidSchiIsFlipQueueBusy(a1);
        if ( !VidSchiAcceptsIncomingWork(a1) )
        {
          break;
        }
        PerformanceFrequency.QuadPart = 0LL;
        v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( is_mul_ok(v15.QuadPart, 0x989680uLL) )
        {
          v16 = (unsigned __int64)v15.QuadPart
              * (unsigned __int128)0x989680uLL
              / (unsigned __int64)PerformanceFrequency.QuadPart;
        }
        else
        {
          v16 = 10000000 * (v15.QuadPart / (unsigned __int64)PerformanceFrequency.QuadPart)
              + 10000000
              * (v15.QuadPart % (unsigned __int64)PerformanceFrequency.QuadPart)
              / PerformanceFrequency.QuadPart;
        }
        v17 = -1LL;
        if ( *(_BYTE *)(a1 + 3400) )
        {
          v17 = *(_QWORD *)(a1 + 3384);
        }
        v18 = *(_DWORD *)(a1 + 88);
        for ( i = 0; i < v18; ++i )
        {
          if ( i >= *(_DWORD *)(a1 + 768) )
          {
            v20 = *(__int64 **)(a1 + 696);
          }
          else
          {
            v20 = (__int64 *)(*(_QWORD *)(a1 + 696) + 8LL * i);
          }
          v21 = *v20;
          v22 = *(_QWORD *)(v21 + 128);
          if ( v22 && v17 >= v22 )
          {
            v17 = *(_QWORD *)(v21 + 128);
          }
        }
        if ( (v7 || IsFlipQueueBusy) && v17 >= v16 + ((10000000 * (unsigned __int64)g_TdrConfig[1]) >> 1) )
        {
          v17 = v16 + ((10000000 * (unsigned __int64)g_TdrConfig[1]) >> 1);
        }
        if ( v17 != -1LL )
        {
          if ( v17 <= v16 )
          {
            v23 = 0LL;
          }
          else
          {
            v23 = v16 - v17;
          }
          v26 = v23;
          v10 = 3;
          Timeout = (LARGE_INTEGER *)&v26;
          goto LABEL_19;
        }
        Timeout = 0LL;
        *(_BYTE *)(a1 + 780) = 1;
        v10 = 3;
LABEL_20:
        v11 = v10;
        *(_OWORD *)Object = 0LL;
        v12 = 0LL;
        v29 = 0LL;
        do
        {
          v13 = Event[v12++];
          *(_QWORD *)&v13[1].Header.Lock = SharedUserData.TickCountQuad;
          Event[v12 + 3] = v13;
          --v11;
        }
        while ( v11 );
        v14 = KeWaitForMultipleObjects(v10, Object, WaitAny, Executive, 0, 0, Timeout, 0LL);
        *(_BYTE *)(a1 + 780) = 0;
        v2 = v14;
        if ( v14 <= 1 || v14 == 258 )
        {
          if ( (*(_DWORD *)(a1 + 2824) & 2) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1152), 1u);
          }
          v24[0] = 0;
          if ( v2 == 258 && (unsigned int)VidSchiCheckHwProgress(a1, v24) )
          {
            if ( v24[0] )
            {
              v2 = 1;
              goto LABEL_29;
            }
            goto LABEL_13;
          }
LABEL_29:
          VidSchiProfilePerformanceTick(15LL, a1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_6;
        }
      }
      Timeout = 0LL;
      v10 = 1;
LABEL_19:
      *(_BYTE *)(a1 + 780) = 0;
      goto LABEL_20;
    }
LABEL_6:
    if ( v2 )
    {
      break;
    }
    VidSchiHandleControlEvent((struct _VIDSCH_GLOBAL *)a1);
    if ( VidSchIsTDRPending(a1) )
    {
      return 258LL;
    }
  }
  if ( VidSchIsTDRPending(a1) )
  {
    return 258;
  }
  return v2;
}
