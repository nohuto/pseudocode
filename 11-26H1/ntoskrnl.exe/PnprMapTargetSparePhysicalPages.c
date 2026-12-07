/*
 * XREFs of PnprMapTargetSparePhysicalPages
 * Callers:
 *     <none>
 * Callees:
 *     PnprMapPhysicalPages
 */

__int64 __fastcall PnprMapTargetSparePhysicalPages(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v5; // rax
  __int64 v8; // rsi
  int v9; // r8d
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax

  LODWORD(v5) = KeGetPcr()->Prcb.Number;
  v8 = 3 * v5;
  if ( a1 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v9 = 0;
  }
  else
  {
    v9 = PnprMapPhysicalPages((PMDL *)(*(_QWORD *)(PnprContext + 136) + 24 * v5), a1, a3, a4);
    if ( v9 < 0 )
    {
      v10 = PnprContext;
      v11 = *(_DWORD *)(PnprContext + 33288);
      if ( !v11 )
      {
        v11 = 3844;
      }
      v12 = *(_DWORD *)(PnprContext + 33292);
      *(_DWORD *)(PnprContext + 33288) = v11;
      if ( !v12 )
      {
        v12 = 10;
      }
      *(_DWORD *)(v10 + 33292) = v12;
      return (unsigned int)v9;
    }
  }
  if ( a2 != 0x7FFFFFFFFFFFFFFFLL )
  {
    v9 = PnprMapPhysicalPages((PMDL *)(*(_QWORD *)(PnprContext + 144) + 8 * v8), a2, a3, a5);
    if ( v9 < 0 )
    {
      v13 = PnprContext;
      v14 = *(_DWORD *)(PnprContext + 33288);
      if ( !v14 )
      {
        v14 = 3856;
      }
      *(_DWORD *)(PnprContext + 33288) = v14;
      v15 = *(_DWORD *)(v13 + 33292);
      if ( !v15 )
      {
        v15 = 10;
      }
      *(_DWORD *)(v13 + 33292) = v15;
    }
  }
  return (unsigned int)v9;
}
