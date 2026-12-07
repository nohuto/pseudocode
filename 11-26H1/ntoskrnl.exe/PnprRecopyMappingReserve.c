/*
 * XREFs of PnprRecopyMappingReserve
 * Callers:
 *     PnprRecopyMirrorPages
 * Callees:
 *     MmContainingPageForReservedMapping
 *     PnprMarkOrMirrorPages
 *     PnprRecopyAddress
 */

__int64 __fastcall PnprRecopyMappingReserve(__int64 *a1)
{
  ULONG_PTR v1; // rbp
  int v3; // ebx
  ULONG_PTR v4; // rax
  ULONG_PTR v5; // rdi
  int v6; // edx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax

  v1 = 0LL;
  v3 = 0;
  while ( 1 )
  {
    v4 = MmContainingPageForReservedMapping(a1[1] + (unsigned int)(v3 << 12));
    v5 = v4;
    if ( v4 != v1 )
    {
      break;
    }
LABEL_5:
    if ( (unsigned int)++v3 >= 0x10 )
    {
      PnprRecopyAddress(*a1, 0x30u);
      return 0LL;
    }
  }
  v6 = PnprMarkOrMirrorPages(v4 << 12, 0x1000uLL, 1);
  if ( v6 >= 0 )
  {
    v1 = v5;
    goto LABEL_5;
  }
  v8 = PnprContext;
  v9 = *(_DWORD *)(PnprContext + 33288);
  if ( !v9 )
  {
    v9 = 5196;
  }
  *(_DWORD *)(PnprContext + 33288) = v9;
  v10 = *(_DWORD *)(v8 + 33292);
  if ( !v10 )
  {
    v10 = 1;
  }
  *(_DWORD *)(v8 + 33292) = v10;
  return (unsigned int)v6;
}
