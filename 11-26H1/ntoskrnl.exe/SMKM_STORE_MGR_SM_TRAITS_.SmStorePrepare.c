/*
 * XREFs of ?SmStorePrepare@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@@Z
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 * Callees:
 *     SmFpPreAllocate
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmStorePrepare(LONG *a1)
{
  int v2; // eax
  LONG v3; // edx
  unsigned int i; // ecx
  _DWORD *v5; // rax
  _DWORD *v6; // rdx
  int v7; // ecx
  _DWORD v9[2]; // [rsp+20h] [rbp-18h] BYREF
  _DWORD v10[4]; // [rsp+28h] [rbp-10h] BYREF

  v10[0] = 1048832;
  v2 = 21;
  v9[0] = 1049217;
  v10[1] = 1049217;
  v3 = a1[530];
  if ( (v3 & 2) != 0 )
  {
    v2 = 1048597;
  }
  v9[1] = v2;
  if ( (v3 & 1) == 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      v5 = v10;
      if ( !i )
      {
        v5 = v9;
      }
      v6 = v5 + 2;
      while ( v5 < v6 )
      {
        *v5++ &= 0xF00FFFFF;
      }
    }
  }
  v7 = SmFpPreAllocate(a1 + 456, v9, 2u);
  if ( v7 >= 0 )
  {
    v7 = SmFpPreAllocate(a1 + 426, v10, 2u);
    if ( v7 >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v7;
}
