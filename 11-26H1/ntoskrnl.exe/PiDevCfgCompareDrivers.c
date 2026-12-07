/*
 * XREFs of PiDevCfgCompareDrivers
 * Callers:
 *     PiDevCfgFindDeviceDriver
 * Callees:
 *     <none>
 */

__int64 __fastcall PiDevCfgCompareDrivers(__int64 a1, __int64 a2, char a3)
{
  int v3; // r9d
  int v4; // r8d
  unsigned int v5; // eax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax

  if ( (a3 & 4) == 0 )
  {
    v3 = *(_DWORD *)(a2 + 184) & 4;
    if ( (*(_DWORD *)(a1 + 184) & 4) != 0 )
    {
      if ( !v3 )
      {
        return 1LL;
      }
    }
    else if ( v3 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  if ( (a3 & 2) != 0 )
  {
    goto LABEL_7;
  }
  v4 = *(_DWORD *)(a2 + 184) & 2;
  if ( (*(_DWORD *)(a1 + 184) & 2) != 0 )
  {
    if ( v4 )
    {
      goto LABEL_7;
    }
    return 0xFFFFFFFFLL;
  }
  if ( v4 )
  {
    return 1LL;
  }
LABEL_7:
  v5 = *(_DWORD *)(a2 + 108);
  if ( *(_DWORD *)(a1 + 108) < v5 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( *(_DWORD *)(a1 + 108) != v5 )
  {
    return 1LL;
  }
  v7 = *(_QWORD *)(a2 + 112);
  if ( *(_QWORD *)(a1 + 112) > v7 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( *(_QWORD *)(a1 + 112) != v7 )
  {
    return 1LL;
  }
  v8 = *(_QWORD *)(a2 + 120);
  if ( *(_QWORD *)(a1 + 120) > v8 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( *(_QWORD *)(a1 + 120) != v8 )
  {
    return 1LL;
  }
  v9 = *(_QWORD *)(a2 + 136);
  if ( *(_QWORD *)(a1 + 136) )
  {
    if ( !v9 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  else if ( v9 )
  {
    return 1LL;
  }
  return 0LL;
}
