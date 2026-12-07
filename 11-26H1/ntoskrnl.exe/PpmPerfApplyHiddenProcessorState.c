/*
 * XREFs of PpmPerfApplyHiddenProcessorState
 * Callers:
 *     PpmPerfApplyProcessorStates
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmEventProcessorPerfStateChange
 */

char __fastcall PpmPerfApplyHiddenProcessorState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // di
  int v6; // esi
  int v7; // eax
  _OWORD *v8; // rdx

  v4 = a3;
  if ( *(_BYTE *)(a1 + 502) || *(_BYTE *)(a1 + 497) != 0xFD && (_BYTE)a3 )
  {
    LOBYTE(a3) = 1;
    v6 = 1;
  }
  else
  {
    LOBYTE(a3) = 0;
    v6 = 0;
  }
  v7 = *(_DWORD *)(a1 + 868);
  if ( v4 )
  {
    *(_DWORD *)(a2 + 144) = 0;
LABEL_9:
    v8 = (_OWORD *)(a2 + 64);
    *(_DWORD *)(a2 + 156) = *(_DWORD *)(a2 + 80);
    *(_DWORD *)(a2 + 152) = *(_DWORD *)(a2 + 84);
    if ( *(_BYTE *)(a1 + 944) )
    {
      *(_DWORD *)(a2 + 148) = -1;
    }
    else
    {
      *(_DWORD *)(a2 + 148) = *(_DWORD *)(a1 + 888);
    }
    LOBYTE(a4) = v4;
    *v8 = *(_OWORD *)(a1 + 872);
    v8[1] = *(_OWORD *)(a1 + 888);
    v8[2] = *(_OWORD *)(a1 + 904);
    v8[3] = *(_OWORD *)(a1 + 920);
    v8[4] = *(_OWORD *)(a1 + 936);
    LOBYTE(v7) = guard_dispatch_icall_no_overrides(*(_QWORD *)(a2 + 8), v8, a3, a4);
    goto LABEL_13;
  }
  if ( *(_DWORD *)(a2 + 144) != v7 )
  {
    goto LABEL_9;
  }
LABEL_13:
  if ( *(_DWORD *)(a2 + 16) == 1 && !v4 )
  {
    LOBYTE(v7) = PpmEventProcessorPerfStateChange(*(_QWORD *)a2, v6, 0);
  }
  return v7;
}
