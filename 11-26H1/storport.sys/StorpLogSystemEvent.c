/*
 * XREFs of StorpLogSystemEvent
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAdapterFindUnit
 *     StorCreateSystemLogEntry
 *     WPP_SF_DDD
 */

__int64 __fastcall StorpLogSystemEvent(__int64 a1, __int64 a2, _DWORD *a3)
{
  int **v3; // rax
  int *v4; // rdi
  int *v5; // rsi
  int v8; // edx
  int v10; // ecx
  int v11; // ecx
  void *v12; // rcx
  int v13; // esi
  int v14; // ebp
  int v15; // r14d
  __int64 *Unit; // rax
  int v17; // [rsp+50h] [rbp+8h]

  v3 = *(int ***)(a1 - 16);
  v4 = 0LL;
  v5 = 0LL;
  HIBYTE(v17) = 0;
  if ( !v3 || !*v3 )
  {
    return 3238002694LL;
  }
  v8 = **v3;
  if ( ((_DWORD)v3[31] & 1) != 0 )
  {
    if ( v8 != 1314275652 )
    {
      return 3238002694LL;
    }
    v5 = *v3;
  }
  else
  {
    if ( v8 != 1094997074 )
    {
      return 3238002694LL;
    }
    v4 = *v3;
  }
  if ( (*(_DWORD *)a2 & 0xFFFFFF00) > 0x100 )
  {
    *(_DWORD *)a2 = 511;
    return 3238002699LL;
  }
  if ( (!*(_DWORD *)(a2 + 40) || *(_QWORD *)(a2 + 48)) && (!*(_DWORD *)(a2 + 56) || *(_QWORD *)(a2 + 64)) )
  {
    if ( KeGetCurrentIrql() > 2u )
    {
      return 3238002696LL;
    }
    v10 = *(_DWORD *)(a2 + 12);
    if ( !v10 )
    {
LABEL_19:
      if ( !v4 )
      {
        v12 = (void *)*((_QWORD *)v5 + 1);
        return StorCreateSystemLogEntry(v12, a2, a3);
      }
      goto LABEL_20;
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        goto LABEL_19;
      }
    }
    else if ( v4 )
    {
      v13 = *(unsigned __int8 *)(a2 + 16);
      v14 = *(unsigned __int8 *)(a2 + 20);
      v15 = *(unsigned __int8 *)(a2 + 24);
      LOBYTE(v17) = *(_BYTE *)(a2 + 16);
      BYTE1(v17) = *(_BYTE *)(a2 + 20);
      BYTE2(v17) = *(_BYTE *)(a2 + 24);
      Unit = RaidAdapterFindUnit((__int64)v4, v17);
      if ( Unit )
      {
        v12 = (void *)Unit[1];
        return StorCreateSystemLogEntry(v12, a2, a3);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        WPP_SF_DDD(
          WPP_GLOBAL_Control->Logger,
          0x19u,
          (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids,
          v13,
          v14,
          v15);
      }
LABEL_20:
      v12 = (void *)*((_QWORD *)v4 + 1);
      return StorCreateSystemLogEntry(v12, a2, a3);
    }
  }
  return 3238002694LL;
}
