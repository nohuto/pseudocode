/*
 * XREFs of Promote_endpoint_periods @ 0x18002E800
 * Callers:
 *     USB2LIB_AllocUsb2BusTime @ 0x18002E9E4 (USB2LIB_AllocUsb2BusTime.c)
 * Callees:
 *     Allocate_time_for_endpoint @ 0x18002D414 (Allocate_time_for_endpoint.c)
 *     Deallocate_endpoint_budget @ 0x18002E028 (Deallocate_endpoint_budget.c)
 */

char __fastcall Promote_endpoint_periods(__int64 a1, __int64 *a2, int *a3)
{
  int v4; // edx
  int v7; // ecx
  __int64 v8; // r9
  __int16 v9; // ax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 *i; // rsi
  __int64 v14; // rcx
  int v15; // r8d
  int v16; // edx
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 *v20; // rbx
  __int64 v21; // rsi

  v4 = *(_DWORD *)(a1 + 28);
  if ( (unsigned __int16)v4 == 1
    || (v7 = *(_DWORD *)(a1 + 8), (v7 & 0xF) != 2)
    || (int)(v4 & 0xFF000000) <= 0x2000000
    || (v7 & 0x60) == 0x40
    || (Deallocate_endpoint_budget(a1, a2, a3, 32),
        *(_WORD *)(a1 + 50) = *(_WORD *)(a1 + 6),
        *(_WORD *)(a1 + 6) = 1,
        (unsigned int)Allocate_time_for_endpoint(a1, a2, a3, v8)) )
  {
    v11 = *a2;
    if ( *a2 )
    {
      v12 = 0LL;
      do
      {
        *(_DWORD *)(v11 + 52) &= ~1u;
        v11 = a2[++v12];
      }
      while ( v11 );
    }
    for ( i = a2; ; ++i )
    {
      v14 = *i;
      if ( !*i )
        return 1;
      v15 = *(_DWORD *)(v14 + 28);
      if ( (unsigned __int16)v15 != 1 )
      {
        v16 = *(_DWORD *)(v14 + 8);
        if ( (v16 & 0xF) == 2 && (int)(v15 & 0xFF000000) > 0x2000000 && (v16 & 0x60) != 0x40 )
        {
          Deallocate_endpoint_budget(v14, a2, a3, 32);
          *(_DWORD *)(*i + 52) |= 1u;
          *(_WORD *)(*i + 50) = *(_WORD *)(*i + 6);
          *(_WORD *)(*i + 6) = 1;
          if ( !(unsigned int)Allocate_time_for_endpoint(*i, a2, a3, v17) )
            break;
        }
      }
    }
    Deallocate_endpoint_budget(a1, a2, a3, 32);
    *(_WORD *)(a1 + 6) = *(_WORD *)(a1 + 50);
    *(_WORD *)(a1 + 50) = 0;
    v19 = *a2;
    if ( *a2 )
    {
      v20 = a2;
      v21 = 0LL;
      do
      {
        if ( (*(_DWORD *)(v19 + 52) & 1) != 0 )
        {
          if ( *(_WORD *)(v19 + 24) )
            Deallocate_endpoint_budget(v19, a2, a3, 32);
          *(_WORD *)(*v20 + 6) = *(_WORD *)(*v20 + 50);
          *(_WORD *)(*v20 + 50) = 0;
          Allocate_time_for_endpoint(*v20, a2, a3, v18);
        }
        v20 = &a2[++v21];
        v19 = a2[v21];
      }
      while ( v19 );
    }
  }
  else
  {
    v9 = *(_WORD *)(a1 + 50);
    *(_DWORD *)(a1 + 52) &= ~1u;
    *(_WORD *)(a1 + 6) = v9;
    *(_WORD *)(a1 + 50) = 0;
  }
  return 0;
}
