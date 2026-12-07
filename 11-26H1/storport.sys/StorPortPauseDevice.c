/*
 * XREFs of StorPortPauseDevice
 * Callers:
 *     StorPortPauseDeviceVrfy
 * Callees:
 *     DbgLogRequest
 *     McTemplateK0pqquuu_EtwWriteTransfer
 *     RaidAdapterFindUnit
 *     RaidPauseUnitQueue
 *     WPP_SF_DDD
 */

char __fastcall StorPortPauseDevice(__int64 a1, unsigned __int8 a2, int *a3, unsigned __int8 a4, unsigned int a5)
{
  __int64 v5; // rax
  int v6; // r12d
  int v8; // ebp
  __int64 v9; // rsi
  int v10; // r15d
  int *v11; // r10
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // r14
  __int64 v15; // rcx
  unsigned int v16; // r11d
  __int64 v17; // rcx
  __int64 *Unit; // rax
  __int64 v19; // r14
  __int64 v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  int v24; // [rsp+90h] [rbp+8h]

  v5 = *(_QWORD *)(a1 - 16);
  v6 = a2;
  v8 = a4;
  v9 = 0LL;
  v10 = (unsigned __int8)a3;
  v11 = 0LL;
  HIBYTE(v24) = 0;
  v12 = 1314275652LL;
  if ( v5 )
  {
    a3 = *(int **)v5;
    if ( *(_QWORD *)v5 )
    {
      v13 = *a3;
      if ( (*(_DWORD *)(v5 + 248) & 1) != 0 )
      {
        if ( v13 == 1314275652 )
        {
          v11 = *(int **)v5;
        }
      }
      else if ( v13 == 1094997074 )
      {
        v9 = *(_QWORD *)v5;
      }
    }
  }
  if ( (qword_140177448 & 0x200) != 0 )
  {
    v14 = v9;
    if ( !v9 )
    {
      v14 = (__int64)v11;
    }
    v15 = v9;
    if ( !v9 )
    {
      v15 = (__int64)v11;
    }
    if ( v15 )
    {
      if ( *(_DWORD *)v15 != 1314275652 )
      {
        v16 = *(_DWORD *)(v15 + 4996);
        if ( v16 )
        {
          a3 = *(int **)(v15 + 5000);
          if ( a3 )
          {
            v12 = 6LL * (_InterlockedIncrement((volatile signed __int32 *)(v15 + 4992)) % v16);
            a3[2 * v12] = 16;
            *(_QWORD *)&a3[2 * v12 + 10] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)&a3[2 * v12 + 2] = retaddr;
            *(_QWORD *)&a3[2 * v12 + 8] = a4 | ((v10 | (unsigned int)(v6 << 8)) << 8);
            *(_QWORD *)&a3[2 * v12 + 4] = v14;
            *(_QWORD *)&a3[2 * v12 + 6] = a5;
          }
        }
      }
    }
  }
  if ( v9 )
  {
    v17 = *(unsigned int *)(v9 + 56);
  }
  else if ( v11 )
  {
    v17 = (unsigned int)v11[14];
  }
  else
  {
    v17 = 255LL;
  }
  if ( (Microsoft_Windows_StorPortEnableBits & 4) != 0 )
  {
    McTemplateK0pqquuu_EtwWriteTransfer(v17, v12, (__int64)a3, a1, a5, v17, v6, v10, a4);
  }
  if ( v9 )
  {
    LOBYTE(v24) = v6;
    BYTE1(v24) = v10;
    BYTE2(v24) = v8;
    Unit = RaidAdapterFindUnit(v9, v24);
    v19 = (__int64)Unit;
    if ( Unit )
    {
      ++*((_DWORD *)Unit + 568);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        LODWORD(v22) = v8;
        LODWORD(v21) = v10;
        WPP_SF_DDD(
          WPP_GLOBAL_Control->Logger,
          0x11u,
          (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids,
          v6,
          v21,
          v22);
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 1440), 134684676, 134684677) == 134684677
        && v19 != -1424 )
      {
        *(_DWORD *)(v19 + 1456) = 5;
        *(_DWORD *)(v19 + 1460) = v24;
        *(_DWORD *)(v19 + 1464) = a5;
        RaidPauseUnitQueue(v19);
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v9 + 1168), (PSLIST_ENTRY)(v19 + 1424));
        KeInsertQueueDpc((PRKDPC)(v9 + 1080), (PVOID)(v9 + 1072), 0LL);
        return 1;
      }
      _InterlockedIncrement(&RaidUnloggedErrors);
      if ( (qword_140177448 & 0x800) != 0 )
      {
        DbgLogRequest(v9, 22, retaddr, 594LL, 0LL, 0LL, 0LL);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
           && WPP_GLOBAL_Control->Level >= 3u )
    {
      LODWORD(v22) = v8;
      LODWORD(v21) = v10;
      WPP_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        0x10u,
        (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids,
        v6,
        v21,
        v22);
    }
  }
  return 0;
}
