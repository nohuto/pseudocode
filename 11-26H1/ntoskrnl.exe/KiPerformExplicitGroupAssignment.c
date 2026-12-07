/*
 * XREFs of KiPerformExplicitGroupAssignment
 * Callers:
 *     KiPerformGroupConfiguration
 * Callees:
 *     __security_check_cookie
 *     KiQueryProximityNode
 */

char __fastcall KiPerformExplicitGroupAssignment(_DWORD *a1, int a2)
{
  int v2; // ebx
  _DWORD *v3; // rdi
  unsigned __int16 v4; // r8
  unsigned __int16 i; // dx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int16 v9; // dx
  __int64 v10; // r10
  __int16 v11; // ax
  __int64 v12; // rdx
  int v13; // eax
  _DWORD *v14; // rdi
  __int64 j; // rcx
  unsigned __int16 k; // cx
  char v17; // al
  __int64 v18; // r9
  unsigned int v19; // edi
  unsigned int v20; // eax
  __int64 m; // rcx
  unsigned __int16 v22; // r8
  unsigned __int16 n; // di
  __int64 v24; // rcx
  _WORD v26[8]; // [rsp+20h] [rbp-C8h] BYREF
  _DWORD v27[32]; // [rsp+30h] [rbp-B8h] BYREF

  v2 = a2;
  v26[0] = 0;
  v3 = a1;
  if ( !a1 || a2 != *a1 )
  {
    return 0;
  }
  v4 = KiSubNodeCount;
  for ( i = 0; i < v4; *(_WORD *)(v8 + 8 * v7 + 6) = -1 )
  {
    v6 = i++;
    v7 = 3 * v6;
    v8 = KiSubNodeConfigBlock;
    *(_BYTE *)(KiSubNodeConfigBlock + 8 * v7 + 5) &= ~1u;
  }
  while ( v2 )
  {
    if ( (unsigned int)KiQueryProximityNode((unsigned int)v3[1], (__int64)v26) )
    {
      return 0;
    }
    v3 += 2;
    if ( *v3 >= 0x20u && *v3 != 0xFFFF )
    {
      return 0;
    }
    v4 = KiSubNodeCount;
    --v2;
    v9 = 0;
    if ( KiSubNodeCount )
    {
      do
      {
        v10 = KiSubNodeConfigBlock;
        if ( *(_WORD *)(KeNodeBlock[*(unsigned __int16 *)(KiSubNodeConfigBlock + 24LL * v9 + 2)] + 2) == v26[0] )
        {
          v11 = *(_WORD *)v3;
          *(_BYTE *)(KiSubNodeConfigBlock + 24LL * v9 + 5) |= 1u;
          *(_WORD *)(v10 + 24LL * v9 + 6) = v11;
        }
        ++v9;
      }
      while ( v9 < v4 );
    }
  }
  v12 = KiSubNodeConfigBlock;
  if ( *(_WORD *)(KiSubNodeConfigBlock + 6) == 0xFFFF )
  {
    return 0;
  }
  v13 = KiMaximumGroupSize;
  v14 = v27;
  for ( j = 32LL; j; --j )
  {
    *v14++ = v13;
  }
  for ( k = 0; k < v4; ++k )
  {
    v17 = *(_BYTE *)(v12 + 24LL * k + 5);
    if ( (v17 & 1) == 0 )
    {
      return 0;
    }
    v18 = *(unsigned __int16 *)(v12 + 24LL * k + 6);
    if ( (_WORD)v18 == 0xFFFF )
    {
      *(_BYTE *)(v12 + 24LL * k + 5) = v17 & 0xFE;
    }
    else
    {
      v19 = *(unsigned __int8 *)(v12 + 24LL * k + 4);
      v20 = v27[v18];
      if ( v20 < v19 )
      {
        return 0;
      }
      v27[v18] = v20 - v19;
    }
  }
  KiMaximumGroups = 0;
  for ( m = 0LL; m != 32; ++m )
  {
    if ( v27[m] < (unsigned int)KiMaximumGroupSize )
    {
      ++KiMaximumGroups;
    }
  }
  v22 = KeNumberNodes;
  for ( n = 0; n < v22; *(_BYTE *)(KiSubNodeConfigBlock + 24 * v24 + 5) |= 4u )
  {
    v24 = n++;
  }
  return 1;
}
