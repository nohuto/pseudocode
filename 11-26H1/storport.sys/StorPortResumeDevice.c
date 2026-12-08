/*
 * XREFs of StorPortResumeDevice
 * Callers:
 *     StorPortResumeDeviceVrfy
 * Callees:
 *     DbgLogRequest
 *     McTemplateK0pquuu_EtwWriteTransfer
 *     RaidAdapterFindUnit
 *     RaidQueueDeferredItem
 *     WPP_SF_DDD
 */

char __fastcall StorPortResumeDevice(__int64 a1, __int64 a2, int *a3, unsigned __int8 a4)
{
  __int64 v4; // rax
  int *v5; // rsi
  int *v6; // rdi
  __int64 v7; // rbp
  int v8; // r14d
  int v10; // r15d
  int v11; // ecx
  __int64 v12; // rcx
  __int64 *Unit; // rax
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-38h]
  __int64 v18; // [rsp+28h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-28h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  int v21; // [rsp+60h] [rbp+8h]

  v4 = *(_QWORD *)(a1 - 16);
  v5 = 0LL;
  v6 = 0LL;
  v7 = a4;
  v8 = (unsigned __int8)a3;
  v10 = (unsigned __int8)a2;
  HIBYTE(v21) = 0;
  if ( v4 )
  {
    a3 = *(int **)v4;
    if ( *(_QWORD *)v4 )
    {
      v11 = *a3;
      if ( (*(_DWORD *)(v4 + 248) & 1) != 0 )
      {
        if ( v11 == 1314275652 )
        {
          v6 = *(int **)v4;
        }
      }
      else if ( v11 == 1094997074 )
      {
        v5 = *(int **)v4;
      }
    }
  }
  if ( (qword_140177448 & 0x200) != 0 )
  {
    v15 = (__int64)v5;
    v16 = (__int64)v5;
    if ( !v5 )
    {
      v15 = (__int64)v6;
      v16 = (__int64)v6;
    }
    DbgLogRequest(v16, 17, retaddr, v15, 0LL, v7 | ((v8 | ((unsigned __int8)a2 << 8)) << 8), 0LL);
  }
  if ( v5 )
  {
    v12 = (unsigned int)v5[14];
  }
  else if ( v6 )
  {
    v12 = (unsigned int)v6[14];
  }
  else
  {
    v12 = 255LL;
  }
  if ( (Microsoft_Windows_StorPortEnableBits & 4) != 0 )
  {
    LOBYTE(v19) = v8;
    LOBYTE(v18) = v10;
    LODWORD(v17) = v12;
    McTemplateK0pquuu_EtwWriteTransfer(v12, a2, (__int64)a3, a1, v17, v18, v19, v7);
  }
  if ( !v5 )
  {
    return 0;
  }
  LOBYTE(v21) = v10;
  BYTE1(v21) = v8;
  BYTE2(v21) = v7;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    LODWORD(v18) = v7;
    LODWORD(v17) = v8;
    WPP_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      0x12u,
      (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids,
      v10,
      v17,
      v18);
  }
  Unit = RaidAdapterFindUnit((__int64)v5, v21);
  if ( !Unit )
  {
    return 0;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)Unit + 380, 134684676, 134684677) != 134684677
    || Unit == (__int64 *)-1504LL )
  {
    _InterlockedIncrement(&RaidUnloggedErrors);
    if ( (qword_140177448 & 0x800) != 0 )
    {
      DbgLogRequest((__int64)v5, 22, retaddr, 711LL, 0LL, 0LL, 0LL);
    }
    return 0;
  }
  *((_DWORD *)Unit + 384) = 6;
  *((_DWORD *)Unit + 385) = v21;
  RaidQueueDeferredItem((char *)v5 + 1072, (_SLIST_ENTRY *)Unit + 94);
  return 1;
}
