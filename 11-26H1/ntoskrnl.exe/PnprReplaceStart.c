/*
 * XREFs of PnprReplaceStart
 * Callers:
 *     PnprInitiateReplaceOperation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 PnprReplaceStart()
{
  _DWORD *v0; // rdi
  int v1; // r8d
  int v2; // r8d
  int v3; // eax
  int v4; // r8d
  __int64 v5; // rdx
  int v6; // ecx
  int v7; // ecx
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v13[0] = 0LL;
  v0 = (_DWORD *)(PnprContext + 72);
  v1 = *(_DWORD *)(PnprContext + 33200);
  v13[1] = *(_QWORD *)(PnprContext + 16);
  v2 = v1 & 2;
  v13[2] = *(_QWORD *)(PnprContext + 48);
  v3 = *(_DWORD *)(PnprContext + 64);
  v13[0] = v2 != 0;
  if ( (v3 & 0x20) != 0 )
  {
    LODWORD(v13[0]) = (v2 != 0) + 2;
  }
  v4 = guard_dispatch_icall_no_overrides((__int64)v13, PnprContext + 33176);
  if ( v4 >= 0 )
  {
    v8 = (_QWORD *)PnprContext;
    if ( *(_DWORD *)(*(_QWORD *)(PnprContext + 24) + 4LL) )
    {
      memset_0(v0, 0, 0x40uLL);
      *v0 = 64;
      v0[1] = 2;
      *((_QWORD *)v0 + 1) = v8[1];
      *((_QWORD *)v0 + 2) = v8[5];
      *((_QWORD *)v0 + 3) = v8[2];
      *((_QWORD *)v0 + 4) = v8[6];
      *((_QWORD *)v0 + 5) = v8[3];
      *((_QWORD *)v0 + 6) = v8[7];
      *((_QWORD *)v0 + 7) = PnprMapTargetSparePhysicalPages;
      v4 = guard_dispatch_icall_no_overrides((__int64)v0, v8 + 4148);
      if ( v4 < 0 )
      {
        v9 = PnprContext;
        v10 = *(_DWORD *)(PnprContext + 33288);
        if ( !v10 )
        {
          v10 = 2554;
        }
        *(_DWORD *)(PnprContext + 33288) = v10;
        v11 = *(_DWORD *)(v9 + 33292);
        if ( !v11 )
        {
          v11 = 8;
        }
        *(_DWORD *)(v9 + 33292) = v11;
      }
    }
  }
  else
  {
    v5 = PnprContext;
    v6 = *(_DWORD *)(PnprContext + 33288);
    if ( !v6 )
    {
      v6 = 2528;
    }
    *(_DWORD *)(PnprContext + 33288) = v6;
    v7 = *(_DWORD *)(v5 + 33292);
    if ( !v7 )
    {
      v7 = 6;
    }
    *(_DWORD *)(v5 + 33292) = v7;
  }
  return (unsigned int)v4;
}
