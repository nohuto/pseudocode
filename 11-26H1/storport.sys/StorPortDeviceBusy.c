/*
 * XREFs of StorPortDeviceBusy
 * Callers:
 *     StorPortDeviceBusyVrfy
 * Callees:
 *     DbgLogRequest
 *     RaidAdapterFindUnit
 *     RaidQueueDeferredItem
 *     WPP_SF_dddd
 */

char __fastcall StorPortDeviceBusy(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, unsigned int a5)
{
  __int64 *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // r10
  __int64 v8; // r15
  int v9; // edi
  unsigned int v10; // r14d
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 *Unit; // rax
  __int64 v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  int v19; // [rsp+70h] [rbp+8h]

  v5 = *(__int64 **)(a1 - 16);
  v6 = 0LL;
  v7 = 0LL;
  v8 = a4;
  v9 = (unsigned __int8)a3;
  v10 = (unsigned __int8)a2;
  HIBYTE(v19) = 0;
  if ( v5 && *v5 )
  {
    a2 = *(unsigned int *)*v5;
    if ( (v5[31] & 1) != 0 )
    {
      if ( (_DWORD)a2 == 1314275652 )
      {
        v7 = *v5;
      }
    }
    else if ( (_DWORD)a2 == 1094997074 )
    {
      v6 = *v5;
    }
  }
  if ( (qword_140177448 & 0x200) != 0 )
  {
    v11 = v6;
    v12 = v6;
    if ( !v6 )
    {
      v11 = v7;
      v12 = v7;
    }
    DbgLogRequest(v12, 20, retaddr, v11, a5, v8 | (((unsigned __int8)a3 | (v10 << 8)) << 8), 0LL);
  }
  if ( v6 )
  {
    LOBYTE(v19) = v10;
    BYTE1(v19) = v9;
    BYTE2(v19) = v8;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      LODWORD(v17) = a5;
      LODWORD(v16) = v8;
      LODWORD(v15) = v9;
      WPP_SF_dddd(WPP_GLOBAL_Control->Logger, a2, a3, v10, v15, v16, v17);
    }
    Unit = RaidAdapterFindUnit(v6, v19);
    if ( Unit )
    {
      ++*((_DWORD *)Unit + 569);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)Unit + 400, 134684676, 134684677) == 134684677
        && Unit != (__int64 *)-1584LL )
      {
        *((_DWORD *)Unit + 404) = 9;
        *((_DWORD *)Unit + 405) = v19;
        *((_DWORD *)Unit + 406) = a5;
        RaidQueueDeferredItem((char *)(v6 + 1072), (_SLIST_ENTRY *)Unit + 99);
        return 1;
      }
      _InterlockedIncrement(&RaidUnloggedErrors);
      if ( (qword_140177448 & 0x800) != 0 )
      {
        DbgLogRequest(v6, 22, retaddr, 916LL, 0LL, 0LL, 0LL);
      }
    }
  }
  return 0;
}
